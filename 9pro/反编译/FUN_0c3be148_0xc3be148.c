//  @ 0xc3be148  (thumb)

void FUN_0c3be148(void)

{
  int unaff_r4;
  char unaff_r5;
  int iVar1;
  int unaff_r8;
  int unaff_r11;
  bool bVar2;
  
  iVar1 = (int)unaff_r5;
  do {
    FUN_0c3bcc20();
    func_0x0c472330(*(undefined4 *)(*(int *)(unaff_r4 + 0x94) + unaff_r11 * iVar1 + 8));
    bVar2 = iVar1 != 0;
    iVar1 = iVar1 + -1;
  } while (bVar2);
  func_0x0c472324(*(undefined4 *)(unaff_r8 + 8));
  if ((int)*(char *)(unaff_r4 + 0xb5) < (int)(*(ushort *)(unaff_r4 + 0x98) - 1)) {
    func_0x0c472330(*(undefined4 *)(unaff_r8 + 8));
    iVar1 = (int)*(char *)(unaff_r4 + 0xb5);
    while (iVar1 = iVar1 + 1, iVar1 < (int)(uint)*(ushort *)(unaff_r4 + 0x98)) {
      FUN_0c3bcc20();
      func_0x0c472330(*(undefined4 *)(*(int *)(unaff_r4 + 0x94) + iVar1 * 0x14 + 8));
    }
  }
  return;
}


