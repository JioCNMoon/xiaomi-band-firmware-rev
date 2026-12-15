// FUN_0cb21fd4 @ 0xcb21fd4  (thumb)

int FUN_0cb21fd4(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = func_0x0cbbb1f8();
  iVar2 = FUN_0cb2a66c(0x2cd15a28,uVar1);
  if (iVar2 == 0) {
    FUN_0cb2a138(0x2cd15a48,0x2cd11cc8,0x2cd15a34,0x2ce931ac,0x2b);
    iVar2 = -1;
  }
  else {
    uVar1 = func_0x0cbbb1f8(param_1);
    func_0x0cbbb510(iVar2,0,uVar1);
    iVar2 = FUN_0cb2391c(param_1,0x2cc13678,iVar2);
    if (iVar2 != 0) {
      FUN_0cb2a138(0x2cd15a78,0x2cbbff2c,0x2cd15a34,0x2ce931ac,0x31,iVar2);
      iVar2 = 0;
    }
  }
  return iVar2;
}


