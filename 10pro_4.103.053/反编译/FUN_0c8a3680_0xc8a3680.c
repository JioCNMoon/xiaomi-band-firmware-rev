// FUN_0c8a3680 @ 0xc8a3680  (thumb)

byte FUN_0c8a3680(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(iRam200eb21c + 4))();
  if (iVar1 != 0) {
    return *(byte *)(iVar1 + 0x4c) & 1;
  }
  return 1;
}


