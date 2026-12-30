// FUN_0c5301ac @ 0xc5301ac  (thumb)

undefined4 FUN_0c5301ac(int param_1)

{
  int *unaff_r5;
  
  if ((-1 < *unaff_r5) || (param_1 != 0)) {
    FUN_0c130d20(3,0x2cbcb324,0x2cbcb2f4,0x2cd2ed2c);
    FUN_0c9e0b78(*unaff_r5);
    *unaff_r5 = -1;
  }
  pad_hor();
  FUN_0c130d20(3,0x2cbcb418,0x2cbcb2f4,0x2cd2ecf0);
  uRam201195c4 = uRam201195c4 + 1;
  FUN_0c31af80(0x2cbcb354);
  if ((uRam201195c4 < 4) && (cRam201195c1 == '\0')) {
    FUN_0c52fb5c();
  }
  else {
    FUN_0c130d20(6,0x2cbcb438,0x2cbcb2f4,0x2cd2ecf0);
    FUN_0c9d9860(0x20001);
  }
  return 1;
}


