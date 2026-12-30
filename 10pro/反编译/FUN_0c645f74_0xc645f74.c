// FUN_0c645f74 @ 0xc645f74  (thumb)

void FUN_0c645f74(void)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam201264a5 == '\x01') {
    uVar1 = FUN_0c2e8f98(0x201264a6);
    FUN_0c130d20(6,0x2cc128c4,0x2cb9da58,0x2cd4a03c,uVar1);
    uVar1 = FUN_0c2e8f98(0x201264ac);
    FUN_0c130d20(6,0x2cc128e4,0x2cb9da58,0x2cd4a03c,uVar1);
    uVar1 = FUN_0c64b180();
    iVar2 = FUN_0c2effdc(uVar1,0x201264a6,1);
    if (iVar2 != 0) {
      FUN_0c648cec();
    }
    uVar1 = FUN_0c64b180();
    iVar2 = FUN_0c2effdc(uVar1,0x201264ac,0);
    if (iVar2 != 0) {
      FUN_0c648cec();
    }
  }
  FUN_0c223b84(uRam2012648c,&UNK_0c707a5d,1000,0,0,0);
  return;
}


