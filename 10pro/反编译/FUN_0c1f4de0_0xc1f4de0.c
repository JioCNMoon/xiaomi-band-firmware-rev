// FUN_0c1f4de0 @ 0xc1f4de0  (thumb)

ulonglong FUN_0c1f4de0(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                      undefined4 param_6)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r1_00;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piStack_30;
  uint uStack_2c;
  int *piStack_28;
  uint uStack_24;
  
  if (((param_4 == -1) && (*(short *)(param_3 + 6) == 0x2a)) && (*(int *)(param_3 + 0x20) != 0)) {
    uVar9 = 0;
    uVar10 = 3;
    uVar6 = FUN_0c1ca694();
    iVar4 = (int)(uVar6 >> 0x20);
    piVar1 = (int *)uVar6;
    if (iVar4 == 6) {
      return CONCAT44(6,piVar1);
    }
    uVar7 = FUN_0c1f4c34(param_1,&piStack_30,piVar1,iVar4,uVar9,uVar10);
    iVar3 = (int)(uVar7 >> 0x20);
    piVar2 = (int *)uVar7;
    if ((0xfffffff4ffffffff < uVar6) && (iVar5 = *piVar1, *piVar1 = iVar5 + -1, iVar5 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar3,piVar1,iVar4);
    }
    if (iVar3 == 6) {
      return uVar7;
    }
    uVar8 = FUN_0c1de1f8(param_1,param_6,param_3,0xffffffff,param_6,&piStack_30);
    iVar4 = (int)((ulonglong)uVar8 >> 0x20);
    if (0xfffffff4 < uStack_2c) {
      iVar4 = *piStack_30 + -1;
      *piStack_30 = iVar4;
      if (iVar4 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
        iVar4 = extraout_r1_00;
      }
    }
    if (0xfffffff4 < uStack_24) {
      iVar4 = *piStack_28 + -1;
      *piStack_28 = iVar4;
      if (iVar4 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
        iVar4 = extraout_r1;
      }
    }
    if ((int)uVar8 == 0) {
      return uVar7;
    }
    if ((0xfffffff4ffffffff < uVar7) && (iVar5 = *piVar2, *piVar2 = iVar5 + -1, iVar5 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar4,piVar2,iVar3);
    }
  }
  else {
    FUN_0c1cbe30(param_1,0x2a);
  }
  return 0x600000000;
}


