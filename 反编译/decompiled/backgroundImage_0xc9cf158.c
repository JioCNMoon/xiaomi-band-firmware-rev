/* backgroundImage @ 0xc9cf158 */

void backgroundImage(void)

{
  int in_r3;
  int unaff_r4;
  
  func_0x0c9d5548(*(undefined4 *)(unaff_r4 + 0x3c),*(undefined4 *)(unaff_r4 + 0x34),
                  *(undefined4 *)(in_r3 + 0x54));
  func_0x0c9d5548(*(undefined4 *)(unaff_r4 + 0x3c),*(undefined4 *)(unaff_r4 + 0x34),
                  *(undefined4 *)(unaff_r4 + 0x38));
  if (*(int *)(unaff_r4 + 0x4c) != 0) {
    func_0x0c9c735c();
    *(undefined4 *)(unaff_r4 + 0x4c) = 0;
  }
  return;
}

