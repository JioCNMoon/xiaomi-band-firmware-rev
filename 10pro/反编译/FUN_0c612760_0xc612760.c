// FUN_0c612760 @ 0xc612760  (thumb)

void FUN_0c612760(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int unaff_r4;
  int unaff_r5;
  code *unaff_r6;
  int unaff_r8;
  int unaff_r9;
  ushort unaff_r10;
  ushort unaff_r11;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    *(undefined4 *)(unaff_r5 + 4) = param_1;
  }
  *(undefined1 *)(unaff_r4 + 7) = param_4;
  *(ushort *)(unaff_r5 + 0x22) = unaff_r11 | *(ushort *)(unaff_r5 + 0x22);
  (*unaff_r6)();
  *(undefined1 *)(unaff_r4 + 7) = 1;
  *(int *)(unaff_r5 + 4) = *(int *)(unaff_r4 + 0x20) + unaff_r9;
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0x20) + unaff_r8;
  *(ushort *)(unaff_r5 + 0x22) = unaff_r10 & *(ushort *)(unaff_r5 + 0x22);
  return;
}


