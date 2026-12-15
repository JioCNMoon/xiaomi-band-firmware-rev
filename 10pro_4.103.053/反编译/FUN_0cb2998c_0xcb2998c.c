// FUN_0cb2998c @ 0xcb2998c  (thumb)

undefined4 * FUN_0cb2998c(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (puRam2014b164 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_0c61c1d8(0x18);
    puRam2014b164 = puVar1;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
  }
  puVar1 = puRam2014b164;
  iVar2 = 0;
  while( true ) {
    if (1 < iVar2) {
      return (undefined4 *)0x0;
    }
    if (*(char *)(puRam2014b164 + iVar2 * 3) == '\0') break;
    iVar2 = iVar2 + 1;
  }
  *(undefined1 *)(puRam2014b164 + iVar2 * 3) = 1;
  return puVar1 + iVar2 * 3 + 1;
}


