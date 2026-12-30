// FUN_0c764d60 @ 0xc764d60  (thumb)

void FUN_0c764d60(uint param_1)

{
  byte *pbVar1;
  int iVar2;
  
  pbVar1 = pbRam2013c474;
  iVar2 = (param_1 & 0xf) * 0x10;
  *pbRam2013c474 = *pbRam2013c474 ^ *(byte *)(iVar2 + 0x2013c3c4);
  pbVar1[1] = *(byte *)(iVar2 + 0x2013c3c5) ^ pbVar1[1];
  pbVar1[2] = *(byte *)(iVar2 + 0x2013c3c6) ^ pbVar1[2];
  pbVar1[3] = *(byte *)(iVar2 + 0x2013c3c7) ^ pbVar1[3];
  pbVar1[4] = *(byte *)(iVar2 + 0x2013c3c8) ^ pbVar1[4];
  pbVar1[5] = *(byte *)(iVar2 + 0x2013c3c9) ^ pbVar1[5];
  pbVar1[6] = *(byte *)(iVar2 + 0x2013c3ca) ^ pbVar1[6];
  pbVar1[7] = *(byte *)(iVar2 + 0x2013c3cb) ^ pbVar1[7];
  pbVar1[8] = *(byte *)(iVar2 + 0x2013c3cc) ^ pbVar1[8];
  pbVar1[9] = *(byte *)(iVar2 + 0x2013c3cd) ^ pbVar1[9];
  pbVar1[10] = *(byte *)(iVar2 + 0x2013c3ce) ^ pbVar1[10];
  pbVar1[0xb] = *(byte *)(iVar2 + 0x2013c3cf) ^ pbVar1[0xb];
  pbVar1[0xc] = *(byte *)(iVar2 + 0x2013c3d0) ^ pbVar1[0xc];
  pbVar1[0xd] = *(byte *)(iVar2 + 0x2013c3d1) ^ pbVar1[0xd];
  pbVar1[0xe] = *(byte *)(iVar2 + 0x2013c3d2) ^ pbVar1[0xe];
  pbVar1[0xf] = *(byte *)(iVar2 + 0x2013c3d3) ^ pbVar1[0xf];
  return;
}


