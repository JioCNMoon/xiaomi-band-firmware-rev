/* system_message @ 0xc1de1dc */

undefined4 system_message(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  int unaff_r7;
  int unaff_r11;
  char in_ZR;
  
  if (in_ZR == '\0') {
    *(byte *)(*(int *)(unaff_r7 + 0xc) + 5) = *(byte *)(*(int *)(unaff_r7 + 0xc) + 5) & 0xbf;
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = *(int *)(unaff_r11 + 0x3c);
    *(int *)(unaff_r11 + 0x3c) = iVar1 + 1;
    *(undefined4 *)(*(int *)(unaff_r11 + 0x38) + iVar1 * 4) = *(undefined4 *)(unaff_r4 + 8);
    *(byte *)(*(int *)(unaff_r7 + 0xc) + 5) = *(byte *)(*(int *)(unaff_r7 + 0xc) + 5) & 0xbf;
    uVar2 = 0;
  }
  return uVar2;
}

