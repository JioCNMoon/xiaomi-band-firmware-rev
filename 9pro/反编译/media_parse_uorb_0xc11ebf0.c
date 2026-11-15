// media_parse_uorb @ 0xc11ebf0  (thumb)

void media_parse_uorb(undefined4 param_1,ushort param_2,undefined4 param_3,char param_4)

{
  code *pcVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  char in_ZR;
  
  if (in_ZR == '\0') {
    param_2 = (ushort)(byte)(param_4 + -0x10 + (char)param_2);
  }
  *(ushort *)(unaff_r4 + 2) = param_2;
  pcVar1 = *(code **)(unaff_r5 + 0x1c4);
  *(int *)(unaff_r7 + 0x1c) = unaff_r4;
  (*pcVar1)(0x62,unaff_r7 + 0x18);
  if (((int)((uint)*(byte *)(unaff_r5 + 0x9f) << 0x1f) < 0) ||
     (unaff_r8 = func_0x0c44e0d0(), unaff_r8 != 0)) {
    *(undefined1 *)(unaff_r5 + 0x14) = 1;
    *(char *)(unaff_r7 + 0x20) = (char)unaff_r8;
    (**(code **)(unaff_r5 + 0x1c4))(0x60,unaff_r7 + 0x20);
  }
  return;
}


