// FUN_0c9d4a34 @ 0xc9d4a34  (thumb)

undefined4 FUN_0c9d4a34(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = func_0x0cbbb078();
  FUN_0c9d49e0(0x2ce23388,0xb4);
  if (uVar1 < 3) {
    uVar3 = 0x18;
    uVar2 = 0x2ce232f8;
  }
  else {
    uVar2 = 0x2ce231d2;
    if ((uVar1 - 3 & 0xff) < 3) {
      uVar3 = 0x19;
      uVar2 = 0x2ce23262;
    }
    else {
      uVar3 = 0x18;
    }
  }
  FUN_0c9d49e0(uVar2,uVar3);
  FUN_0c9d49e0(0x2ce22e84,0x8d);
  FUN_0c9d4634(0);
  FUN_0c9d4868();
  FUN_0c9d4904();
  return 0;
}


