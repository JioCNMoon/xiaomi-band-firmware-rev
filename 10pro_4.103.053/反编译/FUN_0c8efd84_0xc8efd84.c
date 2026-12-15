// FUN_0c8efd84 @ 0xc8efd84  (thumb)

int FUN_0c8efd84(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  undefined2 uVar2;
  ushort uVar3;
  bool bVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  char *pcVar15;
  uint uVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  uint uStack_94;
  undefined1 auStack_90 [32];
  uint uStack_70;
  int iStack_6c;
  
  uVar16 = 0;
  **(undefined1 **)(param_1 + 0x30) = 0;
  uVar6 = FUN_0c8efb54(param_4,auStack_90);
  bVar4 = false;
  bVar5 = false;
LAB_0c8efdb0:
  iVar7 = norflash_calib_magic_word_valid_2(uVar6);
  if (iVar7 != 0) {
    while( true ) {
      iVar7 = iVar7 + 1;
      iVar8 = FUN_0c8ef9e0(param_1,auStack_90,iVar7);
      if (iVar8 == -1) goto LAB_0c8efea0;
      if (iVar8 == 1) goto LAB_0c8efdb0;
      uVar14 = *(undefined4 *)(param_1 + 0x14);
      uVar2 = *(undefined2 *)(param_1 + 0x4c);
      FUN_0c8fc9c4();
      iVar8 = func_0x0c5975d8();
      uVar9 = FUN_0c8fc9c4();
      iVar10 = FUN_0ca4eea8(iVar7,uVar9,iVar8);
      if ((iVar10 != 0) || (iVar8 = FUN_0ca4eea8(iVar8 + 1 + iVar7,uVar14,uVar2), iVar8 != 0))
      goto LAB_0c8efdb0;
      iVar8 = func_0x0c5975d8(iVar7);
      iVar8 = FUN_0ca4eea8(iVar8 + -4 + iVar7,0x2ccd1bc0,4);
      if (iVar8 == 0) break;
      bVar1 = *(byte *)(param_1 + 0x26);
      iVar7 = *(int *)(param_1 + 0x34);
      pcVar15 = *(char **)(param_1 + 0x30);
      uVar16 = uVar16 + 1;
      if (bVar1 == 0) {
        uVar3 = *(ushort *)(param_1 + 0x4a);
        FUN_0c8fc9c4();
        iVar8 = func_0x0c5975d8();
        uStack_94 = (uint)bVar1;
        uVar11 = FUN_0ca48634(iVar8 + (uint)*(ushort *)(param_1 + 0x4c) + (uint)uVar3 + 2 + iVar7,
                              &uStack_94,10);
        if (*(uint *)(param_1 + 0xc) == 0 &&
            (uint)(uVar11 <= *(uint *)(param_1 + 8)) <= *(uint *)(param_1 + 0xc)) {
          *(uint *)(param_1 + 8) = uVar11;
          *(undefined4 *)(param_1 + 0xc) = 0;
        }
        if (*pcVar15 != '\0') {
          uVar3 = *(ushort *)(param_1 + 0x4a);
          FUN_0c8fc9c4();
          iVar8 = func_0x0c5975d8();
          uStack_94 = 0;
          uVar12 = FUN_0ca48634(pcVar15 + iVar8 + (uint)*(ushort *)(param_1 + 0x4c) + (uint)uVar3 +
                                                  2,&uStack_94,10);
          if (uVar12 <= uVar11) goto LAB_0c8efdb0;
        }
        iVar7 = FUN_0ca46938(pcVar15,*(undefined2 *)(param_1 + 0x48),0x2cbe8de4,iVar7);
        if (0 < iVar7) goto LAB_0c8efdb0;
        uVar9 = 0x2ce03404;
      }
      else {
        if (*pcVar15 != '\0') {
          uVar18 = FUN_0c8efac0(iVar7,*(undefined2 *)(param_1 + 0x4a),
                                *(undefined2 *)(param_1 + 0x4c));
          iVar8 = (int)((ulonglong)uVar18 >> 0x20);
          uVar19 = FUN_0c8efac0(pcVar15,*(undefined2 *)(param_1 + 0x4a),
                                *(undefined2 *)(param_1 + 0x4c));
          iVar10 = (int)((ulonglong)uVar19 >> 0x20);
          bVar17 = (uint)uVar18 < (uint)uVar19;
          if ((int)((iVar8 - iVar10) - (uint)bVar17) < 0 ==
              (SBORROW4(iVar8,iVar10) != SBORROW4(iVar8 - iVar10,(uint)bVar17))) goto LAB_0c8efdb0;
        }
        iVar7 = FUN_0ca46938(pcVar15,*(undefined2 *)(param_1 + 0x48),0x2cbe8de4,iVar7);
        if (0 < iVar7) goto LAB_0c8efdb0;
        uVar9 = 0x2ce033e0;
      }
      FUN_0ca4ef40(3,0,0x2ccd1c88,0x2ccd1a58,uVar9,iVar7);
      iVar7 = norflash_calib_magic_word_valid_2(uVar6);
      if (iVar7 == 0) goto LAB_0c8efea0;
    }
    iVar7 = FUN_0ca46938(*(int *)(param_1 + 0x2c) + (uint)*(ushort *)(param_1 + 0x4a),
                         *(undefined2 *)(param_1 + 0x4e),0x2cbe8de4,iVar7);
    if (iVar7 < 1) {
      FUN_0ca4ef40(3,0,0x2ccd1cb8,0x2ccd1a58,0x2ce03460,iVar7);
      goto LAB_0c8efea0;
    }
    if ((int)(iStack_6c + ((int)param_2 >> 0x1f) + (uint)CARRY4(param_2,uStack_70)) <
        (int)(uint)(param_2 + uStack_70 < *(uint *)(param_1 + 0x20))) {
      bVar5 = true;
    }
    else {
      bVar4 = true;
    }
    goto LAB_0c8efdb0;
  }
LAB_0c8efea0:
  if ((bVar4) && (iVar7 = FUN_0c8efcc0(param_1,*(undefined4 *)(param_1 + 0x2c)), iVar7 == 0)) {
    iVar7 = FUN_0ca3e3ec(uVar6);
    uVar16 = uVar16 + 1;
  }
  else {
    iVar7 = FUN_0ca3e3ec(uVar6);
  }
  if (iVar7 < 0) {
    puVar13 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2ccd1cf4,0x2ccd1a58,0x2ce03460,*puVar13);
  }
  uVar11 = (uint)*(ushort *)(param_1 + 0x24);
  if ((int)uVar11 < (int)uVar16) {
    if (param_3 == 0) {
      if (bVar5) goto LAB_0c8efec8;
LAB_0c8f0010:
      if (*(char *)(param_1 + 0x54) == '\0') goto LAB_0c8f0016;
      goto LAB_0c8f0024;
    }
    if (bVar5) goto LAB_0c8efec8;
    if (*(char *)(param_1 + 0x54) == '\0') {
      return 2;
    }
    iVar7 = FUN_0ca46c70(*(undefined4 *)(param_1 + 0x30));
    if (-1 < iVar7) {
      return 2;
    }
LAB_0c8f003e:
    uVar6 = *(undefined4 *)(param_1 + 0x30);
    puVar13 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2ccd1d28,0x2ccd1a58,0x2ce03460,uVar6,*puVar13);
  }
  else {
    if (param_3 == 0) {
      if (!bVar5) {
        if (uVar11 != uVar16) {
          return -1;
        }
        goto LAB_0c8f0010;
      }
    }
    else if (!bVar5) {
      return -1;
    }
    if (uVar11 != uVar16) {
      return 0;
    }
LAB_0c8efec8:
    if (*(char *)(param_1 + 0x54) == '\0') {
      return (int)(char)(param_3 << 1);
    }
LAB_0c8f0024:
    iVar7 = FUN_0ca46c70(*(undefined4 *)(param_1 + 0x30));
    if (iVar7 < 0) goto LAB_0c8f003e;
  }
  if (param_3 != 0) {
    return 2;
  }
LAB_0c8f0016:
  return (int)(char)(bVar5 + -1);
}


