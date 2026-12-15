// FUN_0c997b2c @ 0xc997b2c  (thumb)

void FUN_0c997b2c(void)

{
  int iVar1;
  char cStack_7c;
  char cStack_7b;
  char cStack_79;
  
  if (cRam2011e3d1 != '\0' || cRam2011e3d2 != '\0') {
    func_0x0cbbb510(&cStack_7c,0,100);
    if (cRam2011e530 == '\0') {
      if (cRam200ec1ca == '\x01') {
        iVar1 = 4;
      }
      else {
        iVar1 = 1;
      }
    }
    else if (cRam200ec1ca == '\x01') {
      pcRam2011e498 = &cStack_7c;
      sRam2011e494 = 100;
      iVar1 = FUN_0c99e9a4(0xd,0x2ce12054,0xc9975c1);
      if (iVar1 == 0) {
        FUN_0c99d0f8(uRam2011e3fc,10000);
        if (sRam2011e494 != 5) {
          FUN_0ca4ef40(3,0,0x2ccf245c);
          return;
        }
        if (((cStack_7c == '@') && (cStack_7b == '\x02')) && (cStack_79 == '\0')) {
          cRam2011e3d2 = cStack_79;
          cRam2011e3d1 = cStack_79;
          return;
        }
        FUN_0ca4ef40(3,0,0x2ccf2498);
        return;
      }
    }
    else {
      iVar1 = 1;
    }
    FUN_0ca4ef40(3,0,0x2ccf2424,iVar1);
  }
  return;
}


