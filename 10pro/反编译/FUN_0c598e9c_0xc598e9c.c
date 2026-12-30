// FUN_0c598e9c @ 0xc598e9c  (thumb)

void FUN_0c598e9c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  undefined4 in_cr2;
  
  while( true ) {
    param_3 = param_3 + -0x9c;
    unaff_r5 = unaff_r5 + -0x24;
    if (unaff_r4 < 0xbe) break;
    *unaff_r7 = param_3;
    unaff_r7[1] = unaff_r4;
    unaff_r7[2] = unaff_r5;
    unaff_r7[3] = unaff_r6;
    unaff_r7[4] = (int)unaff_r7;
  }
  if (0xbc < unaff_r4) {
    coprocessor_load(0,in_cr2,unaff_r4);
    coprocessor_load(0,in_cr2,unaff_r8 + 0x44);
  }
  return;
}


