// FUN_0c079ba0 @ 0xc079ba0  (thumb)

void FUN_0c079ba0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  if (cRam201031dc != '\0') {
    return;
  }
  cRam201031dc = 1;
  iVar2 = FUN_0c07c4a0();
  do {
    uVar4 = (uint)*(byte *)(iVar2 + 0x32);
    do {
      if ((uVar4 & 4) == 0) {
        cRam201031dc = 0;
        return;
      }
      *(byte *)(iVar2 + 0x32) = *(byte *)(iVar2 + 0x32) & 0xfb;
      iVar3 = FUN_0c07c5e0(iVar2);
      if (iVar3 == 0) {
        uVar4 = (uint)*(byte *)(iVar2 + 0x32);
        if ((int)(uVar4 << 0x1f) < 0) {
          *(byte *)(iVar2 + 0x32) = *(byte *)(iVar2 + 0x32) & 0xfe;
          FUN_0c0787b4(iVar2);
          FUN_0c079290(iVar2);
          uVar4 = (uint)*(byte *)(iVar2 + 0x32);
        }
      }
      else {
        iVar5 = 0;
        do {
          iVar1 = iVar5 * 4;
          iVar5 = iVar5 + 1;
          FUN_0c079518(*(undefined4 *)(**(int **)(iVar2 + 8) + iVar1));
        } while (iVar3 != iVar5);
        uVar4 = (uint)*(byte *)(iVar2 + 0x32);
        if ((int)(uVar4 << 0x1f) < 0) {
          *(byte *)(iVar2 + 0x32) = *(byte *)(iVar2 + 0x32) & 0xfe;
          FUN_0c0787b4(iVar2);
          FUN_0c079290(iVar2);
          FUN_0c0a2298(iVar2);
          uVar4 = (uint)*(byte *)(iVar2 + 0x32);
        }
      }
    } while (-1 < (int)(uVar4 << 0x1e));
    *(byte *)(iVar2 + 0x32) = *(byte *)(iVar2 + 0x32) & 0xfd;
    FUN_0c07bb64(iVar2,0);
  } while( true );
}


