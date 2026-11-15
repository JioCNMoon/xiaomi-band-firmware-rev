// miwear_companion_device_id @ 0xc495514  (FUN_0c3a2658)

int miwear_companion_device_id(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if ((*(char *)(param_2 + 8) == 'J') && (iVar2 = func_0x0c4c81c0(uRam20112360,1), iVar2 != 0)) {
    func_0x0c4951d8();
    iVar1 = func_0x0c9b29bc();
    if (iVar1 == 0) {
      func_0x0c4c8960(uRam20112354,1);
      isArray(*(undefined4 *)(iRam20112350 + 8),0);
    }
    else {
      isArray(*(undefined4 *)(iRam20112350 + 8),1);
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}


