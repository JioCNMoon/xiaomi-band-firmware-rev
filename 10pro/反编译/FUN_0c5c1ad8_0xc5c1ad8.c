// FUN_0c5c1ad8 @ 0xc5c1ad8  (thumb)

void FUN_0c5c1ad8(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  
  uVar1 = func_0x0c4c8310();
  FUN_0c5c0490(uRam20120320,uVar1,0);
  if (iRam2012031c == 0) {
    FUN_0c130d20(6,0x2cbf0c00,0x2cb92d88,0x2cd4077c);
    return;
  }
  iVar2 = FUN_0c5c07ac(uRam20120320);
  if (iVar2 != 0) {
    if (iRam20120324 != 0) {
      FUN_0c99bcc8();
    }
    return;
  }
  func_0x0c4c8980(auStack_3c,0,0x2c);
  uStack_38 = 0x3c0001;
  uStack_30 = 0x200eb708;
  (*pcRam200eb6e0)(auStack_3c);
  return;
}


