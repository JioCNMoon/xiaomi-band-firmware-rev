// remove_client_fd_table @ 0xc2e23fc  (thumb)

void remove_client_fd_table(uint param_1,int param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  
  if (((param_1 != 0) && (param_1 < param_1 + param_2)) && (param_2 != 0)) {
    pbVar2 = (byte *)(param_1 - 1);
    do {
      pbVar2 = pbVar2 + 1;
      bVar1 = *pbVar2;
      *pbVar2 = bVar1 ^ (byte)(param_3 >> 8);
      param_3 = (bVar1 + param_3) * 0xce6d + 0x58bf & 0xffff;
    } while ((byte *)((param_1 + param_2) - 1) != pbVar2);
    return;
  }
  return;
}


