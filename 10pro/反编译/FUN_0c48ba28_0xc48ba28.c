// FUN_0c48ba28 @ 0xc48ba28  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c48ba28(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uStack_1c;
  
  FUN_0c130d20(6,0x2cba8b24,0x2cba859c,0x2cd242e4);
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cba8694,0x2cba859c,0x2cd242e4);
    return;
  }
  iRam20111bf0 = param_1;
  func_0x0c4c8a30(param_1);
  uRam20111be8 = 0;
  uRam20111bce = 0;
  uRam20111bec = 0;
  uRam20111bcd = 0;
  uRam20111be4 = 0;
  uRam20111be0 = 0;
  uVar1 = func_0x0c4c81e0(iRam20111bf0,0);
  func_0x0c4c8628(uVar1,0xc0);
  func_0x0c4c83f8(uVar1,0,0);
  func_0x0c4c8500(uVar1,0x2b,0);
  func_0x0c4c8770(uVar1,0,0);
  func_0x0c4c8240(uVar1,0);
  func_0x0c4c8ef0(uVar1,iRam20111bf0,2,0,0x5e);
  func_0x0c4c8960(uVar1,2);
  func_0x0c4c83f0(uVar1,_FUN_0c48bbf0,1,0);
  func_0x0c4c83f0(uVar1,_FUN_0c48bbf0,8,0);
  func_0x0c4c91b0(uVar1,0x10);
  uVar1 = func_0x0c4c8d58(uVar1,0);
  func_0x0c4c8960(uVar1,2);
  func_0x0c4c83f0(uVar1,_FUN_0c48bbf0,1,0);
  func_0x0c4c83f0(uVar1,_FUN_0c48bbf0,8,0);
  func_0x0c4c91b0(uVar1,0x10);
  func_0x0c4c7fa0(uVar1,0x2cba89ec);
  func_0x0c4c9188(uVar1,9,0,0);
  uRam20111be0 = uVar1;
  uVar1 = FUN_0c988474(iRam20111bf0);
  func_0x0c4c8628(uVar1,0x60);
  uStack_1c = uStack_1c & 0xff000000;
  FUN_0c988510(uVar1,uStack_1c);
  func_0x0c4c83f8(uVar1,0xff,0);
  func_0x0c4c8960(uVar1,2);
  func_0x0c4c83f0(uVar1,&UNK_0c54b24d,7,0);
  func_0x0c4c8ef0(uVar1,iRam20111bf0,5,0,0xffffffec);
  if (cRam20111bdd == '\x03') {
    FUN_0c9884ec(uVar1,0x2cba87b0);
  }
  else {
    if (cRam20111bdd == '\x05') {
      uVar2 = 0x2cba87dc;
    }
    else {
      uVar2 = 0x2cba8808;
      cRam20111bdd = '\0';
    }
    FUN_0c9884ec(uVar1,uVar2);
  }
  uRam20111bd0 = FUN_0c981450(9,&UNK_0c54b9d1,0);
  uRam20111bb8 = 2;
  func_0x0c4c7ab8(iRam20111bf0);
  return;
}


