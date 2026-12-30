// FUN_0c1d6dc8 @ 0xc1d6dc8  (thumb)

undefined4
FUN_0c1d6dc8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
            uint param_6)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined1 auStack_30 [24];
  
  if (param_6 == 0 && (0x7fffffff < param_5) <= param_6) {
    uVar1 = FUN_0c1c7bf8();
    return uVar1;
  }
  FUN_0c12a8bc(auStack_30,0x18,0x2cb4278c,param_4,param_5,param_6);
  uVar1 = func_0x0c4c85b0(auStack_30);
  uVar4 = FUN_0c1d4b50(param_1,auStack_30,uVar1);
  if (((int)((ulonglong)uVar4 >> 0x20) != 6) &&
     (iVar2 = FUN_0c1b5b34(*(undefined4 *)(param_1 + 0x10),(int)uVar4,1), iVar2 != 0)) {
    uVar1 = FUN_0c1c7794(param_1,0,param_3,param_4,iVar2,param_6,param_3,param_4,0);
    if (0xd3 < iVar2) {
      piVar3 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar2 * 4);
      iVar2 = *piVar3 + -1;
      *piVar3 = iVar2;
      if (iVar2 < 1) {
        FUN_0c1b3ab0();
      }
    }
    return uVar1;
  }
  return 0;
}


