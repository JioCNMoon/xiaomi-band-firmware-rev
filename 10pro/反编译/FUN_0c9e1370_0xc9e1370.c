// FUN_0c9e1370 @ 0xc9e1370  (thumb)

int FUN_0c9e1370(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  uint uStack_94;
  undefined1 auStack_90 [32];
  uint uStack_70;
  int iStack_6c;
  
  uVar11 = 0;
  **(undefined1 **)(param_1 + 0x30) = 0;
  uVar3 = FUN_0c9e1154(param_4,auStack_90);
  bVar1 = false;
  bVar2 = false;
LAB_0c9e139c:
  iVar4 = FUN_0c124590(uVar3);
  if (iVar4 != 0) {
    while( true ) {
      iVar8 = iVar4 + 1;
      iVar5 = FUN_0c9e0d84(param_1,auStack_90,iVar8);
      if (iVar5 == -1) goto LAB_0c9e1486;
      if (iVar5 == 1) goto LAB_0c9e139c;
      uVar12 = *(undefined4 *)(param_1 + 0x14);
      uVar10 = (uint)*(ushort *)(param_1 + 0x4c);
      iVar5 = FUN_0c130c48(iVar8,0x2cb88024,5);
      if ((iVar5 != 0) || (iVar4 = FUN_0c130c48(iVar4 + 7,uVar12,uVar10), iVar4 != 0))
      goto LAB_0c9e139c;
      iVar4 = func_0x0ca00c88(iVar8);
      iVar4 = FUN_0c130c48(iVar4 + -4 + iVar8,0x2ccb784c,4);
      if (iVar4 == 0) break;
      pcVar9 = *(char **)(param_1 + 0x30);
      iVar4 = *(int *)(param_1 + 0x34);
      uVar11 = uVar11 + 1;
      if (*(byte *)(param_1 + 0x26) != 0) {
        if (*pcVar9 != '\0') {
          uVar14 = FUN_0c9e0e58(iVar4,*(undefined2 *)(param_1 + 0x4a),uVar10);
          iVar5 = (int)((ulonglong)uVar14 >> 0x20);
          uVar15 = FUN_0c9e0e58(pcVar9,*(undefined2 *)(param_1 + 0x4a),
                                *(undefined2 *)(param_1 + 0x4c));
          iVar8 = (int)((ulonglong)uVar15 >> 0x20);
          bVar13 = (uint)uVar14 < (uint)uVar15;
          if ((int)((iVar5 - iVar8) - (uint)bVar13) < 0 ==
              (SBORROW4(iVar5,iVar8) != SBORROW4(iVar5 - iVar8,(uint)bVar13))) goto LAB_0c9e139c;
        }
        iVar4 = FUN_0c12a8bc(pcVar9,*(undefined2 *)(param_1 + 0x48),0x2cb417c4,iVar4);
        if (iVar4 < 1) {
          FUN_0c130d20(3,0x2ccb7940,0x2ccb7488,0x2cdc051c,iVar4);
        }
        goto LAB_0c9e139c;
      }
      uStack_94 = (uint)*(byte *)(param_1 + 0x26);
      uVar10 = FUN_0c12c2f0(*(ushort *)(param_1 + 0x4a) + uVar10 + 7 + iVar4,&uStack_94,10);
      if (*(uint *)(param_1 + 0xc) == 0 &&
          (uint)(uVar10 <= *(uint *)(param_1 + 8)) <= *(uint *)(param_1 + 0xc)) {
        *(uint *)(param_1 + 8) = uVar10;
        *(undefined4 *)(param_1 + 0xc) = 0;
      }
      if (*pcVar9 != '\0') {
        uStack_94 = 0;
        uVar6 = FUN_0c12c2f0(pcVar9 + (uint)*(ushort *)(param_1 + 0x4a) +
                                      (uint)*(ushort *)(param_1 + 0x4c) + 7,&uStack_94,10);
        if (uVar6 <= uVar10) goto LAB_0c9e139c;
      }
      iVar4 = FUN_0c12a8bc(pcVar9,*(undefined2 *)(param_1 + 0x48),0x2cb417c4,iVar4);
      if (0 < iVar4) goto LAB_0c9e139c;
      FUN_0c130d20(3,0x2ccb7940,0x2ccb7488,0x2cdc0540,iVar4);
      iVar4 = FUN_0c124590(uVar3);
      if (iVar4 == 0) goto LAB_0c9e1486;
    }
    iVar4 = FUN_0c12a8bc(*(int *)(param_1 + 0x2c) + (uint)*(ushort *)(param_1 + 0x4a),
               *(undefined2 *)(param_1 + 0x4e),0x2cb417c4,iVar8);
    if (iVar4 < 1) {
      FUN_0c130d20(3,0x2ccb7970,0x2ccb7488,0x2cdc059c,iVar4);
      goto LAB_0c9e1486;
    }
    if ((int)(iStack_6c + ((int)param_2 >> 0x1f) + (uint)CARRY4(param_2,uStack_70)) <
        (int)(uint)(param_2 + uStack_70 < *(uint *)(param_1 + 0x20))) {
      bVar2 = true;
    }
    else {
      bVar1 = true;
    }
    goto LAB_0c9e139c;
  }
LAB_0c9e1486:
  if ((bVar1) && (iVar4 = FUN_0c9e0ed8(param_1,*(undefined4 *)(param_1 + 0x2c)), iVar4 == 0)) {
    iVar4 = FUN_0c124564(uVar3);
    uVar11 = uVar11 + 1;
  }
  else {
    iVar4 = FUN_0c124564(uVar3);
  }
  if (iVar4 < 0) {
    puVar7 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2ccb79ac,0x2ccb7488,0x2cdc059c,*puVar7);
  }
  uVar10 = (uint)*(ushort *)(param_1 + 0x24);
  if ((int)uVar10 < (int)uVar11) {
    if (param_3 == 0) {
      if (bVar2) goto LAB_0c9e14aa;
LAB_0c9e15b8:
      if (*(char *)(param_1 + 0x54) == '\0') goto LAB_0c9e15be;
      goto LAB_0c9e15cc;
    }
    if (bVar2) goto LAB_0c9e14aa;
    if (*(char *)(param_1 + 0x54) == '\0') {
      return 2;
    }
    iVar4 = hostname(*(undefined4 *)(param_1 + 0x30));
    if (-1 < iVar4) {
      return 2;
    }
LAB_0c9e15e6:
    uVar3 = *(undefined4 *)(param_1 + 0x30);
    puVar7 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2ccb79e0,0x2ccb7488,0x2cdc059c,uVar3,*puVar7);
  }
  else {
    if (param_3 == 0) {
      if (!bVar2) {
        if (uVar10 != uVar11) {
          return -1;
        }
        goto LAB_0c9e15b8;
      }
    }
    else if (!bVar2) {
      return -1;
    }
    if (uVar10 != uVar11) {
      return 0;
    }
LAB_0c9e14aa:
    if (*(char *)(param_1 + 0x54) == '\0') {
      return (int)(char)(param_3 << 1);
    }
LAB_0c9e15cc:
    iVar4 = hostname(*(undefined4 *)(param_1 + 0x30));
    if (iVar4 < 0) goto LAB_0c9e15e6;
  }
  if (param_3 != 0) {
    return 2;
  }
LAB_0c9e15be:
  return (int)(char)(bVar2 + -1);
}


