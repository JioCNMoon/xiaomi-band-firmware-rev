// FUN_0c2d7908 @ 0xc2d7908  (thumb)

void FUN_0c2d7908(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = FUN_0c2d5f5c();
  if (iVar2 == 0) {
    FUN_0c06b0e8(4,0x2c6b8361,0x2c68b4ac,0x2c6e4a64);
  }
  else {
    cVar1 = *(char *)(iVar2 + 1);
    if (cVar1 == '\x11') {
      uVar3 = 3;
    }
    else {
      if (cVar1 != '\x12') {
        if (cVar1 == '\x10') {
          FUN_0c06b0e8(6,0x2c6e296a,0x2c68b4ac,0x2c6e4a64);
        }
        FUN_0c2de7d8(2,0);
        return;
      }
      uVar3 = 0xe;
    }
    uStack_20 = uStack_20 & 0xffffff00;
    FUN_0c260b3c(uVar3,0,uStack_20,uStack_1c,0,0,3);
  }
  return;
}


