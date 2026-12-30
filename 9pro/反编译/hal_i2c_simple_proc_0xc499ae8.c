// hal_i2c_simple_proc @ 0xc499ae8  (thumb)

undefined4 hal_i2c_simple_proc(undefined4 param_1,undefined4 param_2,uint param_3)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  
  uVar3 = param_3;
  pbVar1 = (byte *)FUN_0c499ad4();
  if (pbVar1 == (byte *)0x0) {
    func_0x0c434630(0x42,0x2c7a1f88,0x2c7a23cb,0x1c5,param_1,param_2,uVar3);
  }
  else if (param_3 < 0x401) {
    uVar3 = (uint)*pbVar1;
    if (pbVar1[uVar3 + 0x10] == 0) {
      func_0x0c4349f0(pbVar1 + uVar3 * 0x400 + 0x14);
      *(short *)(pbVar1 + (uVar3 + 4) * 2) = (short)param_3;
      pbVar1[uVar3 + 0x10] = 1;
      bVar2 = *pbVar1 + 1;
      if (3 < bVar2) {
        bVar2 = 0;
      }
      *pbVar1 = bVar2;
      bVar2 = pbVar1[3] + 1;
      pbVar1[3] = bVar2;
      if ((ushort)bVar2 <= *(ushort *)(pbVar1 + 4)) {
        return 1;
      }
      *(ushort *)(pbVar1 + 4) = (ushort)bVar2;
      return 1;
    }
  }
  else {
    func_0x0c434630(0x44,0x2c7a1faf,0x2c7a23cb,0x1c9,param_3,0x400,uVar3);
  }
  return 0;
}


