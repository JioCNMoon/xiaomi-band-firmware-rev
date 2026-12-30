// FUN_0c4b752c @ 0xc4b752c  (thumb)

uint FUN_0c4b752c(uint param_1)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  uint auStack_18 [4];
  
  auStack_18[2] = uRam2c7ae848;
  auStack_18[1] = uRam2c7ae844;
  auStack_18[0] = uRam2c7ae840;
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


