// FUN_0c9d8d80 @ 0xc9d8d80  (thumb)

void FUN_0c9d8d80(uint param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar3 = FUN_0c9da38c(param_2);
  uVar4 = param_1 & 0xfffeffff;
  while( true ) {
    if (uVar4 == 0) {
      return;
    }
    bVar1 = FUN_0c9d0740(uVar4);
    uVar4 = uVar4 & ~(1 << (uint)bVar1);
    bVar2 = FUN_0c9d8b50();
    if (2 < bVar2) break;
    FUN_0c9d8d28(1 << (uint)bVar2,uVar3);
  }
  func_0x0cbbadf0(0,0x2ce1765e,0x2ce23d1f,param_1,(uint)bVar1,param_2);
  FUN_0ca3dfe4(0x2ce23d08,0xce6,0x2ce1767e);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


