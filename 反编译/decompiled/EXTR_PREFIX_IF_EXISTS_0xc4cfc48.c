/* EXTR_PREFIX_IF_EXISTS @ 0xc4cfc48 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EXTR_PREFIX_IF_EXISTS(void)

{
  undefined1 *puVar1;
  int unaff_r4;
  int unaff_r5;
  undefined1 unaff_r6;
  
  func_0x0c130d74(6,_DAT_0c4cfc94,_DAT_0c4cfc90,_DAT_0c4cfc8c);
  if (unaff_r4 != 0) {
    puVar1 = (undefined1 *)func_0x0c139090(0x10);
    if (puVar1 != (undefined1 *)0x0) {
      puVar1[1] = unaff_r6;
      *(undefined1 **)(unaff_r5 + 0x3c) = puVar1;
      *(undefined4 *)(puVar1 + 4) = 0;
      *puVar1 = 2;
      *(undefined4 *)(puVar1 + 0xc) = 0;
      func_0x0c4d1580();
    }
    return;
  }
  func_0x0c130d74(3,uRam0c4cfc98,_DAT_0c4cfc90,_DAT_0c4cfc8c);
  return;
}

