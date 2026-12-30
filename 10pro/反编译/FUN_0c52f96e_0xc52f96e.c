// FUN_0c52f96e @ 0xc52f96e  (thumb)

void FUN_0c52f96e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int unaff_r4;
  ushort *unaff_r5;
  int unaff_r7;
  undefined4 *unaff_r8;
  
  FUN_0c130d20(param_1,0x2cbcb1c8,param_3,0x2cd2ec70);
  *unaff_r8 = 0;
  unaff_r8[1] = 0;
  readjust_scroll();
  if (*(char *)(unaff_r7 + 8) == '\x01') {
    FUN_0c130d20(6,0x2cbcb230,0x2cbcb0cc,0x2cd2ec70);
    bVar1 = *(byte *)(unaff_r4 + 8);
  }
  else {
    FUN_0c530250();
    FUN_0c530eb0();
    FUN_0c12a8bc(0x20119524,0x40,0x2cb417c4);
    bVar1 = *(byte *)(unaff_r4 + 8);
  }
  *unaff_r5 = (ushort)bVar1;
  return;
}


