// FUN_0c7ad08a @ 0xc7ad08a  (thumb)

void FUN_0c7ad08a(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x38);
  if (*(int *)(param_1 + 0x40) != 0) {
    if (param_2 == 0) {
      FUN_0c87ee40();
      if (iVar1 != 0) {
        (*(code *)0x1c029345)(iVar1,1,param_3,param_4);
        return;
      }
    }
    else {
      FUN_0c87edfc();
      if (iVar1 != 0) {
        (*(code *)0x1c029299)(iVar1,1,param_3,param_4);
        return;
      }
    }
  }
  return;
}


