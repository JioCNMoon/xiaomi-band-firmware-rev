// FUN_0c31e084 @ 0xc31e084  (thumb)

void FUN_0c31e084(void)

{
  undefined1 *puVar1;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r7;
  char in_ZR;
  
  if ((in_ZR == '\0') && (*(int *)(unaff_r5 + 0x14) == 0)) {
    puVar1 = (undefined1 *)timeoutHandlers(1,*(undefined4 *)(unaff_r7 + 8),2);
    *puVar1 = (char)((uint)unaff_r4 >> 8);
    puVar1[1] = (char)unaff_r4;
    FUN_0c46a3a0(puVar1,*(undefined2 *)(unaff_r5 + 0x1c));
  }
  FUN_0c070790(*(undefined4 *)(unaff_r7 + 0xc));
  return;
}


