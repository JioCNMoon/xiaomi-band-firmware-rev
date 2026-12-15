// FUN_0c2e2408 @ 0xc2e2408  (thumb)

void FUN_0c2e2408(int param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  int in_r12;
  
  pbVar2 = (byte *)(param_1 + -1);
  do {
    pbVar2 = pbVar2 + 1;
    bVar1 = *pbVar2;
    *pbVar2 = bVar1 ^ (byte)(param_3 >> 8);
    param_3 = (bVar1 + param_3) * 0xce6d + 0x58bf & 0xffff;
  } while ((byte *)(in_r12 + -1) != pbVar2);
  return;
}


