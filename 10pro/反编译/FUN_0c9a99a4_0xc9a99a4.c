// FUN_0c9a99a4 @ 0xc9a99a4  (thumb)

byte FUN_0c9a99a4(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(iRam200eb658 + 4))();
  if (iVar1 != 0) {
    return *(byte *)(iVar1 + 0x3c) & 1;
  }
  return 1;
}


