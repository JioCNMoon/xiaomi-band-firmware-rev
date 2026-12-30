// FUN_0c1d7f1e @ 0xc1d7f1e  (thumb)

void FUN_0c1d7f1e(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  FUN_0c1d7ece(param_1,param_3,param_3,param_4,param_4);
  if (param_4 == 0) {
    uVar2 = FUN_0c1d7096(param_2,param_3,*(undefined4 *)(param_2 + 8));
    uVar1 = FUN_0c1d70a2((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0);
    if (*(int *)(param_2 + 8) != 0) {
      FUN_0c1d70a2(uVar1,*(int *)(param_2 + 8),param_3);
    }
    *(undefined4 *)(param_2 + 8) = param_3;
    if (*(int *)(param_2 + 4) == 0) {
      *(undefined4 *)(param_2 + 4) = param_3;
    }
  }
  else {
    uVar2 = FUN_0c1d7096(param_2,param_3,0);
    uVar1 = FUN_0c1d70a2((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),*(undefined4 *)(param_2 + 4));
    if (*(int *)(param_2 + 4) != 0) {
      FUN_0c1d7096(uVar1,*(int *)(param_2 + 4),param_3);
    }
    *(undefined4 *)(param_2 + 4) = param_3;
    if (*(int *)(param_2 + 8) == 0) {
      *(undefined4 *)(param_2 + 8) = param_3;
    }
  }
  return;
}


