// FUN_0c3e4f2c @ 0xc3e4f2c  (thumb)

undefined4 FUN_0c3e4f2c(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r5;
  char in_ZR;
  float in_s13;
  float in_s14;
  float in_s15;
  
  if (in_ZR == '\0') {
    in_s15 = in_s13 / in_s14;
  }
  if ((unaff_r5 == 0) ||
     (iVar2 = topic_data_hr(*(undefined4 *)(unaff_r5 + 0x58),(uint)(0.0 < in_s15) * (int)in_s15),
     iVar2 < 0)) {
    uVar1 = FUN_0c100968();
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


