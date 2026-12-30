// FUN_0c64f6d0 @ 0xc64f6d0  (thumb)

undefined4 FUN_0c64f6d0(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0c646a38();
  iVar2 = FUN_0c646a88();
  if (iVar2 == 0) {
    uVar1 = FUN_0c646a74();
  }
  if (cRam20126b3c == '\0') {
    uVar3 = FUN_0c2e8f98(uVar1);
    FUN_0c130d20(6,0x2cc157b8,0x2cb9da58,0x2cd4b2cc,uVar3);
    uVar3 = FUN_0c64b180();
    iVar2 = FUN_0c2f0ff0(uVar3,uVar1);
    if (iVar2 != 0) {
      FUN_0c130d20(6,0x2cc157d4,0x2cb9da58,0x2cd4b2cc,iVar2);
      return 0xffffffff;
    }
  }
  else {
    FUN_0c130d20(3,0x2cc15788,0x2cb9da58,0x2cd4b2cc,cRam20126b3c);
  }
  return 0;
}


