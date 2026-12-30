// FUN_0c330c60 @ 0xc330c60  (thumb)

void FUN_0c330c60(uint param_1)

{
  byte *pbVar1;
  int iVar2;
  
  pbVar1 = pbRam200d542c;
  iVar2 = (param_1 & 0xf) * 0x10;
  *pbRam200d542c = *pbRam200d542c ^ *(byte *)(iVar2 + 0x200d536c);
  pbVar1[1] = *(byte *)(iVar2 + 0x200d536d) ^ pbVar1[1];
  pbVar1[2] = *(byte *)(iVar2 + 0x200d536e) ^ pbVar1[2];
  pbVar1[3] = *(byte *)(iVar2 + 0x200d536f) ^ pbVar1[3];
  pbVar1[4] = *(byte *)(iVar2 + 0x200d5370) ^ pbVar1[4];
  pbVar1[5] = *(byte *)(iVar2 + 0x200d5371) ^ pbVar1[5];
  pbVar1[6] = *(byte *)(iVar2 + 0x200d5372) ^ pbVar1[6];
  pbVar1[7] = *(byte *)(iVar2 + 0x200d5373) ^ pbVar1[7];
  pbVar1[8] = *(byte *)(iVar2 + 0x200d5374) ^ pbVar1[8];
  pbVar1[9] = *(byte *)(iVar2 + 0x200d5375) ^ pbVar1[9];
  pbVar1[10] = *(byte *)(iVar2 + 0x200d5376) ^ pbVar1[10];
  pbVar1[0xb] = *(byte *)(iVar2 + 0x200d5377) ^ pbVar1[0xb];
  pbVar1[0xc] = *(byte *)(iVar2 + 0x200d5378) ^ pbVar1[0xc];
  pbVar1[0xd] = *(byte *)(iVar2 + 0x200d5379) ^ pbVar1[0xd];
  pbVar1[0xe] = *(byte *)(iVar2 + 0x200d537a) ^ pbVar1[0xe];
  pbVar1[0xf] = *(byte *)(iVar2 + 0x200d537b) ^ pbVar1[0xf];
  return;
}


