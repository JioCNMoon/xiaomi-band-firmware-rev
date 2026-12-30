// FUN_0c1fbbc0 @ 0xc1fbbc0  (thumb)

undefined4
FUN_0c1fbbc0(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int extraout_r1;
  int extraout_r1_00;
  int iVar9;
  int iVar10;
  uint uVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  int *piStack_80;
  uint uStack_7c;
  undefined8 uStack_78;
  ulonglong uStack_70;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  int aiStack_48 [9];
  
  piVar2 = (int *)FUN_0c1cfd74(param_1,&piStack_80,param_3,param_4,0x68);
  if (piVar2 == (int *)0x0) {
    return 0xffffffff;
  }
  iVar9 = *piVar2;
  if (uStack_7c == 3) {
    uVar5 = FUN_0c1dab70(param_1,param_2,iVar9,param_5);
    return uVar5;
  }
  uVar12 = sItJ(param_1,param_5);
  iVar6 = (int)(uVar12 >> 0x20);
  piVar3 = (int *)uVar12;
  if (iVar6 == 6) {
    if (uStack_7c < 0xfffffff5) {
      return 0xffffffff;
    }
    iVar9 = *piStack_80;
    *piStack_80 = iVar9 + -1;
    if (0 < iVar9 + -1) {
      return 0xffffffff;
    }
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),6,piStack_80,uStack_7c);
    return 0xffffffff;
  }
  uStack_78 = *(undefined8 *)piVar2;
  uStack_70 = uVar12;
  uVar13 = FUN_0c1bf0a8(param_1,2,piStack_80,uStack_7c,*(undefined8 *)(piVar2 + 2),0x300000000,2,
                        &uStack_78,2);
  iVar7 = (int)((ulonglong)uVar13 >> 0x20);
  piVar4 = (int *)uVar13;
  iVar8 = iVar7;
  if ((0xfffffff4 < uStack_7c) && (iVar10 = *piStack_80, *piStack_80 = iVar10 + -1, iVar10 + -1 < 1)
     ) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar7,piStack_80,uStack_7c);
    iVar8 = extraout_r1_00;
  }
  if ((0xfffffff4ffffffff < uVar12) && (iVar10 = *piVar3, *piVar3 = iVar10 + -1, iVar10 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar8,piVar3,iVar6);
    iVar8 = extraout_r1;
  }
  if (iVar7 == 6) {
    return 0xffffffff;
  }
  if ((iVar7 == -1) || (iVar7 == 3)) {
    uVar13 = FUN_0c1dab70(param_1,aiStack_48,iVar9,param_5);
    uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar6 = (int)uVar13;
    if (iVar6 < 0) {
LAB_0c1fbdea:
      FUN_0c1b8294(param_1,uVar5,piVar4,iVar7);
      return 0xffffffff;
    }
    if (iVar6 == 0) {
      if (iVar7 == 3) {
        return 0;
      }
    }
    else {
      FUN_0c1b8b74(param_1,aiStack_48);
      if (iVar7 == 3) {
        if ((aiStack_48[0] << 0x1f < 0) && ((int)((uint)*(byte *)(iVar9 + 5) << 0x1f) < 0)) {
          return 0;
        }
        goto LAB_0c1fbd58;
      }
    }
    if (piVar2[1] == -1) {
      if (*(short *)(*piVar2 + 6) == 0x29) {
        uVar13 = FUN_0c1c8248(param_1);
        uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
        uVar11 = (uint)uVar13;
        if ((int)uVar11 < 0) goto LAB_0c1fbdea;
      }
      else {
        uVar11 = *(byte *)(*piVar2 + 5) & 1;
      }
      uVar13 = FUN_0c1ceb10(param_1,&uStack_68,piVar4,iVar7);
    }
    else {
      uVar13 = FUN_0c1ceb10(param_1,&uStack_68,piVar4,iVar7);
      uVar11 = 0;
    }
    iVar9 = *piVar4;
    *piVar4 = iVar9 + -1;
    if (iVar9 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar13 >> 0x20),piVar4,iVar7);
    }
    uVar1 = uStack_68;
    if ((int)uVar13 < 0) {
      return 0xffffffff;
    }
    if (iVar6 == 0) {
      if ((uVar11 != 0) && ((int)(uStack_68 << 0x1f) < 0)) goto LAB_0c1fbce4;
    }
    else {
      if ((int)(uStack_68 << 0x1b) < 0) {
        uVar11 = uStack_68 | 0x1d00;
      }
      else {
        uVar11 = uStack_68 | 0x2700;
      }
      iVar9 = FUN_0c1b4114(aiStack_48[0],uVar11);
      if ((iVar9 != 0) &&
         (((int)(uVar1 << 0x1f) < 0 ||
          ((-1 < aiStack_48[0] << 0x1f && (((uVar1 & 0x12) != 0 || (-1 < aiStack_48[0] << 0x1e))))))
         )) {
LAB_0c1fbce4:
        if (param_2 == (uint *)0x0) {
          FUN_0c1b8b74(param_1,&uStack_68);
        }
        else {
          *param_2 = uStack_68;
          param_2[1] = uStack_64;
          param_2[2] = uStack_60;
          param_2[3] = uStack_5c;
          param_2[4] = uStack_58;
          param_2[5] = uStack_54;
          param_2[6] = uStack_50;
          param_2[7] = uStack_4c;
        }
        return 1;
      }
    }
    FUN_0c1b8b74(param_1,&uStack_68);
  }
  else {
    FUN_0c1b8294(param_1,iVar8,piVar4,iVar7);
  }
LAB_0c1fbd58:
  ActResBP(param_1,0x2cb3bc50);
  return 0xffffffff;
}


