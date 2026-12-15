// FUN_0c90820e @ 0xc90820e  (thumb)

bool FUN_0c90820e(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_24 = in_r3;
  uStack_20 = in_r3;
  uStack_1c = in_r3;
  uStack_18 = in_r3;
  uStack_14 = in_r3;
  iVar1 = func_0x0c5975d8(0x20119b58);
  if (iVar1 + 1U < 0x15) {
    FUN_0ca46938(&uStack_24,0x14,0x2cbe8de4,0x20119b58);
  }
  else {
    FUN_0ca4ef40(3,0,0x2ccd8ed8,0x2cc18548,0x2ce05fac);
  }
  iVar1 = func_0x0c597140(&uStack_24,0x2cc5cea0);
  if (iVar1 == 0) {
    return true;
  }
  iVar1 = func_0x0c597140(&uStack_24,0x2cc5cea8);
  return iVar1 == 0;
}


