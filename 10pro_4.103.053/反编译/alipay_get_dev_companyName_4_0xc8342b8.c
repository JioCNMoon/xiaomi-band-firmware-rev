// alipay_get_dev_companyName_4 @ 0xc8342b8  (thumb)

undefined1 alipay_get_dev_companyName_4(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  
  if (cRam20115ae8 == '\0') {
    uVar3 = 0;
    if (*param_2 == 0x1000004) {
      if (iRam201159f8 != 0) {
        iVar1 = FUN_0c895dfc();
        iVar2 = FUN_0c895d3c(iRam201159f8);
        if ((((iVar1 != 0) && (iVar2 != 0)) && (*(int *)(iVar2 + 0x28) != 0)) &&
           (iVar1 = func_0x0c597210(iVar1,1), iVar1 != 0)) {
          func_0x0c595d70(iVar1,0,0);
        }
      }
      FUN_0c833944();
      uVar3 = 1;
    }
    return uVar3;
  }
  return 0;
}


