// FUN_0c45e394 @ 0xc45e394  (thumb)

void FUN_0c45e394(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uStack_45;
  char acStack_44 [4];
  undefined4 uStack_40;
  undefined1 *puStack_38;
  
  if (puRam20110b3c == (undefined4 *)0x0) {
    return;
  }
  if (sRam200d0ffa == 100) {
    return;
  }
  iVar1 = FUN_0c3fe560();
  if ((iVar1 == 2) && (iVar1 = FUN_0c459b60(), iVar1 == 1)) {
    if (cRam200d0ff6 == '\0') {
      FUN_0c130d20(6,0x2cb9b784,0x2cb9adb8,0x2cd20d9c);
      return;
    }
    cRam200d0ff6 = '\0';
  }
  iVar1 = (int)sRam200d0ffa;
  if (iVar1 < 0x5a) {
    if (iVar1 == 0) {
      iVar1 = 10;
      uVar3 = func_0x0c4c86e0(*puRam20110b3c);
      func_0x0c4c7fa0(uVar3,0x2cb9b73c);
    }
    else {
      iVar1 = iVar1 + 10;
    }
  }
  else {
    iVar1 = 100;
  }
  iVar2 = FUN_0c459b60();
  if ((iVar2 == 2) && (readjust_scroll(acStack_44,3), acStack_44[0] == '\x02')) {
    if (iVar1 == 0x46) {
      if (sRam200d0ffa == 0x3c) {
        readjust_scroll(acStack_44,0xe);
        if (acStack_44[0] == '\x01') {
          uStack_45 = 0;
          func_0x0c4c8980(acStack_44,0,0x2c);
          puStack_38 = &uStack_45;
          uStack_40 = 0x160025;
          (*pcRam200eb6e4)(acStack_44);
          return;
        }
        FUN_0c981584(0x160016,0,1);
      }
    }
    else if ((iVar1 == 0x3c) && (sRam200d0ffa == 0x46)) {
      FUN_0c981584(0x160016,1);
    }
  }
  sRam200d0ffa = (short)iVar1;
  iVar1 = FUN_0c459b60();
  if (iVar1 == 2) {
    FUN_0c45e1cc(*puRam20110b3c,(int)sRam200d0ffa);
  }
  FUN_0c130d20(6,0x2cb9b7b0,0x2cb9adb8,0x2cd20db4,(int)sRam200d0ffa);
  FUN_0c45bb70(7,(undefined1)sRam200d0ffa);
  return;
}


