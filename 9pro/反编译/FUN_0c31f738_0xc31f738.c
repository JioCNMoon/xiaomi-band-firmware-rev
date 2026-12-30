// FUN_0c31f738 @ 0xc31f738  (thumb)

void FUN_0c31f738(void)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = *(ushort *)(*piRam200d4eac + 0x48);
  uVar2 = uVar1 & 0x100;
  uVar3 = uVar2;
  if ((uVar1 & 0x100) != 0) {
    if ((int)((uint)uVar1 << 0x16) < 0) {
      return;
    }
    uVar2 = 2;
    uVar3 = 1;
  }
  FUN_0c310c34(uVar3,uVar3,uVar2);
  return;
}


