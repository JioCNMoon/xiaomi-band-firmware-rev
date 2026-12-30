// FUN_0c403ed2 @ 0xc403ed2  (thumb)

void FUN_0c403ed2(undefined4 param_1)

{
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s12;
  
  FUN_0c3ff898(param_1,0);
  FUN_0c3ff898(extraout_s1);
  FUN_0c3ff898(extraout_s2);
  *(char *)(unaff_r4 + 0xcd0) = *(char *)(unaff_r4 + 0xcd0) + '\x01';
  *unaff_r5 = extraout_s12;
  *(undefined4 *)(unaff_r4 + 0xafc) = extraout_s1_00;
  *(undefined4 *)(unaff_r4 + 0xb00) = extraout_s2_00;
  return;
}


