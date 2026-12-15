// FUN_0cb4effa @ 0xcb4effa  (thumb)

int FUN_0cb4effa(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  if (param_3 != param_4) {
    return -2;
  }
  iVar1 = FUN_0cb4f718();
  if (iVar1 == 0) {
    iVar1 = FUN_0cb4f720(param_1);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    return -iVar1;
  }
  return -1;
}


