// FUN_0c38ce90 @ 0xc38ce90  (thumb)

void FUN_0c38ce90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_r4;
  undefined4 unaff_r5;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  *(undefined4 *)(unaff_r4 + 0x188) = param_3;
  *(undefined4 *)(unaff_r4 + 0x1f0) = unaff_r5;
  if (!in_ZR && in_NG == in_OV) {
    FUN_0c366f1c(unaff_r4 + 0x1f0);
  }
  g_mnfc_hashmap_id(unaff_r4 + 0x1f0);
  *(undefined4 *)(unaff_r4 + 0x1d4) = unaff_r5;
  if (0 < *(int *)(unaff_r4 + 0x1d8)) {
    FUN_0c366f1c(unaff_r4 + 0x1d4);
  }
  g_mnfc_hashmap_id(unaff_r4 + 0x1d4);
  *(undefined4 *)(unaff_r4 + 0x1b8) = unaff_r5;
  if (0 < *(int *)(unaff_r4 + 0x1bc)) {
    FUN_0c366f1c(unaff_r4 + 0x1b8);
  }
  g_mnfc_hashmap_id(unaff_r4 + 0x1b8);
  *(undefined4 *)(unaff_r4 + 400) = unaff_r5;
  if (0 < *(int *)(unaff_r4 + 0x194)) {
    FUN_0c366f1c(unaff_r4 + 400);
  }
  g_mnfc_hashmap_id(unaff_r4 + 400);
  FUN_0c688864();
  return;
}


