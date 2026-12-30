// FUN_0c34e5ca @ 0xc34e5ca  (thumb)

void FUN_0c34e5ca(void)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  
  uVar1 = basketball(0x724);
  if ((uVar1 & 0xe0) != 0x20) {
    return;
  }
  sVar2 = 0x10a;
  do {
    sVar3 = sVar2 + 0x1c;
    FUN_0c34ec44(sVar2,4,5,0);
    sVar2 = sVar3;
  } while (sVar3 != 0x1ea);
  return;
}


