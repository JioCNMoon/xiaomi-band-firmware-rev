// FUN_0c79a69a @ 0xc79a69a  (thumb)

void FUN_0c79a69a(void)

{
  int iVar1;
  undefined1 in_r3;
  
  uRam20111460 = in_r3;
  iVar1 = FUN_0ca4eea8(0x2cc58d50,0x2cc5cc48,3);
  if (iVar1 == 0) {
    uRam20111454 = 0x2cde28e4;
    uRam20111458 = 0x4b;
  }
  else {
    iVar1 = FUN_0ca4eea8(0x2cc58d50,0x2cc92eac,3);
    if (iVar1 == 0) {
      uRam20111454 = 0x2cde2760;
      uRam20111458 = 0x49;
    }
    else {
      iVar1 = FUN_0ca4eea8(0x2cc58d50,0x2cc58d50,3);
      if (iVar1 == 0) {
        uRam20111454 = 0x2cde27f4;
        uRam20111458 = 0x40;
      }
      else {
        iVar1 = FUN_0ca4eea8(0x2cc58d50,0x2cc58d4c,3);
        if (iVar1 == 0) {
          uRam20111454 = 0x2cde2874;
          uRam20111458 = 0x37;
        }
        else {
          iVar1 = FUN_0ca4eea8(0x2cc58d50,0x2cc58e34,3);
          if ((iVar1 == 0) || (iVar1 = FUN_0ca4eea8(0x2cc58d50,0x2cc58e38,3), iVar1 == 0)) {
            uRam20111454 = 0;
            uRam20111458 = 0;
          }
        }
      }
    }
  }
  uRam2011145c = 0x2cc58d50;
  FUN_0ca4ef40(6,0,0x2cc9735c,0x2cca1904,0x2cde26e4,0x2cc58d50);
  return;
}


