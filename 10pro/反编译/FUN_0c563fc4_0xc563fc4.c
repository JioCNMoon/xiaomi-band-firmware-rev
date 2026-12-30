// FUN_0c563fc4 @ 0xc563fc4  (thumb)

void FUN_0c563fc4(void)

{
  int iVar1;
  
  iVar1 = func_0x0c4c81c0(uRam2011ce98,1);
  if (iVar1 != 0) {
    FUN_0c130d20(6,0x2cbd8688,0x2cbd844c,0x2cd37370,cRam2011cec0,cRam2011cec1);
    if ((cRam2011cec0 != cRam2011cec1) || (3 < bRam2011ce88)) {
      func_0x0c4c8960(uRam2011ceac,1);
      func_0x0c4c8960(uRam2011cea8,1);
      func_0x0c4c8960(uRam2011cea0,1);
      func_0x0c4c91b0(uRam2011ce9c,1);
      func_0x0c4c8960(uRam2011ce98,1);
      func_0x0c4c8960(uRam2011ce94,1);
      if (iRam2011cec8 != 0) {
        func_0x0c4c8c08();
        iRam2011cec8 = 0;
      }
      if (iRam2011cec4 != 0) {
        func_0x0c4c8c08();
        iRam2011cec4 = 0;
      }
      iRam2011cec4 = func_0x0c4c7ed0(&UNK_0c6239bd,3000,0);
      cRam2011cec1 = cRam2011cec0;
      bRam2011ce88 = 0;
      return;
    }
    bRam2011ce88 = bRam2011ce88 + 1;
  }
  return;
}


