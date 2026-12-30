// FUN_0c1c9408 @ 0xc1c9408  (thumb)

undefined4
FUN_0c1c9408(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5,
            uint param_6,int *param_7,uint param_8,uint param_9)

{
  int *piVar1;
  undefined4 extraout_r1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_0c1bea80();
  uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
  iVar3 = (int)uVar5;
  if ((0xfffffff4 < param_6) && (iVar2 = *param_5, *param_5 = iVar2 + -1, iVar2 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar4,param_5,param_6);
    uVar4 = extraout_r1;
  }
  if (iVar3 == 0) {
    if ((0xfffffff4 < param_8) && (iVar3 = *param_7, *param_7 = iVar3 + -1, iVar3 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar4,param_7,param_8);
    }
    uVar4 = 0xffffffff;
  }
  else {
    uVar5 = FUN_0c1c86a8(param_1,param_9 | 0x2700,param_3,param_4,iVar3);
    uVar4 = (undefined4)uVar5;
    if ((0xfffffff4 < param_8) && (iVar2 = *param_7, *param_7 = iVar2 + -1, iVar2 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar5 >> 0x20),param_7,param_8);
    }
    if ((0xd3 < iVar3) &&
       (piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar3 * 4),
       iVar3 = *piVar1 + -1, *piVar1 = iVar3, iVar3 < 1)) {
      FUN_0c1b3ab0();
      return uVar4;
    }
  }
  return uVar4;
}


