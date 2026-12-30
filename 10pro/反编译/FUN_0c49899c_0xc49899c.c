// FUN_0c49899c @ 0xc49899c  (thumb)

void FUN_0c49899c(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  func_0x0c4c91b0(uRam201125e8,1);
  func_0x0c4c8960(uRam201125e4,1);
  iVar2 = FUN_0c9a7a18(uRam2011252c);
  if (iVar2 != 0) {
    FUN_0c9a7a18(uRam2011252c);
    iRam20112578 = FUN_0c12bcd8();
  }
  iVar2 = FUN_0c9a7a18(uRam20112530);
  if (iVar2 != 0) {
    FUN_0c9a7a18(uRam20112530);
    uRam20112574 = FUN_0c12bcd8();
  }
  if (((cRam20112540 == '\x01') && (iRam20112528 != 0)) && (iVar2 = FUN_0c9a7a18(), iVar2 != 0)) {
    uVar3 = FUN_0c9a7a18(iRam20112528);
    uVar1 = uRam20112538;
    uVar4 = func_0x0c4c85b0(uRam20112538);
    iVar2 = FUN_0c130c48(uVar3,uVar1,uVar4);
    if (iVar2 == 0) {
      if (iRam20112578 == 0xc) {
        iRam20112578 = 0;
      }
    }
    else if (iRam20112578 != 0xc) {
      iRam20112578 = iRam20112578 + 0xc;
    }
  }
  FUN_0c9b2574(0x20112570,0x20112544);
  FUN_0c981584(0x16000b,0,1);
  FUN_0c981584(0x160010,0,1);
  return;
}


