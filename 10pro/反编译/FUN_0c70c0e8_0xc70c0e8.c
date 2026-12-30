// FUN_0c70c0e8 @ 0xc70c0e8  (thumb)

byte FUN_0c70c0e8(undefined4 param_1)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  byte bStack_11d;
  undefined4 uStack_11c;
  undefined1 auStack_118 [256];
  
  bVar3 = 0;
  uStack_11c = 0x100;
  func_0x0c4c8980(auStack_118,0);
  bVar1 = bStack_11d;
  uVar2 = 0xfdd21f77;
  while( true ) {
    while( true ) {
      while (uVar4 = uVar2, bStack_11d = bVar1, bVar1 = bStack_11d, uVar4 == 0xb10ccc55) {
        bVar3 = 0;
        uVar2 = 0x439a79d6;
      }
      if (uVar4 < 0xb10ccc56) break;
      if (uVar4 == 0xe44d498b) {
        bVar3 = FUN_0c70b7ac(param_1,auStack_118,uStack_11c,0);
        bVar3 = bVar3 & 1;
        uVar2 = 0x439a79d6;
      }
      else {
        uVar2 = uVar4;
        if (uVar4 == 0xfdd21f77) {
          uVar4 = FUN_0c70b018(1,auStack_118,&uStack_11c);
          uVar2 = 0xb10ccc55;
          if ((uVar4 & 1) != 0) {
            uVar2 = 0xe44d498b;
          }
        }
      }
    }
    if (uVar4 == 0x5bdfd6ec) break;
    bVar1 = bVar3;
    uVar2 = 0x5bdfd6ec;
    if ((uVar4 != 0x84cc736f) && (bVar1 = bStack_11d, uVar2 = uVar4, uVar4 == 0x439a79d6)) {
      uVar2 = 0x84cc736f;
    }
  }
  return bStack_11d & 1;
}


