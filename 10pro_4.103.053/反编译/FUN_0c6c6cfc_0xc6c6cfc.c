// FUN_0c6c6cfc @ 0xc6c6cfc  (thumb)

undefined4 FUN_0c6c6cfc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(iRam200eb21c + 4))(param_2);
  if ((iVar1 != 0) && (iVar2 = FUN_0c6c65d4(param_1,iVar1), iVar2 != 0)) {
    FUN_0c6c882c(param_1,2,iVar2);
    FUN_0c6c6370(param_1,iVar2);
    FUN_0c6c6bd0(param_1);
    FUN_0ca4ef40(6,0,0x2cc6c5c8,0x2cc6cf4c,0x2cdd1b98,*(undefined4 *)(iVar1 + 0x10));
    return 1;
  }
  return 0;
}


