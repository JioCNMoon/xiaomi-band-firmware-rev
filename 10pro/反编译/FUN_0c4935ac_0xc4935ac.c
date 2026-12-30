// FUN_0c4935ac @ 0xc4935ac  (thumb)

void FUN_0c4935ac(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar2 = func_0x0c4c8210();
  if (iVar2 != 7) {
    return;
  }
  func_0x0c4c91b0(uRam201121d0,1);
  func_0x0c4c8960(uRam201121cc,1);
  iVar2 = FUN_0c9a7a18(uRam201121dc);
  if (iVar2 != 0) {
    FUN_0c9a7a18(uRam201121dc);
    iRam201122a8 = FUN_0c12bcd8();
  }
  iVar2 = FUN_0c9a7a18(uRam201121e0);
  if (iVar2 != 0) {
    FUN_0c9a7a18(uRam201121e0);
    uRam201122a4 = FUN_0c12bcd8();
  }
  if (((cRam201121f0 == '\x01') && (iRam201121d8 != 0)) && (iVar2 = FUN_0c9a7a18(), iVar2 != 0)) {
    uVar3 = FUN_0c9a7a18(iRam201121d8);
    uVar1 = uRam201121e8;
    uVar4 = func_0x0c4c85b0(uRam201121e8);
    iVar2 = FUN_0c130c48(uVar3,uVar1,uVar4);
    if (iVar2 == 0) {
      if (iRam201122a8 == 0xc) {
        iRam201122a8 = 0;
      }
    }
    else if (iRam201122a8 != 0xc) {
      iRam201122a8 = iRam201122a8 + 0xc;
    }
  }
  FUN_0c9b23c4(0x201122a0,0x20112274);
  FUN_0c981584(0x16000d,0,1);
  return;
}


