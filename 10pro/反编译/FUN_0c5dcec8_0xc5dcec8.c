// FUN_0c5dcec8 @ 0xc5dcec8  (thumb)

undefined4 FUN_0c5dcec8(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  char in_NG;
  char in_OV;
  
  if (in_NG == in_OV) {
    param_1 = 100;
  }
  *unaff_r5 = param_4;
  if (param_2 != (param_1 & ~((int)param_1 >> 0x1f) & 0xff)) {
    (*(code *)*unaff_r4)();
    *(undefined4 *)(unaff_r7 + 4) = 0;
    *(undefined4 *)(unaff_r7 + 8) = 0;
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    FUN_0c9e0aac(unaff_r7 + 4);
  }
  *unaff_r5 = 0;
  return 1;
}


