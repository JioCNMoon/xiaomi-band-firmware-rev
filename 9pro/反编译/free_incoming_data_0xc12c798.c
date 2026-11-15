// free_incoming_data @ 0xc12c798  (thumb)

bool free_incoming_data(int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  
  pbVar1 = (byte *)(param_1 + -1);
  pbVar2 = (byte *)(param_2 + -1);
  while( true ) {
    pbVar1 = pbVar1 + 1;
    uVar3 = (uint)*pbVar1;
    pbVar2 = pbVar2 + 1;
    uVar4 = (uint)*pbVar2;
    if ((uVar3 == 0) || (uVar4 == 0)) break;
    if (*(char *)(uVar4 + 0x2c655548) != *(char *)(uVar3 + 0x2c655548)) {
      return false;
    }
  }
  if (uVar3 == 0) {
    return uVar4 == 0;
  }
  return uVar4 != 0;
}


