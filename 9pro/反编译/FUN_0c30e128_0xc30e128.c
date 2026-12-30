// FUN_0c30e128 @ 0xc30e128  (thumb)

void FUN_0c30e128(void)

{
  int unaff_r4;
  undefined4 *unaff_r5;
  
  for (; unaff_r5 != (undefined4 *)0x0; unaff_r5 = (undefined4 *)unaff_r5[-2]) {
    (*(code *)*unaff_r5)(1);
  }
  *(uint *)(unaff_r4 + 0x8c) = *(uint *)(unaff_r4 + 0x8c) | 0x400;
  return;
}


