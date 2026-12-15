// FUN_0c6d46d4 @ 0xc6d46d4  (thumb)

void FUN_0c6d46d4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 != 0) {
    switch(param_2) {
    case 0:
    case 7:
      iVar2 = FUN_0ca41974(0x2cc6e418);
      break;
    case 1:
      iVar2 = FUN_0ca41974(0x2cc6e428);
      break;
    default:
      goto SUB_0c596cf0;
    case 5:
      iVar2 = FUN_0ca41974(0x2cc6e43c);
      break;
    case 6:
      iVar2 = FUN_0ca41974(0x2cc6e450);
    }
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar2 == 0) {
      if (iVar1 != 0) {
SUB_0c596cf0:
        (*(code *)0x1c029299)(iVar1,1,param_3,param_4);
        return;
      }
    }
    else {
      func_0x0c595c20();
      if (*(int *)(param_1 + 0x10) != 0) {
        (*(code *)0x1c029345)(*(int *)(param_1 + 0x10),1,param_3,param_4);
        return;
      }
    }
  }
  return;
}


