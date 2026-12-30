// FUN_0c10cd74 @ 0xc10cd74  (thumb)

uint FUN_0c10cd74(int param_1,uint param_2)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0xffff;
  if ((param_1 != 0) && (param_2 != 0)) {
    uVar2 = 0;
    do {
      pbVar1 = (byte *)(param_1 + uVar2);
      uVar2 = uVar2 + 1;
      uVar3 = (uVar3 & 0xff) << 8 ^ (uint)*(ushort *)(((uint)*pbVar1 ^ uVar3 >> 8) * 2 + 0x2c5e497a)
      ;
    } while (uVar2 < param_2);
  }
  return uVar3;
}


