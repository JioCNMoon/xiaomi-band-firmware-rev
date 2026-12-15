// FUN_0cb1a8c8 @ 0xcb1a8c8  (thumb)

void FUN_0cb1a8c8(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  
  for (iVar1 = 0; iVar1 < 0x40; iVar1 = iVar1 + 1) {
    param_3 = *(byte *)(param_1 + iVar1 + 0x68) ^ 0x6a;
    *(char *)(param_1 + iVar1 + 0x68) = (char)param_3;
  }
  FUN_0cb1a798(param_1,param_2,param_3,iVar1,param_4);
  FUN_0cb1a6d0(param_1);
  FUN_0cb1a724(param_1,param_1 + 0x68,0x40);
  FUN_0cb1a724(param_1,param_2,0x20);
  FUN_0cb1a798(param_1,param_2);
  return;
}


