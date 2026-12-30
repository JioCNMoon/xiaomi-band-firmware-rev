// FUN_0c38660c @ 0xc38660c  (thumb)

void FUN_0c38660c(void)

{
  int unaff_r4;
  undefined4 unaff_r5;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (!in_ZR && in_NG == in_OV) {
    FUN_0c366f1c(unaff_r4 + 0xf8);
  }
  g_mnfc_hashmap_id(unaff_r4 + 0xf8);
  *(undefined4 *)(unaff_r4 + 0xd0) = unaff_r5;
  if (0 < *(int *)(unaff_r4 + 0xd4)) {
    FUN_0c366f1c(unaff_r4 + 0xd0);
  }
  g_mnfc_hashmap_id(unaff_r4 + 0xd0);
  FUN_0c688864();
  return;
}


