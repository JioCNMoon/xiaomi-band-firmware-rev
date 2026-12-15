// FUN_0c96f578 @ 0xc96f578  (thumb)

void FUN_0c96f578(void)

{
  byte bVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  
  FUN_0c96f484();
  uVar4 = 0;
  do {
    while( true ) {
      if ((uVar4 & 1) == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = 8;
      }
      bVar1 = FUN_0c971364((uVar4 & 0xfe) + 0x100,uVar3);
      uVar5 = (uint)bVar1;
      if (uVar5 < 8) break;
      uVar4 = uVar4 + 1;
      if (uVar4 == 8) {
        return;
      }
    }
    uVar2 = FUN_0c971238(uVar5 * 2 + 0x1ec);
    uVar4 = uVar4 + 1;
    *(undefined2 *)(uVar5 * 2 + 0x2011c0f8) = uVar2;
  } while (uVar4 != 8);
  return;
}


