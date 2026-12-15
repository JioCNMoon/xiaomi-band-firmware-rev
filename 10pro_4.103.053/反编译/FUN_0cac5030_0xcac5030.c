// FUN_0cac5030 @ 0xcac5030  (thumb)

uint FUN_0cac5030(uint param_1)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  uint auStack_18 [4];
  
  auStack_18[2] = uRam2ce477f0;
  auStack_18[1] = uRam2ce477ec;
  auStack_18[0] = uRam2ce477e8;
  uVar3 = (param_1 << 8) >> 9 ^ auStack_18[(param_1 << 0x1d) >> 0x1e];
  bVar2 = 0;
  while( true ) {
    uVar1 = (uint)bVar2;
    bVar2 = bVar2 + 1;
    if (uVar3 == 0) break;
    uVar3 = uVar3 & uVar3 - 1;
  }
  return uVar1 & 1 | param_1 & 0xfffffffe;
}


