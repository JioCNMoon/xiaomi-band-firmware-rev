// FUN_0cb1a84a @ 0xcb1a84a  (thumb)

void FUN_0cb1a84a(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  
  if (param_3 < 0x41) {
    func_0x0cbbb388(param_1 + 0x68);
    func_0x0cbbb510(param_1 + 0x68 + param_3,0,0x40 - param_3);
  }
  else {
    FUN_0cb1a6d0();
    FUN_0cb1a724(param_1,param_2,param_3);
    FUN_0cb1a798(param_1,param_1 + 0x68);
    func_0x0cbbb510(param_1 + 0x88,0,0x20);
  }
  for (iVar1 = 0; iVar1 < 0x40; iVar1 = iVar1 + 1) {
    *(byte *)(param_1 + iVar1 + 0x68) = *(byte *)(param_1 + iVar1 + 0x68) ^ 0x36;
  }
  FUN_0cb1a6d0(param_1);
  FUN_0cb1a724(param_1,param_1 + 0x68,0x40);
  return;
}


