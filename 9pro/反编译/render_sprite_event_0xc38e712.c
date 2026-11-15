// render_sprite_event @ 0xc38e712  (thumb)

void render_sprite_event(void)

{
  int unaff_r4;
  int iVar1;
  int iVar2;
  
  func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x240));
  iVar2 = *(int *)(unaff_r4 + 0x278);
  iVar1 = *(int *)(unaff_r4 + 0x27c);
  *(undefined2 *)(unaff_r4 + 0x248) = 0xffff;
  for (; iVar2 != iVar1; iVar1 = iVar1 + -0x1c) {
    func_0x0c187518(iVar1 + -0x10);
  }
  *(int *)(unaff_r4 + 0x27c) = iVar2;
  FUN_0c382d38();
  return;
}


