// FUN_0c225b68 @ 0xc225b68  (thumb)

undefined4
FUN_0c225b68(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,int *param_7,uint param_8,uint param_9)

{
  int *piVar1;
  uint uVar2;
  undefined4 extraout_r1;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  if (param_5 < 0) {
    uVar6 = FUN_0ca9d318(param_5);
    uVar2 = (uint)((ulonglong)uVar6 >> 0x20);
    piVar1 = (int *)uVar6;
    if ((uVar2 & 0x7fffffff) < 0x7ff00000 ||
        0x7ff00000 - (uVar2 & 0x7fffffff) < (uint)(piVar1 == (int *)0x0)) {
      uVar6 = FUN_0c21b398(param_1,uVar2,piVar1);
      if ((0xfffffff4 < uVar2 + 0x8007fff4) &&
         (iVar4 = *piVar1, *piVar1 = iVar4 + -1, iVar4 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar6 >> 0x20),piVar1);
        uVar6 = CONCAT44(extraout_r1,(int)uVar6);
      }
    }
    else {
      uVar6 = FUN_0c21b398(param_1,uVar2,0,0xfffffff4);
    }
  }
  else {
    uVar6 = FUN_0c21b398(param_1,param_5,param_5,0);
  }
  iVar4 = (int)uVar6;
  if (iVar4 == 0) {
    if ((0xfffffff4 < param_8) && (iVar4 = *param_7, *param_7 = iVar4 + -1, iVar4 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar6 >> 0x20),param_7,param_8);
    }
    uVar5 = 0xffffffff;
  }
  else {
    uVar6 = FUN_0c224d80(param_1,param_9 | 0x2700,param_3,param_4,iVar4);
    uVar5 = (undefined4)uVar6;
    if ((0xfffffff4 < param_8) && (iVar3 = *param_7, *param_7 = iVar3 + -1, iVar3 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar6 >> 0x20),param_7,param_8);
    }
    if ((0xd3 < iVar4) &&
       (piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar4 * 4),
       iVar4 = *piVar1 + -1, *piVar1 = iVar4, iVar4 < 1)) {
      FUN_0c210220();
      return uVar5;
    }
  }
  return uVar5;
}


