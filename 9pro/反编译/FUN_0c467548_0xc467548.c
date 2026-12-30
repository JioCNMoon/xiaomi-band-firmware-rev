// FUN_0c467548 @ 0xc467548  (thumb)

void FUN_0c467548(void)

{
  int iVar1;
  int unaff_r4;
  undefined1 unaff_r5;
  int unaff_r6;
  float unaff_s18;
  
  iVar1 = FUN_0c4865e4();
  if (iVar1 == 0) {
LAB_0c467572:
    *(char *)(unaff_r4 + 4) = (char)unaff_r6;
  }
  else {
    if (unaff_r6 == 2) {
      if ((unaff_s18 != 500.0 && unaff_s18 < 500.0 == NAN(unaff_s18)) &&
         ((ushort)(*(short *)(unaff_r4 + 0x20) - 0x321U) < 499)) goto LAB_0c467572;
    }
    *(undefined1 *)(unaff_r4 + 4) = unaff_r5;
  }
  FUN_0c466604();
  *(undefined1 *)(unaff_r4 + 2) = 0;
  return;
}


