//  @ 0xc31ab38  (thumb)

void FUN_0c31ab38(void)

{
  undefined1 *puVar1;
  undefined2 *unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  undefined2 *unaff_r7;
  code *unaff_r8;
  int unaff_r11;
  
  while (*unaff_r6 != 0) {
    func_0x0c45d4b4(unaff_r11 + (uint)(ushort)unaff_r4[3] * 4,
                    unaff_r6[1] + (uint)(ushort)unaff_r4[3] * 4,3);
    *unaff_r6 = *unaff_r6 + -4;
    unaff_r4[3] = unaff_r4[3] + 1;
  }
  *unaff_r7 = *unaff_r4;
  unaff_r7[1] = 0x12;
  *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r4 + 6);
  unaff_r7[7] = 1;
  puVar1 = (undefined1 *)func_0x0c071170(6);
  *(undefined1 **)(unaff_r7 + 10) = puVar1;
  *puVar1 = 2;
  *(undefined2 *)(*(int *)(unaff_r7 + 10) + 2) = 0;
  *(undefined2 *)(*(int *)(unaff_r7 + 10) + 4) = 0xffff;
  unaff_r7[2] = 300;
  unaff_r7[6] = 0;
  *(undefined4 *)(unaff_r7 + 8) = 0;
  FUN_0c31a6b4(4);
  func_0x0c070790(*(undefined4 *)(unaff_r7 + 10));
  if (*(short *)(unaff_r5 + 2) != 0) {
    if (unaff_r8 != (code *)0x0) {
      (*unaff_r8)();
    }
    func_0x0c070790();
  }
  if (*(int *)(unaff_r5 + 4) != 0) {
    if (unaff_r6[1] != 0) {
      func_0x0c070790();
    }
    func_0x0c070790(*(undefined4 *)(unaff_r5 + 4));
  }
  return;
}


