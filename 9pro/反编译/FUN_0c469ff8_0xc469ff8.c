// FUN_0c469ff8 @ 0xc469ff8  (thumb)

byte FUN_0c469ff8(int param_1)

{
  byte bVar1;
  byte bVar2;
  
  bVar2 = *(byte *)(*piRam200d5350 + 0x15);
  if ((*(byte **)(param_1 + 0x14) != (byte *)0x0) &&
     (bVar1 = **(byte **)(param_1 + 0x14), bVar2 < bVar1)) {
    bVar2 = bVar1;
  }
  return bVar2;
}


