// FUN_0c44fd7c @ 0xc44fd7c  (thumb)

void FUN_0c44fd7c(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c9b2f3c();
  if (iVar1 != 2) {
    if (iRam201101bc != 0) {
      if ((cRam200d9988 == '\x11') && (pcRam200d99bc != (code *)0x0)) {
        (*pcRam200d99bc)(0x200d9960);
        cRam200d9988 = '\x12';
      }
      FUN_0c130d20(6,0x2cb99038,0x2cb98d18,0x2cd1f9fc,uRam200d09bc);
      FUN_0c44b424(uRam200d09bc);
      FUN_0c130d20(6,0x2cb99060,0x2cb98d18,0x2cd1f9fc);
      FUN_0c44b2c8(param_1);
      return;
    }
    FUN_0c130d20(3,0x2cb98fdc,0x2cb98d18,0x2cd1f9fc);
  }
  FUN_0c44b2c8(param_1);
  return;
}


