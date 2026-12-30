// FUN_0c496a5c @ 0xc496a5c  (thumb)

void FUN_0c496a5c(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  func_0x0c4c91b0(uRam201124c4,1);
  func_0x0c4c8960(uRam201124b8,1);
  iVar2 = FUN_0c9a7a18(uRam201123fc);
  if (iVar2 != 0) {
    FUN_0c9a7a18(uRam201123fc);
    iRam2011241c = FUN_0c12bcd8();
  }
  iVar2 = FUN_0c9a7a18(uRam20112400);
  if (iVar2 != 0) {
    FUN_0c9a7a18(uRam20112400);
    uRam20112418 = FUN_0c12bcd8();
  }
  if (((cRam20112410 == '\x01') && (iRam201123f8 != 0)) && (iVar2 = FUN_0c9a7a18(), iVar2 != 0)) {
    uVar3 = FUN_0c9a7a18(iRam201123f8);
    uVar1 = uRam20112408;
    uVar4 = func_0x0c4c85b0(uRam20112408);
    iVar2 = FUN_0c130c48(uVar3,uVar1,uVar4);
    if (iVar2 == 0) {
      if (iRam2011241c == 0xc) {
        iRam2011241c = 0;
      }
    }
    else if (iRam2011241c != 0xc) {
      iRam2011241c = iRam2011241c + 0xc;
    }
  }
  FUN_0c9b23c4(0x20112440,0x20112414);
  FUN_0c981584(0x16000d,0,1);
  FUN_0c981584(0x16000b,0,1);
  return;
}


