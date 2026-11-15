/* backwards @ 0xc64f354 */

void backwards(void)

{
  int iVar1;
  int unaff_r7;
  int iStack00000000;
  undefined4 uStack00000004;
  
  uStack00000004 = 0x40;
  *(undefined1 *)(unaff_r7 + 4) = 3;
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *(undefined2 *)(unaff_r7 + 0xc) = 0x101;
  iStack00000000 = unaff_r7 + 0x10;
  iVar1 = func_0x0c9fdf8c(0x19,0x1b,unaff_r7 + 4,0xc);
  if (iVar1 != 0) {
    add_event_to_page(0xb,unaff_r7 + 0x10,iVar1);
  }
  return;
}

