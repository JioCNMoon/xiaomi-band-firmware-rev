// FUN_0c7ad43c @ 0xc7ad43c  (thumb)

void FUN_0c7ad43c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    func_0x0c5963f0(*(int *)(param_1 + 0x34),param_1);
    if (param_2 == 0) {
      FUN_0c7ad0c4();
      iVar1 = *(int *)(param_1 + 0x34);
    }
    else {
      FUN_0c7ad0f0(*(undefined4 *)(param_1 + 0x34));
      iVar1 = *(int *)(param_1 + 0x34);
    }
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 0x38);
      if (*(int *)(iVar1 + 0x40) != 0) {
        if (param_2 == 0) {
          FUN_0c87ee40();
          if (iVar2 != 0) {
            (*(code *)0x1c029345)(iVar2,1,param_3,param_4);
            return;
          }
        }
        else {
          FUN_0c87edfc();
          if (iVar2 != 0) {
            (*(code *)0x1c029299)(iVar2,1,param_3,param_4);
            return;
          }
        }
      }
      return;
    }
    return;
  }
  return;
}


