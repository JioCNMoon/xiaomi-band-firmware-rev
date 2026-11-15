/* __close @ 0xc377bc8 */

void __close(void)

{
  int unaff_r5;
  int unaff_r7;
  
  if (unaff_r5 != 0) {
    *(int *)(unaff_r7 + 4) = unaff_r5;
    func_0x0c6888b8();
  }
  return;
}

