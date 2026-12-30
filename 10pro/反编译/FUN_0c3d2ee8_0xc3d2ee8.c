// FUN_0c3d2ee8 @ 0xc3d2ee8  (thumb)

void FUN_0c3d2ee8(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  undefined8 uVar11;
  uint uStack_38;
  int iStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  func_0x0c4c8980(param_1 + 0x60,0,0x48);
  *(undefined4 *)(param_1 + 0x98) = param_2[2];
  *(undefined4 *)(param_1 + 0x9c) = param_2[3];
  *(undefined4 *)(param_1 + 0xa0) = param_2[4];
  uVar11 = FUN_0c67e7f8(*param_3,param_3[1],1000,0);
  *(undefined8 *)(param_1 + 0x68) = uVar11;
  uVar11 = FUN_0c67e7f8(*param_2,param_2[1],1000,0);
  *(undefined8 *)(param_1 + 0x90) = uVar11;
  *(bool *)(param_1 + 0xa4) = cRam200ce7d9 == '\0';
  iVar5 = param_3[2];
  *(int *)(param_1 + 0x70) = iVar5;
  iVar3 = param_3[3];
  *(int *)(param_1 + 0x74) = iVar3;
  *(undefined4 *)(param_1 + 0x78) = param_3[4];
  *(undefined4 *)(param_1 + 0x7c) = param_3[5];
  if (iVar5 != 0 || iVar3 != 0) {
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
    *(undefined4 *)(param_1 + 0xa8) = 0;
    *(undefined4 *)(param_1 + 0xac) = 0;
    *(undefined4 *)(param_1 + 0xb0) = 0;
    if (*(int *)(param_1 + 0xb8) == 0) {
      FUN_0c130d20(3,0x2cb7e420,0x2cb7e208);
    }
    else {
      FUN_0c6d8014(*(int *)(param_1 + 0xb8),param_1 + 0x60,param_1 + 0xa8);
    }
    uStack_38 = 0;
    iStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    FUN_0c141fe0(0,&uStack_38);
    uVar9 = (int)uStack_30 / 1000000;
    uVar8 = uStack_38 * 1000 + uVar9;
    uVar9 = ((iStack_34 +
             ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
              (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
             (uint)CARRY4(uStack_38 * 0x7c,uStack_38)) * 8 | uStack_38 * 0x7d >> 0x1d) +
            ((int)uVar9 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000,uVar9);
    FUN_0c67ddfc(*(undefined4 *)(param_1 + 0xa0));
    FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x9c));
    FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x98));
    uVar6 = *(undefined4 *)(param_1 + 0x58);
    uVar11 = FUN_0c67e7f8(*param_3,param_3[1],1000,0);
    LE_Set_Resolvable_Private_Address_Timeout(param_1,1,0x2cb7e430);
    uVar2 = (uint)uVar11;
    if (*(char *)(param_1 + 0xaa) != cRam200ce7f8) {
      uVar2 = (uint)*(byte *)(param_1 + 0xa8);
      uVar9 = (uint)*(byte *)(param_1 + 0xab);
      uVar8 = (uint)*(byte *)(param_1 + 0xa9);
      FUN_0c130d20(7,0x2cb7e474,0x2cb7e208,*(char *)(param_1 + 0xaa),uVar8,uVar9,uVar2,
                   (int)((ulonglong)uVar11 >> 0x20),uVar6);
      cRam200ce7f8 = *(char *)(param_1 + 0xaa);
    }
    if (cRam200ce7f8 != '\0') {
      uStack_38 = 0;
      iStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      FUN_0c141fe0(0,&uStack_38);
      iVar3 = iStack_34 +
              ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
               (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
      uVar1 = (int)uStack_30 / 1000;
      uVar4 = *(uint *)(param_1 + 0x3c);
      uVar7 = uStack_38 * 1000000 + uVar1;
      uStack_30 = (uint)*(byte *)(param_1 + 0xaa);
      iVar3 = iStack_34 +
              (((iVar3 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar3) -
              (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
              (uint)CARRY4(uStack_38 * 999999,uStack_38) +
              ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar1);
      if ((uVar4 != uStack_30) ||
         (iVar5 = (iVar3 - *(int *)(param_1 + 0x4c)) - (uint)(uVar7 < *(uint *)(param_1 + 0x48)),
         bVar10 = uVar7 - *(uint *)(param_1 + 0x48) < 1000000, uVar4 = -(uint)!bVar10 - iVar5,
         (uint)bVar10 <= (uint)-iVar5)) {
        uStack_2c = 0;
        uStack_28 = 0;
        uStack_24 = 0;
        uStack_38 = uVar7;
        iStack_34 = iVar3;
        FUN_0c3d2b88(param_1,&uStack_38,uVar4,0,uVar8,uVar9,uVar2);
        FUN_0c3d2d94(param_1,&uStack_38);
        *(uint *)(param_1 + 0x48) = uVar7;
        *(uint *)(param_1 + 0x3c) = uStack_30;
        *(int *)(param_1 + 0x4c) = iVar3;
        return;
      }
    }
  }
  return;
}


