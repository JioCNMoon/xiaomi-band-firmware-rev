// FUN_0ca65fb8 @ 0xca65fb8  (thumb)

undefined4 FUN_0ca65fb8(uint param_1)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *extraout_r1;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint unaff_r4;
  byte bVar9;
  uint uVar10;
  int iVar12;
  undefined4 unaff_r8;
  int iVar13;
  int iVar14;
  int iStack_44;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  undefined1 auStack_20 [8];
  undefined4 uVar11;
  
  iVar4 = iRam200b8060;
  uVar10 = 0x200b8060;
  uStack_40 = unaff_r4;
  if (iRam200b8060 != 0) {
    FUN_0ca4650c(auStack_20);
    FUN_0ca69b0c(3,auStack_20,0);
    iVar3 = FUN_0ca6632c(*(undefined4 *)(iRam200b8060 + 0x34),param_1);
    if (iVar3 == 0) {
      param_1 = *(uint *)(iVar4 + 0x4c);
      *(uint *)(iVar4 + 0x4c) = param_1 | 0x100;
      param_1 = param_1 & 0x100;
      if (param_1 != 0) {
        do {
          FUN_0ca545cc(1000);
        } while( true );
      }
    }
    else {
      FUN_0ca6b1b0(1);
    }
    bVar9 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar11 = getBasePriority();
      bVar9 = (byte)uVar11;
    }
    unaff_r8 = 0x80;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    FUN_0ca6ac70(iVar4,param_1);
    uVar10 = (uint)bVar9;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar10);
    }
    FUN_0ca61fb4(iVar4);
    FUN_0ca66ab0(*(undefined4 *)(iVar4 + 0x34));
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    FUN_0c9e75fc(param_1);
    uStack_40 = param_1;
  }
  uVar2 = FUN_0ca3dfe4(0x2ccff020,0x4c,iVar4);
  *(undefined2 *)(uStack_40 + 2) = uVar2;
  iVar3 = iRam200b8060;
  iStack_3c = iVar4;
  iVar13 = *(int *)(iRam200b8060 + 8);
  iVar12 = iVar13 + 0xac;
  uStack_38 = uVar10;
  puStack_34 = auStack_20;
  uStack_30 = unaff_r8;
  FUN_0ca42594(iVar12);
  iVar4 = FUN_0ca6682c(0xb);
  if ((iVar4 == 0) || ((int)(*(uint *)(iVar4 + 0x4c) << 0x13) < 0)) {
    iVar3 = FUN_0ca664c4(iVar13,0xb,&iStack_44,0);
    if (iVar3 == 0) {
      if (extraout_r1 != (undefined4 *)0x0) {
        *extraout_r1 = *(undefined4 *)(iStack_44 + 8);
      }
      FUN_0ca66454(iVar13);
      uVar11 = 0;
    }
    else {
      uVar11 = 3;
    }
    FUN_0ca668c4(iVar4);
  }
  else if (iVar3 == iVar4) {
LAB_0ca66196:
    FUN_0ca668c4(iVar4);
    uVar11 = 0x23;
  }
  else if ((*(int *)(iVar4 + 8) == iVar13) && ((*(uint *)(iVar4 + 0x4c) & 0x400) == 0)) {
    iVar13 = *(int *)(iVar4 + 0x10);
    iVar14 = iVar3 + 0x18;
    *(int *)(iVar3 + 0x18) = iVar13;
    if (iVar13 == 0) {
      *(int *)(iVar4 + 0x14) = iVar14;
    }
    *(int *)(iVar4 + 0x10) = iVar14;
    iVar13 = 0;
    for (piVar7 = *(int **)(*(int *)(iVar4 + 8) + 0xc); iVar6 = iVar4, piVar7 != (int *)0x0;
        piVar7 = (int *)*piVar7) {
      iVar13 = iVar13 + 1;
    }
LAB_0ca660c8:
    if ((iVar13 != 0) && (*(int *)(iVar6 + 0x7c) == iVar6 + 0x1c)) {
      for (piVar7 = *(int **)(*(int *)(iVar6 + 8) + 0xc);
          (piVar7 != (int *)0x0 && (iVar5 = (int)(piVar7 + -3), iVar5 != 0));
          piVar7 = (int *)*piVar7) {
        for (piVar8 = (int *)piVar7[1]; (piVar8 != (int *)0x0 && (piVar8 != (int *)0x18));
            piVar8 = (int *)*piVar8) {
          if ((int *)iVar6 == piVar8 + -6) {
            iVar13 = iVar13 + -1;
            iVar6 = iVar5;
            if (iVar3 != iVar5) goto LAB_0ca660c8;
            *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar3 + 0x18);
            if (*(int *)(iVar4 + 0x14) == iVar14) {
              *(undefined4 *)(iVar4 + 0x14) = 0;
            }
            else {
              *(undefined4 *)(iVar3 + 0x18) = 0;
            }
            goto LAB_0ca66196;
          }
        }
      }
    }
    FUN_0ca668c4(iVar4);
    FUN_0ca42720(iVar12);
    FUN_0ca42b98(iVar3 + 0x1c);
    FUN_0ca42594(iVar12);
    if (extraout_r1 != (undefined4 *)0x0) {
      *extraout_r1 = *(undefined4 *)(iVar3 + 0x2c);
    }
    uVar11 = 0;
  }
  else {
    FUN_0ca668c4(iVar4);
    uVar11 = 0x16;
  }
  FUN_0ca42720(iVar12);
  return uVar11;
}


