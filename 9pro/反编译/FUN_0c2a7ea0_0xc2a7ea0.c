// FUN_0c2a7ea0 @ 0xc2a7ea0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2a7ea0(void)

{
  undefined4 *puVar1;
  int iVar2;
  byte bVar3;
  uint auStack_1c [4];
  
  puVar1 = (undefined4 *)(puRam200cf228 + 0x18);
  *puRam200cf228 = 0;
  FUN_0c1bba44(*puVar1,1);
  if (*(int *)(puRam200cf228 + 0x1c) != 0) {
    FUN_0c1bba44(*(int *)(puRam200cf228 + 0x1c),1);
  }
  auStack_1c[1] = 0;
  auStack_1c[2] = 0;
  if ((bRam200cf140 & 0xfd) == 0) {
    bVar3 = 0x16;
  }
  else {
    bVar3 = 0x17;
  }
  auStack_1c[0] = (uint)bVar3;
  iVar2 = FUN_0c3ddc68(auStack_1c);
  *_FUN_0c2a7f0c = iVar2;
  if (iVar2 < 0) {
    FUN_0c06b0e8(6,0x2c6d0b4a,0x2c6d0b82,0x2c6d223a);
  }
  iRam200cf220 = iRam200cf220 + 1;
  return;
}


