// FUN_0c2187e8 @ 0xc2187e8  (thumb)

void FUN_0c2187e8(void)

{
  undefined4 in_r3;
  
  FUN_0c06b0e8(6,0x2c69a019,0x2c699da0,0x2c69c12b,in_r3);
  if (iRam200caddc != 0) {
    FUN_0c06b0e8(6,0x2c69a035,0x2c699da0,0x2c69c0ba,in_r3);
    FUN_0c3e6f20(iRam200caddc);
    iRam200caddc = 0;
  }
  if (iRam200cade0 != 0) {
    FUN_0c2184ec();
  }
  if (iRam200cad7c != 0) {
    FUN_0c2170bc();
  }
  FUN_0c218370(uRam200cad80,uRam200cad84);
  uRam200cad80 = 0;
  uRam200cad84 = 0;
  uRam200cad78 = 0;
  return;
}


