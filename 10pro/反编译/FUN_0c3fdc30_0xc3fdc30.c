// FUN_0c3fdc30 @ 0xc3fdc30  (thumb)

void FUN_0c3fdc30(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  char *unaff_r4;
  int unaff_r7;
  undefined8 uVar2;
  undefined4 uStack00000000;
  
  uStack00000000 = 0x2cb96a90;
  if ((param_4 & 0x10) != 0) {
    uStack00000000 = param_3;
  }
  bRam2010c9b4 = (byte)((param_4 << 0x1b) >> 0x1f);
  FUN_0c130d20(6,0x2cb878b4,0x2cb877e8,0x2cd1977c);
  cVar1 = *unaff_r4;
  if ((cRam2010c970 == '\x02') && (cVar1 == '\x01')) {
    FUN_0c130d20(6,0x2cb878cc,0x2cb877e8,0x2cd1977c);
    *(undefined4 *)(unaff_r7 + 4) = 4;
    uVar2 = FUN_0c131664(0);
    uStack00000000 = 0;
    FUN_0c9e447c(0xf,0,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
    cVar1 = *unaff_r4;
  }
  cRam2010c970 = cVar1;
  return;
}


