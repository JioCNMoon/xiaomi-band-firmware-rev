// FUN_0c257ab8 @ 0xc257ab8  (thumb)

int FUN_0c257ab8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r1_00;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  int *piStack_60;
  uint uStack_5c;
  undefined8 uStack_58;
  ulonglong uStack_50;
  int aiStack_48 [9];
  
  uVar8 = FUN_0c22c3a8(param_1,&piStack_60,param_3,param_4,0x66);
  piVar1 = (int *)uVar8;
  if (piVar1 == (int *)0x0) {
    return -1;
  }
  if (uStack_5c == 3) {
    uVar9 = FUN_0c23f2f4(param_1,(int)((ulonglong)uVar8 >> 0x20),*piVar1,piVar1[1]);
    iVar3 = (int)(uVar9 >> 0x20);
    piVar1 = (int *)uVar9;
    if (iVar3 == 6) {
      return -1;
    }
    uVar8 = FUN_0c23ab4c(param_1,piVar1,param_5);
    iVar4 = (int)uVar8;
    if (0xfffffff4ffffffff < uVar9) {
      iVar7 = *piVar1;
      *piVar1 = iVar7 + -1;
      if (iVar7 + -1 < 1) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar8 >> 0x20),piVar1,iVar3);
        return iVar4;
      }
      return iVar4;
    }
    return iVar4;
  }
  uVar9 = FUN_0c232d74(param_1,param_5);
  iVar3 = (int)(uVar9 >> 0x20);
  piVar2 = (int *)uVar9;
  if (iVar3 == 6) {
    if (uStack_5c < 0xfffffff5) {
      return -1;
    }
    iVar3 = *piStack_60;
    *piStack_60 = iVar3 + -1;
    if (0 < iVar3 + -1) {
      return -1;
    }
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),6,piStack_60,uStack_5c);
    return -1;
  }
  uStack_58 = *(undefined8 *)piVar1;
  uStack_50 = uVar9;
  uVar8 = FUN_0c21b9d8(param_1,2,piStack_60,uStack_5c,*(undefined8 *)(piVar1 + 2),0x300000000,2,
                       &uStack_58,2);
  iVar7 = (int)((ulonglong)uVar8 >> 0x20);
  iVar4 = iVar7;
  if ((0xfffffff4 < uStack_5c) && (iVar5 = *piStack_60, *piStack_60 = iVar5 + -1, iVar5 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar7,piStack_60,uStack_5c);
    iVar4 = extraout_r1_00;
  }
  if ((0xfffffff4ffffffff < uVar9) && (iVar5 = *piVar2, *piVar2 = iVar5 + -1, iVar5 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar4,piVar2,iVar3);
    iVar4 = extraout_r1;
  }
  if (iVar7 == 6) {
    return -1;
  }
  iVar3 = FUN_0c215e58(param_1,iVar4,(int)uVar8,iVar7);
  if (iVar3 == 0) {
    return 0;
  }
  iVar4 = FUN_0c236ee8(param_1,aiStack_48,*piVar1,param_5);
  if (iVar4 < 0) {
    return -1;
  }
  if (iVar4 == 0) {
    return iVar3;
  }
  if ((aiStack_48[0] << 0x1f < 0) && (piVar1[1] == -1)) {
    if (*(short *)(*piVar1 + 6) == 0x29) {
      uVar6 = FUN_0c224910(param_1);
      if ((int)uVar6 < 0) goto LAB_0c257c2c;
    }
    else {
      uVar6 = *(byte *)(*piVar1 + 5) & 1;
    }
    if (uVar6 != 0) {
      FUN_0c215384(param_1,aiStack_48);
      return iVar3;
    }
  }
  FUN_0c22687c(param_1,0x2cbe2ef4);
LAB_0c257c2c:
  FUN_0c215384(param_1,aiStack_48);
  return -1;
}


