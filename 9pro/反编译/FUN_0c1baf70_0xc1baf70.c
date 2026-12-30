// FUN_0c1baf70 @ 0xc1baf70  (thumb)

uint FUN_0c1baf70(int param_1)

{
  ushort uVar1;
  uint uVar2;
  
  if ((*(uint *)(param_1 + 0x1c) & 0x60001) == 0) {
    uVar2 = *(uint *)(param_1 + 4);
    if (uVar2 != 0) {
      uVar1 = FUN_0c1c427c(uVar2,0,10);
      uVar2 = (uint)uVar1;
      if (uVar2 != 0) {
        uVar2 = 1;
      }
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


