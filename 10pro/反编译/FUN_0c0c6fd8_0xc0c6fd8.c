// FUN_0c0c6fd8 @ 0xc0c6fd8  (thumb)

void FUN_0c0c6fd8(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == 2) {
    if (param_2 != 2) {
      if (iRam2013dddc != 0) {
        func_0x0c0c7e68(1);
        FUN_0c09f4dc(*(undefined4 *)(iRam2013dddc + 0xc));
        func_0x0c0c7e68(0);
      }
      if (cRam2013de7c == '\0') {
        FUN_0c0a9fa0(2,0x2cca9e50,0xfc,0x2cdb9640,0x2cca9ec8);
      }
      else {
        iVar1 = func_0x0c0c7810(0x2013de80);
        if (-1 < iVar1) {
          cRam2013de7c = 0;
          return;
        }
        FUN_0c0a9fa0(3,0x2cca9e50,0x101,0x2cdb9640,0x2cca9edc);
      }
    }
  }
  else if (param_2 == 2) {
    FUN_0c0c6f48(0);
    return;
  }
  return;
}


