// FUN_0c549494 @ 0xc549494  (thumb)

void FUN_0c549494(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  int iVar3;
  
  if (iRam20119f08 == 0) {
    FUN_0c130d20(6,0x2cbd14ac,0x2cbd229c,0x2cd35310,in_r3);
  }
  else {
    iVar3 = 0xa7;
    while( true ) {
      iVar2 = iRam20119f08;
      iVar1 = FUN_0c543448();
      iVar2 = func_0x0c4c9518(iVar2 + iVar3,iVar3 + 0x1b74 + iVar1);
      if (iVar2 == 0) {
        iVar1 = iRam20119f08 + iVar3 + -0xa3;
        iVar2 = FUN_0c543448();
        func_0x0c4c8db0(iVar1,iVar3 + 0x1ad1 + iVar2,0x840);
      }
      if (iVar3 == 0x21a7) break;
      iVar3 = iVar3 + 0x840;
    }
  }
  return;
}


