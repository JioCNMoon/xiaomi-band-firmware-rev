// FUN_0c127048 @ 0xc127048  (thumb)

uint FUN_0c127048(int param_1,int param_2)

{
  uint uVar1;
  byte *pbVar2;
  
  if (param_2 != 0) {
    uVar1 = 0;
    pbVar2 = (byte *)(param_1 + -1);
    do {
      pbVar2 = pbVar2 + 1;
      uVar1 = *(uint *)((uVar1 & 0xff ^ (uint)*pbVar2) * 4 + 0x2ccc01b4) ^ uVar1 >> 8;
    } while ((byte *)(param_1 + param_2 + -1) != pbVar2);
    return uVar1;
  }
  return 0;
}


