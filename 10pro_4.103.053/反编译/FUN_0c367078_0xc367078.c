// FUN_0c367078 @ 0xc367078  (thumb)

void FUN_0c367078(uint param_1,int param_2)

{
  int iVar1;
  undefined4 *puStack_24;
  uint uStack_20;
  undefined4 uStack_4;
  
  uStack_20 = param_1;
  FUN_0ca4ef40(7,0,0x2cc00d84);
  if (param_1 == 1) {
    if (cRam200d3564 != '\0') {
      FUN_0c35f69c();
      cRam200d3564 = '\0';
      if (param_2 == 0) {
        FUN_0c54c84c(0x2cc00cf8,0);
        FUN_0c54c278();
      }
      uStack_4 = 0x2cbd985c;
      goto LAB_0c3670de;
    }
  }
  else {
    if (param_1 != 2) {
      if (param_1 == 0) {
        if (cRam200d3565 == '\0') {
          return;
        }
        FUN_0c3674e4();
        cRam200d3565 = (char)param_1;
        if (param_2 == 0) {
          FUN_0c54c84c(0x2cc00d1c,0);
          FUN_0c54c278();
        }
        uStack_4 = 0x2cc00c98;
      }
      else {
        if (param_2 == 0) {
          FUN_0c54c84c(0,0);
          FUN_0c54c278();
        }
        if ((param_1 & 0xff) < 3) {
          uStack_4 = *(undefined4 *)((param_1 & 0xff) * 4 + 0x2cda18e0);
        }
        else {
          uStack_4 = 0x2ccef414;
        }
      }
LAB_0c3670de:
      iVar1 = FUN_0ca4efc4();
      if (iVar1 != 0) {
        puStack_24 = &uStack_4;
        FUN_0c9fbb04(6,0,0x2cc00d90,&puStack_24);
      }
      return;
    }
    uRam200d3566 = 0;
  }
  return;
}


