// FUN_0c2d8408 @ 0xc2d8408  (thumb)

ushort * FUN_0c2d8408(undefined4 param_1)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  byte bVar4;
  uint uVar5;
  
  puVar3 = puRam200d05c4;
  if (puRam200d05c4 == (ushort *)0x0) {
    FUN_0c06b0e8(3,0x2c6bacc4,0x2c68b4ac,0x2c6e4b7a);
    puVar3 = (ushort *)0x0;
  }
  else {
    bVar4 = 0;
    uVar1 = *puRam200d05c4;
    do {
      uVar5 = (uint)bVar4;
      if (uVar1 <= uVar5) {
        return (ushort *)0x0;
      }
      iVar2 = FUN_0c06674e(puVar3 + uVar5 * 0x1c + 3,param_1,6);
      bVar4 = bVar4 + 1;
    } while (iVar2 != 0);
    puVar3 = puVar3 + uVar5 * 0x1c + 2;
  }
  return puVar3;
}


