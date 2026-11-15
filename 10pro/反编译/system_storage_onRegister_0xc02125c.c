// system_storage_onRegister @ 0xc02125c  (FUN_0c3a2658)

undefined4 system_storage_onRegister(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    func_0x0c0295c4(2,0x2009e9bf,0x2009e995,param_4,param_4);
    uVar1 = 1;
  }
  else if (*(int *)(param_1 + 0x84) == 0) {
    func_0x0c0295c4(2,0x2009e9bf,0x2009e9c3,0,param_4);
    uVar1 = 2;
  }
  else if (param_2 < 4) {
    *(char *)(param_1 + 0x88) = (char)param_2;
    uVar1 = 0;
  }
  else {
    func_0x0c0295c4(2,0x2009e9bf,0x2009e9f7,*(int *)(param_1 + 0x84),param_4);
    uVar1 = 3;
  }
  return uVar1;
}


