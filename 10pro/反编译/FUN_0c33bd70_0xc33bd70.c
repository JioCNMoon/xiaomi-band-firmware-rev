// FUN_0c33bd70 @ 0xc33bd70  (thumb)

void FUN_0c33bd70(void)

{
  int iVar1;
  int iVar2;
  undefined1 uStack0000000c;
  
  uStack0000000c = 1;
  if (cRam200f6b08 == '\x01') {
    iVar1 = FUN_0c107084(0x2cb66f18,3,0);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cb66f28,0x2cd06490,0x37);
    }
    else {
      iVar2 = FUN_0c144230(iVar1,&stack0x0000000c,1,0x19);
      if (iVar2 < 0) {
        FUN_0c130d20(4,0x2cb66f58,0x2cd06490,0x3d);
      }
      qSFZF(iVar1);
    }
  }
  else if (cRam200f6b08 == '\x02') {
    iVar1 = FUN_0c107084(0x2cb66f18,3,0);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cb66f28,0x2cd06490,0x37);
    }
    else {
      iVar2 = FUN_0c144230(iVar1,&stack0x0000000c,1,0x19);
      if (iVar2 < 0) {
        FUN_0c130d20(4,0x2cb66f58,0x2cd06490,0x3d);
      }
      qSFZF(iVar1);
    }
  }
  FUN_0c14a59c(1,0x20107008,&UNK_0c3fbd6d,0);
  return;
}


