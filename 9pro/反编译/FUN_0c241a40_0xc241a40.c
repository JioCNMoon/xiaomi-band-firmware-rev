// FUN_0c241a40 @ 0xc241a40  (thumb)

void FUN_0c241a40(void)

{
  int iVar1;
  
  FUN_0c06b0e8(6,0x2c6a97d8,0x2c6a98b9,0x2c6ab918);
  uRam200cc0a1 = 0;
  uRam200cc47c = 0;
  optsId();
  FUN_0c3dcaec(0x2c6a98b9);
  if (iRam200cc22c != 0) {
    FUN_0c3ccae8();
    iRam200cc22c = 0;
  }
  if (iRam200cc1b8 != 0) {
    dateMonthLow();
  }
  iRam200cc1b8 = 0;
  FUN_0c417d44(0x2c6a37cc);
  iVar1 = FUN_0c2e6c48();
  if (iVar1 != 0) {
    bg_img_opa(0x2201,1);
  }
  if (iRam200cc184 != 0) {
    FUN_0c1c2cf2();
    iRam200cc184 = 0;
  }
  return;
}


