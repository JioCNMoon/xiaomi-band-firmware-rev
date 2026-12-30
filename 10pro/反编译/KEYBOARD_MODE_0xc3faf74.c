// KEYBOARD_MODE @ 0xc3faf74  (thumb)

void KEYBOARD_MODE(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb86408,0x2cbd9440,0x2cd18fec);
    return;
  }
  iVar1 = FUN_0c3fadbc();
  if (iVar1 == 0) {
    FUN_0c130d20(4,0x2cb86430,0x2cbd9440,0x2cd18fec,param_1);
    if (cRam2010c518 == '\0') {
      iVar1 = 0x2cb86344;
      FUN_0c130d20(6,0x2cb864a4,0x2cbd9440,0x2cd18fec,0x2cb86344);
    }
    else {
      FUN_0c130d20(4,0x2cb8644c,0x2cbd9440,0x2cd18fec,param_1);
      iVar1 = iRam2010c514;
      if (iRam2010c514 == 0) {
        FUN_0c130d20(6,0x2cb86478,0x2cbd9440,0x2cd18fec,param_1);
        iVar1 = NMkh(0x2cb297c0);
      }
    }
  }
  FUN_0c130d20(6,0x2cb864c8,0x2cbd9440,0x2cd18fec,iVar1);
  iVar2 = NMkh(0x2cb297c0);
  if ((iVar2 != 0) && (iVar2 = FUN_0c13065c(iVar1,iVar2), iVar2 == 0)) {
    FUN_0c130d20(6,0x2cb864dc,0x2cbd9440,0x2cd19018,iVar1);
    return;
  }
  FUN_0c142610(0x2cb297c0,iVar1,1);
  FUN_0c224a98(0,0x2cb3ed5c,iVar1,0,0);
  if (param_2 == 0) {
    iVar1 = iRam2010c514;
    if (iRam2010c514 == 0) {
      iVar1 = 0x2cb86344;
    }
    cRam2010c518 = '\x01';
    FUN_0c224a98(0,0x2cb864f8,iVar1,0,0);
  }
  func_0x0c4c90d0(0);
  binary_parse_get_animation(0x2cb86510);
  FUN_0c9fe3bc(0x2cb86510);
  FUN_0c981584(3,0,1);
  FUN_0c130d20(6,0x2cb86520,0x2cbd9440,0x2cd18fec,iVar1);
  return;
}


