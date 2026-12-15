// FUN_0c5c8ce4 @ 0xc5c8ce4  (thumb)

void FUN_0c5c8ce4(int param_1,int param_2)

{
  uint *puVar1;
  undefined4 extraout_r1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_30;
  
  if (*(char *)(param_2 + 0x72) == '\0') {
    return;
  }
  if (*(char *)(param_2 + 0x71) != '\x01') {
    if (*(char *)(param_2 + 0x71) == '\0') {
      FUN_0ca4ef40(6,0,0x2cc3afe8,0x2cc3aac8);
      if (*(char *)(param_1 + 0x39) != '\0') {
        FUN_0c54f124(param_1,0x2ce0a7f0,0,*(undefined4 *)(param_1 + 0x3c));
        *(undefined1 *)(param_1 + 0x39) = 0;
        *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
      }
      if (*(int *)(param_1 + 0x34) != 0) {
        FUN_0c54f3e8(param_1);
        *(undefined4 *)(param_1 + 0x34) = 0;
        return;
      }
    }
    return;
  }
  puVar1 = (uint *)FUN_0c5a2048();
  uVar3 = *puVar1;
  if ((uVar3 == 0) && (*(int *)(param_1 + 0x2c) != 0)) {
    if (*(char *)(param_1 + 0x79) != '\0') {
      uStack_60 = uVar3;
      uStack_5c = uVar3;
      uStack_58 = uVar3;
      uStack_54 = uVar3;
      FUN_0ca61a5c(2,&uStack_60);
      uVar3 = (int)uStack_58 / 1000000;
      iVar2 = uStack_60 * 1000 + uVar3;
      iVar4 = ((uStack_5c +
               ((((uStack_5c << 5 | uStack_60 >> 0x1b) - uStack_5c) -
                (uint)(uStack_60 * 0x20 < uStack_60)) * 4 | uStack_60 * 0x1f >> 0x1e) +
               (uint)CARRY4(uStack_60 * 0x7c,uStack_60)) * 8 | uStack_60 * 0x7d >> 0x1d) +
              ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_60 * 1000,uVar3);
      uVar3 = FUN_0ca9dd58(iVar2,iVar4,1000,0);
      func_0x0c596e18(&uStack_60,0,0x40);
      iVar2 = FUN_0caf6570(*(undefined4 *)(param_1 + 0x2c),extraout_r1,iVar2,iVar4,&uStack_60);
      if (iVar2 != 0) {
        FUN_0ca4ef40(3,0,0x2cc3afac,0x2cc3aac8);
        return;
      }
      if ((*(int *)(param_1 + 100) + 10U <= uVar3) && (*(char *)(param_1 + 0x7c) == '\0')) {
        uStack_44 = 0;
        uStack_30 = 0;
        uStack_40 = 0;
        uStack_3c = 0;
        *(undefined1 *)(param_1 + 0x7c) = 1;
      }
      FUN_0c5c8964(param_1,&uStack_60);
    }
    uVar3 = *(int *)(param_1 + 0x68) + 1;
    bVar5 = 899 < uVar3;
    if (bVar5) {
      uVar3 = 0;
    }
    if (!bVar5) {
      *(uint *)(param_1 + 0x68) = uVar3;
    }
    if (bVar5) {
      *(uint *)(param_1 + 0x68) = uVar3;
      *(char *)(param_1 + 0x7b) = (char)uVar3;
    }
    uVar3 = *(int *)(param_1 + 0x5c) + 1;
    if (9 < uVar3) {
      *(undefined4 *)(param_1 + 0x5c) = 0;
      FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x50));
      FUN_0ca4ef40(6,0,0x2cc3afc4,0x2cc3aac8,*(undefined4 *)(param_1 + 0x4c));
      return;
    }
    *(uint *)(param_1 + 0x5c) = uVar3;
  }
  return;
}


