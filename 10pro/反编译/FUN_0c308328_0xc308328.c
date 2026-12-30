// FUN_0c308328 @ 0xc308328  (thumb)

void FUN_0c308328(void)

{
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  char in_ZR;
  
  if (in_ZR != '\0') {
    *unaff_r4 = 0xfffffc1e;
    unaff_r4[2] = unaff_r6 + unaff_r8;
    unaff_r4[10] = *(undefined4 *)(unaff_r5 + 4);
    return;
  }
  *unaff_r4 = 0xfffffc1f;
  unaff_r4[10] = 0;
  return;
}


