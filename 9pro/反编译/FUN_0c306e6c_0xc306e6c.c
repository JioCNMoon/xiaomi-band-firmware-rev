// FUN_0c306e6c @ 0xc306e6c  (thumb)

short FUN_0c306e6c(int param_1)

{
  short sVar1;
  byte *pbVar2;
  short sVar3;
  short sVar4;
  
  pbVar2 = (byte *)(param_1 + -1);
  sVar4 = 1;
  sVar1 = 0;
  while( true ) {
    pbVar2 = pbVar2 + 1;
    if ((*pbVar2 == 0) || (sVar4 == 0x7f)) break;
    sVar3 = (*pbVar2 & 0x1f) * sVar4;
    sVar4 = sVar4 + 1;
    sVar1 = sVar1 + sVar3;
  }
  return sVar1;
}


