// hynitron_erase_all_mem_2 @ 0xc8cd094  (thumb)

undefined4 hynitron_erase_all_mem_2(undefined4 param_1,undefined4 param_2,int param_3,uint *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_3 == 0) {
    return 0xffffffff;
  }
  if (param_4 != (uint *)0x0) {
    uVar4 = FUN_0c8d30f8();
    uVar5 = *(uint *)(param_3 + 8);
    if (uVar5 != 0) {
      uVar5 = uVar5 | (uVar4 & 0xf) << 0x13;
    }
    *param_4 = uVar5;
    uVar5 = *(uint *)(param_3 + 0xc);
    if (uVar5 != 0) {
      uVar5 = uVar5 | (uVar4 & 0xf) << 0x13;
    }
    param_4[1] = uVar5;
    *(byte *)(param_4 + 2) = (byte)param_4[2] & 0xfe | (byte)*(undefined4 *)(param_3 + 0x10) & 1;
    bVar1 = (byte)param_4[2];
    bVar2 = (byte)((*(uint *)(param_3 + 0x10) >> 1 & 1) << 1);
    *(byte *)(param_4 + 2) = bVar1 & 0xfd | bVar2;
    bVar3 = (byte)((*(uint *)(param_3 + 0x10) >> 2 & 1) << 2);
    *(byte *)(param_4 + 2) = bVar1 & 0xf9 | bVar2 | bVar3;
    *(byte *)(param_4 + 2) =
         bVar1 & 0xf1 | bVar2 | bVar3 | (byte)((*(uint *)(param_3 + 0x10) >> 3 & 1) << 3);
    *(undefined2 *)((int)param_4 + 10) = *(undefined2 *)(param_3 + 0x26);
    param_4[3] = *(uint *)(param_3 + 0x14);
    param_4[4] = *(uint *)(param_3 + 0x18);
    *(undefined2 *)(param_4 + 5) = *(undefined2 *)(param_3 + 0x1c);
    *(undefined2 *)((int)param_4 + 0x16) = *(undefined2 *)(param_3 + 0x1e);
    *(undefined2 *)(param_4 + 6) = *(undefined2 *)(param_3 + 0x20);
    *(undefined2 *)((int)param_4 + 0x1a) = *(undefined2 *)(param_3 + 0x22);
    if ((int)((uint)(byte)param_4[2] << 0x1e) < 0) {
      uVar5 = *(uint *)(param_3 + 0x28);
      if (uVar5 != 0) {
        uVar5 = uVar5 | (uVar4 & 0xf) << 0x13;
      }
      param_4[7] = uVar5;
      *(undefined2 *)(param_4 + 8) = *(undefined2 *)(param_3 + 0x2c);
      *(undefined2 *)((int)param_4 + 0x22) = *(undefined2 *)(param_3 + 0x2e);
    }
    return 0;
  }
  return 0xffffffff;
}


