// FUN_0c5c92f4 @ 0xc5c92f4  (thumb)

void FUN_0c5c92f4(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iStack_70;
  int iStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  undefined4 *apuStack_24 [3];
  undefined4 uStack_4;
  
  uVar1 = *(ushort *)(param_2 + 4);
  if (*(char *)(param_1 + 0x3a) != '\0') {
    uVar4 = 4;
    uVar5 = 0x2cc3a888;
LAB_0c5c93ec:
    uStack_4 = 0x2cc3aac8;
    iVar6 = FUN_0ca4efc4();
    if (iVar6 != 0) {
      apuStack_24[0] = &uStack_4;
      FUN_0c9fbb04(uVar4,0,uVar5,apuStack_24);
    }
    return;
  }
  puVar3 = (uint *)FUN_0c5a2048();
  uVar7 = *puVar3;
  if (uVar7 == 0) {
    iVar6 = (uint)uVar1 + *(int *)(param_1 + 0x60);
    *(uint *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + (uint)uVar1;
    *(int *)(param_1 + 0x60) = iVar6;
    if (*(int *)(param_1 + 0x2c) == 0) {
      uVar4 = 3;
      uVar5 = 0x2cc3b0e8;
      goto LAB_0c5c93ec;
    }
    if ((*(char *)(param_1 + 0x79) != '\0') && (iVar6 != 0)) {
      uStack_58 = uVar7;
      uStack_54 = uVar7;
      uStack_50 = uVar7;
      uStack_4c = uVar7;
      FUN_0ca61a5c(2,&uStack_58);
      uVar2 = (int)uStack_50 / 1000000;
      iStack_70 = uStack_58 * 1000 + uVar2;
      iStack_6c = ((uStack_54 +
                   ((((uStack_54 << 5 | uStack_58 >> 0x1b) - uStack_54) -
                    (uint)(uStack_58 * 0x20 < uStack_58)) * 4 | uStack_58 * 0x1f >> 0x1e) +
                   (uint)CARRY4(uStack_58 * 0x7c,uStack_58)) * 8 | uStack_58 * 0x7d >> 0x1d) +
                  ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_58 * 1000,uVar2);
      uStack_68 = FUN_0ca9dd58(*param_2,param_2[1],1000,0);
      uStack_60 = *(undefined4 *)(param_1 + 0x60);
      uStack_5c = uVar7;
      FUN_0caf5b54(&uStack_58,*(undefined4 *)(param_1 + 0x2c),&iStack_70,
                   *(undefined1 *)(param_1 + 0x38));
      uVar4 = FUN_0ca9dd58(iStack_70,iStack_6c,1000,0);
      *(undefined4 *)(param_1 + 100) = uVar4;
      *(undefined1 *)(param_1 + 0x7c) = 0;
      FUN_0c5c91f8(param_1,&iStack_70,&uStack_58);
      FUN_0c5c8964(param_1,&uStack_58);
    }
  }
  return;
}


