// FUN_0c997a60 @ 0xc997a60  (thumb)

undefined1 FUN_0c997a60(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char cStack_7c;
  char cStack_7b;
  char cStack_79;
  
  func_0x0cbbb510(&cStack_7c,0,100);
  uVar1 = 0x2ce12044;
  if (param_1 != 1) {
    uVar1 = 0x2ce12054;
  }
  if (cRam2011e530 == '\0') {
    if (cRam200ec1ca == '\x01') {
      iVar2 = 4;
    }
    else {
      iVar2 = 1;
    }
  }
  else if (cRam200ec1ca == '\x01') {
    pcRam2011e498 = &cStack_7c;
    sRam2011e494 = 100;
    iVar2 = FUN_0c99e9a4(0xd,uVar1,0xc9975c1);
    if (iVar2 == 0) {
      FUN_0c99d0f8(uRam2011e3fc,10000);
      if (sRam2011e494 != 5) {
        FUN_0ca4ef40(3,0,0x2ccf245c);
        return 3;
      }
      if (((cStack_7c == '@') && (cStack_7b == '\x02')) && (cStack_79 == '\0')) {
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2ccf2498,cStack_79);
      return 3;
    }
  }
  else {
    iVar2 = 1;
  }
  FUN_0ca4ef40(3,0,0x2ccf2424,iVar2);
  return 3;
}


