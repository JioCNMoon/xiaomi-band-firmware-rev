// FUN_0c308308 @ 0xc308308  (thumb)

void FUN_0c308308(void)

{
  int iVar1;
  int in_r3;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  
  if ((unaff_r6 <= in_r3 - unaff_r8) && (iVar1 = FUN_0c130b48(), iVar1 == 0)) {
    *unaff_r4 = 0xfffffc1e;
    unaff_r4[2] = unaff_r6 + unaff_r8;
    unaff_r4[10] = *(undefined4 *)(unaff_r5 + 4);
    return;
  }
  *unaff_r4 = 0xfffffc1f;
  unaff_r4[10] = 0;
  return;
}


