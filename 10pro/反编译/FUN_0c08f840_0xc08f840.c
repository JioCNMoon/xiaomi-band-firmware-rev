// FUN_0c08f840 @ 0xc08f840  (thumb)

undefined4 FUN_0c08f840(void)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r10;
  
  if (unaff_r5 < *(int *)(unaff_r4 + 0xc)) {
    if (unaff_r10 == 0) {
      return 0;
    }
    if (unaff_r10 == 3) {
      return 0;
    }
  }
  else {
    if (unaff_r10 == 0) {
      return 0;
    }
    if ((unaff_r10 != 3) && (unaff_r10 == 1)) {
      return 1;
    }
  }
  return 2;
}


