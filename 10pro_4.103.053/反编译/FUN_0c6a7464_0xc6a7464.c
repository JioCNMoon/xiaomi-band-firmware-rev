// FUN_0c6a7464 @ 0xc6a7464  (thumb)

void FUN_0c6a7464(int param_1,undefined1 param_2,uint param_3,undefined4 param_4)

{
  longlong lVar1;
  longlong lVar2;
  
  if (param_1 == 0) {
    return;
  }
  if (param_3 < *(uint *)(param_1 + 0xc)) {
    lVar1 = FUN_0c915068(param_3,0,param_3,*(uint *)(param_1 + 0xc),param_4);
    lVar2 = FUN_0c915068(*(undefined4 *)(param_1 + 0xc),0);
    if (lVar1 == lVar2) {
      return;
    }
  }
  *(undefined1 *)(param_1 + 9) = param_2;
  *(uint *)(param_1 + 0xc) = param_3;
  return;
}


