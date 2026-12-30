// FUN_0c485cbc @ 0xc485cbc  (thumb)

void FUN_0c485cbc(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (iRam20111794 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cba4d94,0x2cd23a6c,0x2cba5fd8);
    return;
  }
  uRam2011178c = 0x2011175c;
  uRam20111790 = 0x20111730;
  FUN_0c9dcf60(0x20111788);
  iVar2 = iRam20111794;
  if (*(undefined4 **)(iRam20111794 + 8) != (undefined4 *)0x0) {
    **(undefined4 **)(iRam20111794 + 8) = 0x20111788;
    iVar3 = *(int *)(iVar2 + 8);
    uVar1 = FUN_0c9dcfb0();
    iVar2 = iRam20111794;
    *(undefined4 *)(iVar3 + 0x18) = uVar1;
    FUN_0c141fe0(0,*(int *)(iVar2 + 8) + 8);
  }
  if (cRam20111788 != '\0') {
    iVar2 = FUN_0c9dcf28();
    if (iVar2 == 0) {
      FUN_0c4835e4(4,0);
      return;
    }
    iVar2 = FUN_0c9dcf40();
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cba6764,0x2cba4d94,0x2cd23a6c);
    }
  }
  FUN_0c4835e4(3,0);
  return;
}


