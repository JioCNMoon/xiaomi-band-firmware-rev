// hynitron_write_sram @ 0xc8cd264  (thumb)

undefined4 hynitron_write_sram(undefined4 param_1,undefined4 param_2,int param_3,uint *param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_3 == 0) {
    return 0xffffffff;
  }
  if (param_4 != (uint *)0x0) {
    uVar2 = FUN_0c8d30f8();
    uVar3 = *(uint *)(param_3 + 8);
    if (uVar3 != 0) {
      uVar3 = uVar3 | (uVar2 & 0xf) << 0x13;
    }
    *param_4 = uVar3;
    *(byte *)(param_4 + 1) = (byte)param_4[1] & 0xfe | *(byte *)(param_3 + 0xd) & 1;
    uVar2 = param_4[1];
    bVar1 = (byte)((*(byte *)(param_3 + 0xd) >> 1 & 1) << 1);
    *(byte *)(param_4 + 1) = (byte)uVar2 & 0xfd | bVar1;
    *(byte *)(param_4 + 1) =
         (byte)uVar2 & 0xf9 | bVar1 | (byte)((*(byte *)(param_3 + 0xd) >> 2 & 1) << 2);
    *(undefined2 *)((int)param_4 + 6) = *(undefined2 *)(param_3 + 0xe);
    return 0;
  }
  return 0xffffffff;
}


