// btn_on_click @ 0xc109d0c  (thumb)

void btn_on_click(void)

{
  int in_r3;
  int unaff_r4;
  
  if ((*(byte *)(in_r3 + 5) & 0x18) != 0) {
    func_0x0c0f8158();
  }
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + -0x10;
  return;
}


