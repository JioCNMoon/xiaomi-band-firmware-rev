// FUN_0c33e25c @ 0xc33e25c  (thumb)

uint FUN_0c33e25c(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (uint)bRam200d54a8;
  uVar2 = uRam200d54b8;
  if (uVar1 != 0) {
    for (; uVar2 != 0x200d54b4; uVar2 = *(uint *)(uVar2 + 4)) {
      if (*(int *)(uVar2 + 0xc) == param_1) {
        return uVar2;
      }
    }
    uVar1 = FUN_0c3413d0(4);
    if (uVar1 != 0) {
      FUN_0c06b0e8(4,0x2c6fb055,param_1);
      uVar1 = 0;
    }
  }
  return uVar1;
}


