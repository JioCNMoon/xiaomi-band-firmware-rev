// FUN_0c780064 @ 0xc780064  (thumb)

uint FUN_0c780064(byte *param_1,int param_2)

{
  byte *pbVar1;
  uint uVar3;
  byte *pbVar2;
  
  uVar3 = 0xff;
  pbVar2 = param_1;
  do {
    pbVar1 = pbVar2 + 1;
    uVar3 = (uint)*(byte *)((uVar3 ^ *pbVar2) + 0x2cda0830);
    pbVar2 = pbVar1;
  } while (pbVar1 != param_1 + param_2);
  return ~uVar3 & 0xff;
}


