// FUN_0c3cb0a8 @ 0xc3cb0a8  (thumb)

void FUN_0c3cb0a8(void)

{
  int unaff_r4;
  int unaff_r5;
  
  for (; unaff_r5 != unaff_r4; unaff_r5 = *(int *)(unaff_r5 + 4)) {
    (**(code **)(unaff_r5 + 8))();
  }
  bg_img_opa(0xb,0);
  return;
}


