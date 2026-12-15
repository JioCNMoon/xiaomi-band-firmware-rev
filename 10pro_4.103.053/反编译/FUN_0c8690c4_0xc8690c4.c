// FUN_0c8690c4 @ 0xc8690c4  (thumb)

void FUN_0c8690c4(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = iRam20116834;
  if (((cRam20116830 == '\x01') && (iRam20116834 != 0)) && (*(char *)(iRam20116834 + 0x90) != '\0'))
  {
    cRam20116830 = 2;
    iVar2 = func_0x0c596490(*(undefined4 *)(iRam20116834 + 0x94));
    uVar3 = 0x2cbbf688;
    if (iVar2 != 0) {
      uVar3 = 0x2cbbf684;
    }
    FUN_0ca4ef40(6,0,0x2ccc0488,0x2ccc0240,0x2cdf991c,*(undefined4 *)(iVar1 + 0x94),uVar3);
    if (*(code **)(iVar1 + 0xa0) != (code *)0x0) {
      (**(code **)(iVar1 + 0xa0))(iVar1,*(undefined4 *)(iVar1 + 0x94));
    }
    if (*(int *)(iVar1 + 0x10) == 0) {
      FUN_0ca4ef40(4,0,0x2ccc04ac,0x2ccc0240,0x2cdf98ec,0x2cdf9900,uVar3);
    }
    iRam2011683c = iRam2011683c + 1;
    FUN_0c8facbc();
    cRam20116830 = '\x01';
  }
  return;
}


