// FUN_0c3c65b0 @ 0xc3c65b0  (thumb)

byte FUN_0c3c65b0(void)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = (**(code **)(iRam200a1de8 + 4))();
  if (iVar2 == 0) {
    bVar1 = 1;
  }
  else {
    bVar1 = *(byte *)(iVar2 + 0x38) & 1;
  }
  return bVar1;
}


