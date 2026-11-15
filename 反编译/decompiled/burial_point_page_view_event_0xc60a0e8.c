/* burial_point_page_view_event @ 0xc60a0e8 */

byte burial_point_page_view_event(void)

{
  undefined8 *puVar1;
  int iVar2;
  int unaff_r4;
  undefined4 *unaff_r5;
  
  puVar1 = (undefined8 *)func_0x0c61de14(*unaff_r5);
  iVar2 = *(int *)(unaff_r4 + 0xc);
  if ((*(byte *)(puVar1 + 1) & 0xf) != 0) {
    *(undefined8 *)(iVar2 + -0x10) = *puVar1;
    *(undefined1 *)(iVar2 + -8) = *(undefined1 *)(puVar1 + 1);
    return *(byte *)(*(int *)(unaff_r4 + 0xc) + -8) & 0xf;
  }
  func_0x0c62027c();
  return *(byte *)(*(int *)(unaff_r4 + 0xc) + -8) & 0xf;
}

