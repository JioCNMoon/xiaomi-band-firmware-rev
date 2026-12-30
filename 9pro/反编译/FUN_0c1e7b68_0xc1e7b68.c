// FUN_0c1e7b68 @ 0xc1e7b68  (thumb)

undefined4 FUN_0c1e7b68(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    FUN_0c1d8498();
    uVar2 = 0;
  }
  else {
    iVar1 = func_0x0c434888(param_2);
    if (iVar1 + 1U < 0x200) {
      iVar1 = func_0x0c434888(param_2);
      iVar1 = iVar1 + 1;
    }
    else {
      iVar1 = 0x200;
    }
    uVar2 = FUN_0c1d998c(param_1);
    FUN_0c068350(uVar2,iVar1,0x2c64bb12,param_2);
  }
  return uVar2;
}


