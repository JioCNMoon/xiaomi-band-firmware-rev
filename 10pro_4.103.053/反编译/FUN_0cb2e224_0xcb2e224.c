// FUN_0cb2e224 @ 0xcb2e224  (thumb)

undefined4 FUN_0cb2e224(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uStack_10c;
  char acStack_108 [256];
  
  func_0x0cbbb510(acStack_108,0,0x100);
  uStack_10c = 0x100;
  iVar1 = FUN_0cb367d8(8,acStack_108,&uStack_10c);
  if (iVar1 == 0) {
    if (uStack_10c == 0) {
      uVar2 = 4;
    }
    else if (uStack_10c < 0x100) {
      uVar2 = 0;
      if (acStack_108[0] == '\0') {
        uVar2 = 4;
      }
    }
    else {
      uVar2 = 4;
    }
  }
  else {
    uVar2 = 4;
  }
  return uVar2;
}


