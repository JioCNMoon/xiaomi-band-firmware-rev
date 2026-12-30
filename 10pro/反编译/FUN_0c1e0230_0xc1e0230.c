// FUN_0c1e0230 @ 0xc1e0230  (thumb)

undefined4
FUN_0c1e0230(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
            uint param_6,int *param_7,uint param_8)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 auStack_38 [24];
  
  if (param_6 != 0 || param_6 < (0x7fffffff < param_5)) {
    FUN_0c12a8bc(auStack_38,0x18,0x2cb4278c,param_4,param_5,param_6);
    uVar1 = func_0x0c4c85b0(auStack_38);
    uVar5 = FUN_0c1d4b50(param_1,auStack_38,uVar1);
    iVar3 = (int)((ulonglong)uVar5 >> 0x20);
    if ((iVar3 == 6) ||
       (uVar5 = FUN_0c1b5b34(*(undefined4 *)(param_1 + 0x10),(int)uVar5,1),
       iVar3 = (int)((ulonglong)uVar5 >> 0x20), iVar4 = (int)uVar5, iVar4 == 0)) {
      if ((0xfffffff4 < param_8) && (iVar4 = *param_7, *param_7 = iVar4 + -1, iVar4 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar3,param_7,param_8);
      }
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = FUN_0c1df45c(param_1,0x4000,param_3,param_4,iVar4,param_6,param_7,param_8,0x4000);
      if (0xd3 < iVar4) {
        piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar4 * 4);
        iVar3 = *piVar2 + -1;
        *piVar2 = iVar3;
        if (iVar3 < 1) {
          FUN_0c1b3ab0();
        }
      }
    }
    return uVar1;
  }
  uVar1 = FUN_0c1df9b0();
  return uVar1;
}


