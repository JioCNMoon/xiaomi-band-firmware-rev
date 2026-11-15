//  @ 0xc31e7cc  (thumb)

void FUN_0c31e7cc(void)

{
  undefined1 *puVar1;
  undefined4 in_r3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  *(undefined4 *)(unaff_r7 + 8) = in_r3;
  *(undefined2 *)(unaff_r7 + 0xe) = 1;
  puVar1 = (undefined1 *)func_0x0c071170();
  *(undefined1 **)(unaff_r7 + 0x14) = puVar1;
  *puVar1 = 2;
  *(undefined2 *)(*(int *)(unaff_r7 + 0x14) + 2) = 0;
  *(undefined2 *)(*(int *)(unaff_r7 + 0x14) + 4) = 0xffff;
  *(undefined2 *)(unaff_r7 + 0xc) = 0;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined2 *)(unaff_r7 + 4) = 300;
  FUN_0c31a6b4(4);
  func_0x0c070790(*(undefined4 *)(unaff_r7 + 0x14));
  if (unaff_r4 != 0) {
    func_0x0c070790();
  }
  if (*(int *)(unaff_r6 + 4) != 0) {
    if (*(int *)(unaff_r8 + 4) != 0) {
      func_0x0c070790();
    }
    func_0x0c070790(*(undefined4 *)(unaff_r6 + 4));
  }
  return;
}


