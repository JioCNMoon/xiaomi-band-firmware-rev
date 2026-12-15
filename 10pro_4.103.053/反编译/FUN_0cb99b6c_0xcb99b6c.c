// FUN_0cb99b6c @ 0xcb99b6c  (thumb)

void FUN_0cb99b6c(uint param_1)

{
  byte *pbVar1;
  int iVar2;
  
  pbVar1 = pbRam2014fb1c;
  iVar2 = (param_1 & 0xf) * 0x10;
  *pbRam2014fb1c = *pbRam2014fb1c ^ *(byte *)(iVar2 + 0x2014fa6c);
  pbVar1[1] = *(byte *)(iVar2 + 0x2014fa6d) ^ pbVar1[1];
  pbVar1[2] = *(byte *)(iVar2 + 0x2014fa6e) ^ pbVar1[2];
  pbVar1[3] = *(byte *)(iVar2 + 0x2014fa6f) ^ pbVar1[3];
  pbVar1[4] = *(byte *)(iVar2 + 0x2014fa70) ^ pbVar1[4];
  pbVar1[5] = *(byte *)(iVar2 + 0x2014fa71) ^ pbVar1[5];
  pbVar1[6] = *(byte *)(iVar2 + 0x2014fa72) ^ pbVar1[6];
  pbVar1[7] = *(byte *)(iVar2 + 0x2014fa73) ^ pbVar1[7];
  pbVar1[8] = *(byte *)(iVar2 + 0x2014fa74) ^ pbVar1[8];
  pbVar1[9] = *(byte *)(iVar2 + 0x2014fa75) ^ pbVar1[9];
  pbVar1[10] = *(byte *)(iVar2 + 0x2014fa76) ^ pbVar1[10];
  pbVar1[0xb] = *(byte *)(iVar2 + 0x2014fa77) ^ pbVar1[0xb];
  pbVar1[0xc] = *(byte *)(iVar2 + 0x2014fa78) ^ pbVar1[0xc];
  pbVar1[0xd] = *(byte *)(iVar2 + 0x2014fa79) ^ pbVar1[0xd];
  pbVar1[0xe] = *(byte *)(iVar2 + 0x2014fa7a) ^ pbVar1[0xe];
  pbVar1[0xf] = *(byte *)(iVar2 + 0x2014fa7b) ^ pbVar1[0xf];
  return;
}


