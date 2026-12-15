// unknown @ 0xc9a6cc7  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void unknown(void)

{
  int iVar1;
  uint in_r3;
  byte *unaff_r5;
  int unaff_r7;
  
  if (in_r3 != 0xb2) {
    iVar1 = *(int *)(unaff_r5 + 4);
    if (iVar1 != 0) {
      *(char *)(unaff_r7 + 0xb0) = (char)in_r3;
      *(uint *)(unaff_r7 + 0xb4) = *(ushort *)(iVar1 + 4) + 8 + iVar1;
      *(undefined2 *)(unaff_r7 + 0xb8) = *(undefined2 *)(iVar1 + 2);
      func_0x0c99e4b4(9,unaff_r7 + 0xb0);
      func_0x0c99cc54(*(undefined4 *)(unaff_r5 + 4));
      in_r3 = (uint)*unaff_r5;
      unaff_r5[4] = 0;
      unaff_r5[5] = 0;
      unaff_r5[6] = 0;
      unaff_r5[7] = 0;
    }
    if (in_r3 == 0xe5) {
      return;
    }
  }
  *(byte *)(_DAT_0c9a6ff4 + 0x61) = *(byte *)(_DAT_0c9a6ff4 + 0x61) & 0xef;
  return;
}


