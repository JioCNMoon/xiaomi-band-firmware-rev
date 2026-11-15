// widget_12_allday_update @ 0xc198f44  (thumb)

void widget_12_allday_update(undefined4 param_1)

{
  int unaff_r4;
  int unaff_r5;
  undefined4 uStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  
  *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x3c) =
       *(undefined4 *)(*(int *)(unaff_r4 + 0xc) + 0x44);
  *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x40) =
       *(undefined4 *)(*(int *)(unaff_r4 + 0xc) + 0x48);
  *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x7c) = *(undefined4 *)(unaff_r5 + 0x38);
  *(undefined1 *)(*(int *)(unaff_r4 + 0x10) + 0x80) = *(undefined1 *)(unaff_r5 + 0x3c);
  uStack00000008 = (uint)*(ushort *)(*(int *)(unaff_r4 + 8) + 0x24);
  uStack00000004 = (uint)*(ushort *)(*(int *)(unaff_r4 + 0xc) + 0x20);
  uStack00000000 = *(undefined4 *)(*(int *)(unaff_r4 + 8) + 0x20);
  func_0x0c06b0e8(param_1,0x2c674e0a,0x2c674d55,*(undefined4 *)(*(int *)(unaff_r4 + 0xc) + 0x24));
  return;
}


