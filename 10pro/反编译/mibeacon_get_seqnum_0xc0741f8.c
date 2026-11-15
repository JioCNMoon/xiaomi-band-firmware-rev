// mibeacon_get_seqnum @ 0xc0741f8  (FUN_0c3a2658)

undefined4 mibeacon_get_seqnum(undefined4 param_1,undefined4 param_2,uint param_3)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  
  uVar3 = param_3;
  pbVar1 = (byte *)func_0x0c074080();
  if (pbVar1 == (byte *)0x0) {
    func_0x0c0c8010(0x42,0x2cccc0ee,0x2ccd4204,0x167,param_1,param_2,uVar3);
  }
  else if (param_3 < 0x401) {
    uVar3 = (uint)*pbVar1;
    if (pbVar1[uVar3 + 0x10] == 0) {
      func_0x0c0c79b0(pbVar1 + uVar3 * 0x400 + 0x14);
      *(short *)(pbVar1 + (uVar3 + 4) * 2) = (short)param_3;
      pbVar1[uVar3 + 0x10] = 1;
      bVar2 = *pbVar1 + 1;
      if (3 < bVar2) {
        bVar2 = 0;
      }
      *pbVar1 = bVar2;
      bVar2 = pbVar1[3] + 1;
      pbVar1[3] = bVar2;
      if (*(ushort *)(pbVar1 + 4) < (ushort)bVar2) {
        *(ushort *)(pbVar1 + 4) = (ushort)bVar2;
      }
      return 1;
    }
  }
  else {
    func_0x0c0c8010(0x44,0x2cccc1e6,0x2ccd4204,0x16b,param_3,0x400,uVar3);
  }
  return 0;
}


