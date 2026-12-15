// FUN_0c78c318 @ 0xc78c318  (thumb)

/* WARNING: Possible PIC construction at 0x0c78c362: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c78c366) */

void FUN_0c78c318(int param_1,uint param_2)

{
  if (((cRam2010f8cc != '\0') && (iRam2010f8d0 == param_1)) && (bRam2010f8cd == param_2)) {
    if (iRam2010f8d4 != 0) {
      func_0x0c596b38();
      iRam2010f8d4 = 0;
    }
    iRam2010f8d0 = 0;
    bRam2010f8cd = 0;
    cRam2010f8cc = 0;
    FUN_0ca2a488(0x2cc94944);
    FUN_0ca2a488(0x2cc9496c);
    (*(code *)0x1c05d545)(0x2cc94944);
    return;
  }
  return;
}


