// FUN_0c19bcec @ 0xc19bcec  (thumb)

undefined4 FUN_0c19bcec(void)

{
  uint extraout_r1;
  undefined4 uVar1;
  undefined4 in_r3;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  
  uVar1 = 0x2cbbc434;
  FUN_0ca3dfe4(0x2cbbc43c,0x4ec);
  *unaff_r4 = uVar1;
  unaff_r4[1] = unaff_r4;
  unaff_r4[2] = unaff_r5;
  *unaff_r4 = uVar1;
  unaff_r4[1] = in_r3;
  unaff_r4[2] = unaff_r4;
  unaff_r4[3] = unaff_r5;
  FUN_0ca4ef40(0,0,0x2cbbc480,extraout_r1);
  if ((extraout_r1 & 0xfffffffd) == 1) {
    FUN_0ca6c144(0,0x200fddf0,0xc19bced,0,300000);
  }
  return 0;
}


