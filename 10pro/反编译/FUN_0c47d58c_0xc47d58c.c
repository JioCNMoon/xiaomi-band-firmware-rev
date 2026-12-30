// FUN_0c47d58c @ 0xc47d58c  (thumb)

void FUN_0c47d58c(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined *puStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  uRam20111568 = 0;
  func_0x0c4c9520(0x20111528,0,0x38);
  uRam20111560 = 0;
  uRam2011156c = 0;
  if (piRam20111570 != (int *)0x0) {
    if ((char)piRam20111570[7] == '\x01') {
      FUN_0c478ba0(0);
      *(undefined1 *)(piRam20111570 + 7) = 0;
      return;
    }
    if ((char)piRam20111570[7] == '\x02') {
      if (*piRam20111570 == 0) {
        uRam20111560 = 0;
        uRam2011156c = 0;
        return;
      }
      if (piRam20111570[1] == 0) {
        uRam20111560 = 0;
        uRam2011156c = 0;
        return;
      }
      iVar2 = func_0x0c4c9578();
      if ((iVar2 != 0) && (*piRam20111570 != 0)) {
        uRam20111574 = FUN_0c475d18();
        puStack_4c = &UNK_0c53d3e9;
        uStack_44 = 0;
        uStack_40 = 0;
        uStack_3c = 0;
        uStack_48 = FUN_0c125c38(0x2cba486c);
        uVar1 = uRam20111574;
        uVar3 = FUN_0c125c38(0x2cba4880);
        uVar4 = FUN_0c125c38(0x2cba4898);
        FUN_0c475d84(uVar1,0x2cb974dc,uVar3,uVar4,puStack_4c,uStack_48,uStack_44,uStack_40,uStack_3c
                     ,1);
      }
      *(undefined1 *)(piRam20111570 + 7) = 0;
      return;
    }
  }
  func_0x0c4c8980(&puStack_4c,0,0x2c);
  uStack_48 = 0x280001;
  (*pcRam200eb6e4)(&puStack_4c);
  return;
}


