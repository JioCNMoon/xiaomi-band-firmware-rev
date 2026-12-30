// FUN_0c442830 @ 0xc442830  (thumb)

void FUN_0c442830(void)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_28 [12];
  
  iVar2 = 0;
  while( true ) {
    while( true ) {
      puVar1 = puRam2010fe30;
      *(undefined4 *)(puRam2010fe30 + iVar2 * 0xc) = 0;
      *(undefined4 *)(puVar1 + iVar2 * 0xc + 4) = 0;
      *(undefined4 *)(puVar1 + iVar2 * 0xc + 8) = 0;
      if (iVar2 != 0) break;
      *(undefined4 *)(puVar1 + 4) = 0x2cb966c8;
      *(undefined4 *)(puVar1 + 8) = 0x2cb966fc;
      readjust_scroll(auStack_28,0xf);
      *puVar1 = auStack_28[0];
      FUN_0c130d20(6,0x2cb9673c,0x2cb96730,0x2cd1ecf0,0,auStack_28[0]);
      iVar2 = 1;
    }
    if (iVar2 == 2) break;
    iVar2 = 2;
  }
  return;
}


