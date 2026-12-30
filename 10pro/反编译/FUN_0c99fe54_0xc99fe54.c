// FUN_0c99fe54 @ 0xc99fe54  (thumb)

void FUN_0c99fe54(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = func_0x0ca01068(param_2);
  uVar2 = func_0x0ca013c8(param_2);
  if (iVar1 == 8) {
    iVar1 = func_0x0ca00ad8(uVar2,8);
    if (iVar1 != 0) {
      func_0x0ca00540(uVar2,8);
      func_0x0ca00358(0x2cdba3ec,param_2);
      func_0x0ca000c0(uVar2,8);
      return;
    }
  }
  else if (iVar1 == 7) {
    func_0x0ca00b80(param_2);
    iVar1 = func_0x0ca00c60();
    if (iVar1 != 0) {
      return;
    }
    iVar1 = func_0x0ca00ad8(uVar2,8);
    if (iVar1 == 0) {
      return;
    }
    uVar3 = func_0x0ca00450(uVar2);
    if ((uVar3 & 1) == 0) {
      func_0x0ca004e0();
    }
    else {
      func_0x0ca000d8(uVar2,1);
    }
    func_0x0ca010e8(uVar2,0x1e,0);
    return;
  }
  func_0x0ca00358(0x2cdba3ec,param_2);
  return;
}


