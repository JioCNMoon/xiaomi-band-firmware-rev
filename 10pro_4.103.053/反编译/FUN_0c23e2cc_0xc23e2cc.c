// FUN_0c23e2cc @ 0xc23e2cc  (thumb)

ulonglong FUN_0c23e2cc(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                      undefined4 *param_6)

{
  int *piVar1;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  code *pcVar2;
  int extraout_r1_03;
  int extraout_r1_04;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  uint uStack_30;
  int iStack_2c;
  
  iVar3 = *(int *)(param_1 + 0xd8) + -1;
  *(int *)(param_1 + 0xd8) = iVar3;
  if ((iVar3 < 1) && (iVar3 = FUN_0c22c420(), iVar3 != 0)) {
    return 0x600000000;
  }
  if (param_4 == -1) {
    if (-1 < (int)((uint)*(byte *)(param_3 + 5) << 0x1b)) {
      uVar8 = FUN_0c22687c(param_1,0x2cbe22f4);
      goto LAB_0c23e39e;
    }
    if (*(ushort *)(param_3 + 6) != 0xd) {
      pcVar2 = *(code **)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) +
                          (uint)*(ushort *)(param_3 + 6) * 0x18 + 0x10);
      if (pcVar2 == (code *)0x0) goto LAB_0c23e444;
      uVar8 = (*pcVar2)(param_1,pcVar2,param_3,0xffffffff,param_3,0xffffffff,param_5,param_6,3);
      goto LAB_0c23e39e;
    }
    if ((int)((uint)*(byte *)(*(int *)(param_3 + 0x20) + 0x11) << 0x1d) < 0) {
      uVar8 = FUN_0c21b9d8(param_1,3,param_3,0xffffffff,0,3,param_3,0xffffffff,param_5,param_6,3);
      goto LAB_0c23e39e;
    }
    uVar8 = FUN_0c23cc38(param_1,1,param_3,0xffffffff,1);
    iVar4 = (int)(uVar8 >> 0x20);
    piVar6 = (int *)uVar8;
    if (iVar4 == 6) {
      return 0x600000000;
    }
    uVar9 = FUN_0c21b9d8(param_1,3,param_3,0xffffffff,uVar8,param_3,0xffffffff,param_5,param_6,3);
    iVar3 = (int)(uVar9 >> 0x20);
    piVar1 = (int *)uVar9;
    if (iVar3 != -1) {
      if (iVar3 == 6) {
        if ((0xfffffff4ffffffff < uVar8) && (iVar3 = *piVar6, *piVar6 = iVar3 + -1, iVar3 + -1 < 1))
        {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),6,piVar6,iVar4);
        }
        return CONCAT44(6,piVar1);
      }
      if ((0xfffffff4ffffffff < uVar9) && (iVar4 = *piVar1, *piVar1 = iVar4 + -1, iVar4 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar3,piVar1,iVar3);
        iVar3 = extraout_r1;
      }
      goto LAB_0c23e3a4;
    }
    if ((0xfffffff4ffffffff < uVar8) && (iVar5 = *piVar6, *piVar6 = iVar5 + -1, iVar5 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),0xffffffff,piVar6,iVar4);
      iVar3 = extraout_r1_03;
    }
    uVar8 = CONCAT44(0xffffffff,piVar1);
LAB_0c23e3a8:
    iVar4 = (int)uVar8;
    if (8 < (ushort)(*(short *)(iVar4 + 6) - 0x15U)) {
      FUN_0c22687c(param_1,0x2cbe23e0,0x2cbe26c4);
      iVar3 = extraout_r1_01;
      goto LAB_0c23e418;
    }
    if (*(char *)(*(int *)(*(int *)(*(int *)(iVar4 + 0x20) + 0xc) + 0x20) + 4) != '\0') {
      FUN_0c22687c(param_1,0x2cbe23f8);
      iVar3 = extraout_r1_04;
      goto LAB_0c23e418;
    }
    uVar7 = *(uint *)(iVar4 + 0x28);
    if ((int)uVar7 < 0) goto LAB_0c23e418;
    if (param_5 != 1) {
      return uVar8;
    }
    if (0xfffffff4 < (uint)param_6[1]) {
      *(int *)*param_6 = *(int *)*param_6 + 1;
    }
    uVar10 = FUN_0c222334(param_1,&uStack_30);
    iVar3 = (int)((ulonglong)uVar10 >> 0x20);
    if ((int)uVar10 == 0) {
      if ((int)(uint)(uVar7 < uStack_30) <= -iStack_2c) {
        return uVar8;
      }
      FUN_0c22687c(param_1,0x2cbe2a50);
      iVar3 = extraout_r1_00;
    }
  }
  else {
LAB_0c23e444:
    uVar8 = FUN_0c22687c(param_1,0x2cbe1cf0);
LAB_0c23e39e:
    iVar3 = (int)(uVar8 >> 0x20);
    if (iVar3 == 6) {
      return uVar8;
    }
LAB_0c23e3a4:
    if ((int)(uVar8 >> 0x20) == -1) goto LAB_0c23e3a8;
    FUN_0c22687c(param_1,0x2cbe23e0,0x2cbe26c4);
    iVar3 = extraout_r1_02;
  }
  if (uVar8 < 0xfffffff500000000) {
    return 0x600000000;
  }
LAB_0c23e418:
  piVar6 = (int *)uVar8;
  iVar4 = *piVar6;
  *piVar6 = iVar4 + -1;
  if (iVar4 + -1 < 1) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar3,piVar6,(int)(uVar8 >> 0x20));
  }
  return 0x600000000;
}


