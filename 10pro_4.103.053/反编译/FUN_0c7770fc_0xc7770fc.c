// FUN_0c7770fc @ 0xc7770fc  (thumb)

undefined4 FUN_0c7770fc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c780954();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc8eb14,0x2cca1904,0x2cddcf94);
  }
  else {
    iVar1 = FUN_0c5f323c(iVar1,0x2cddcf8c,param_1,param_2);
    if (-1 < iVar1) {
      return param_2;
    }
    FUN_0ca4ef40(3,0,0x2cc8eb40,0x2cca1904,0x2cddcf94,iVar1);
  }
  return 0;
}


