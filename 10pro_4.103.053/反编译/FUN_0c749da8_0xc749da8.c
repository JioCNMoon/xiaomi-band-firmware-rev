// FUN_0c749da8 @ 0xc749da8  (thumb)

void FUN_0c749da8(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (iRam2010d198 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9e18,0x2cc87788,0x2cc52434);
    return;
  }
  switch(*(undefined1 *)(iRam2010d198 + 0x28)) {
  case 0:
  case 2:
    uRam2010d194 = FUN_0ca41974(0x2cc871c8);
  default:
    iVar2 = *(int *)(iRam2010d198 + 0xe0);
    break;
  case 1:
  case 3:
    uRam2010d194 = FUN_0ca41974(0x2cc871dc);
    iVar2 = *(int *)(iRam2010d198 + 0xe0);
  }
  if ((iVar2 == 0) || (*(int *)(iRam2010d198 + 0xec) == 0)) {
    bVar1 = true;
  }
  else {
    (**(code **)(iVar2 + 0xc))();
    iVar2 = func_0x0c596428(**(undefined4 **)(iRam2010d198 + 0xec));
    bVar1 = iVar2 == 0;
  }
  iVar2 = iRam2010d198;
  *(bool *)(iRam2010d198 + 0x24) = bVar1;
  uVar3 = FUN_0ca41974(uRam2cdc3e9c);
  *(undefined4 *)(iVar2 + 0x1c) = uVar3;
  iVar2 = iRam2010d198;
  uVar3 = FUN_0ca41974(uRam2cdc3e98);
  *(undefined4 *)(iVar2 + 0x20) = uVar3;
  return;
}


