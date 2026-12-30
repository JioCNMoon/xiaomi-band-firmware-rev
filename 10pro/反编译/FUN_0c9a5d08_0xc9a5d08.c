// FUN_0c9a5d08 @ 0xc9a5d08  (thumb)

void FUN_0c9a5d08(void)

{
  undefined4 uVar1;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  int unaff_r11;
  
  uVar1 = *(undefined4 *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r11 + 4) = unaff_r9;
  *(undefined4 *)(unaff_r11 + 0x10) = uVar1;
  *(undefined4 *)(unaff_r11 + 0xc) = unaff_r10;
  *(undefined4 *)(unaff_r11 + 8) = 0x3f800000;
  func_0x0ca00a68((float)(longlong)*unaff_r6,(float)(longlong)unaff_r6[1],
                  (float)(longlong)((unaff_r6[2] - *unaff_r6) + 1),
                  (float)(longlong)((unaff_r6[3] - unaff_r6[1]) + 1),
                  (float)(longlong)*(int *)(unaff_r5 + 0x1c));
  return;
}


