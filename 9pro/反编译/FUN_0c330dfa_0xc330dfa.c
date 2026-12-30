// FUN_0c330dfa @ 0xc330dfa  (thumb)

void FUN_0c330dfa(byte *param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  
  bVar3 = 0;
  pbVar2 = param_1 + 0x10;
  pbVar1 = (byte *)(param_2 + 0x10);
  do {
    pbVar2 = pbVar2 + -1;
    pbVar1 = pbVar1 + -1;
    *pbVar1 = bVar3 | *pbVar2 << 1;
    bVar3 = *pbVar2 >> 7;
  } while (pbVar2 != param_1);
  return;
}


