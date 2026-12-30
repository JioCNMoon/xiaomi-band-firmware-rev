// FUN_0c9851f8 @ 0xc9851f8  (thumb)

byte FUN_0c9851f8(undefined4 param_1)

{
  byte bVar1;
  int unaff_r5;
  int unaff_r7;
  
  FUN_0c9850b4(param_1,unaff_r7 + 6,unaff_r7 + 7);
  bVar1 = *(byte *)(unaff_r7 + 6);
  if ((((bVar1 == 0) && (*(char *)(unaff_r7 + 7) != '\0')) && (*(char *)(unaff_r5 + 5) != '\0')) &&
     (*(char *)(unaff_r5 + 6) == '\0')) {
    FUN_0c981584(0x11,0,0);
    FUN_0c130d20(6,0x2ccaa880,0x2ccaa634,0x2cdb9a4c);
  }
  return bVar1 ^ 1;
}


