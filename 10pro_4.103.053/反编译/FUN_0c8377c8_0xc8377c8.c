// FUN_0c8377c8 @ 0xc8377c8  (thumb)

int FUN_0c8377c8(void)

{
  int iVar1;
  
  if (iRam20115d48 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6d22c,0x2ccbb310,0x2cdedc7c);
  }
  else {
    iVar1 = FUN_0c837278();
    if (iVar1 != 0) {
      iVar1 = FUN_0c836b00(0);
      goto LAB_0c8377de;
    }
  }
  iVar1 = 0;
LAB_0c8377de:
  if (cRam200ea278 != iVar1) {
    FUN_0ca4ef40(6,0,0x2ccb34f0,0x2ccbb310,0x2cdedc94,(int)cRam200ea278,iVar1);
    cRam200ea278 = (char)iVar1;
  }
  return iVar1;
}


