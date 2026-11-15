// uorb_handler @ 0xc1875a4  (thumb)

void uorb_handler(void)

{
  undefined4 in_r3;
  undefined4 uVar1;
  undefined4 *unaff_r4;
  int unaff_r5;
  
  unaff_r4[1] = in_r3;
  uVar1 = *(undefined4 *)(unaff_r5 + 4);
  *(undefined4 *)(unaff_r5 + 4) = unaff_r4[2];
  unaff_r4[2] = uVar1;
  uVar1 = *(undefined4 *)(unaff_r5 + 8);
  *(undefined4 *)(unaff_r5 + 8) = unaff_r4[3];
  unaff_r4[3] = uVar1;
  *unaff_r4 = unaff_r4[1];
  return;
}


