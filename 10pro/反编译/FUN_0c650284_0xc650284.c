// FUN_0c650284 @ 0xc650284  (thumb)

void FUN_0c650284(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c646a88();
  if ((iVar1 != 0) && (iVar1 = FUN_0c6469fc(), iVar1 != 0)) {
    FUN_0c130d20(6,0x2cb85f48,0x2cb9da58,0x2cd4b458);
    if ((iRam20126c70 != 0) && (iVar1 = FUN_0c64b194(), iVar1 != 0)) {
      uVar2 = FUN_0c64b180();
      FUN_0c2f125c(uVar2,iRam20126c70);
      FUN_0c130d20(6,0x2cc15ac0,0x2cb9da58,0x2cd4b4b4,iRam20126c70);
      iRam20126c70 = 0;
    }
    FUN_0c2239dc(0x20126be8);
    return;
  }
  FUN_0c130d20(6,0x2cc15b54,0x2cb9da58,0x2cd4b458);
  return;
}


