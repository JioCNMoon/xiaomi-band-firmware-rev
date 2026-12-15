// hynitron_write_mem_page_2 @ 0xc8cd1fc  (thumb)

undefined4
hynitron_write_mem_page_2(undefined4 param_1,undefined4 param_2,int param_3,uint *param_4)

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
    uVar2 = param_4[1];
    bVar1 = (byte)(*(uint *)(param_3 + 0x1c) >> 2) & 1;
    *(byte *)(param_4 + 1) = (byte)uVar2 & 0xfe | bVar1;
    *(byte *)(param_4 + 1) =
         (byte)uVar2 & 0xfc | bVar1 | (byte)((*(uint *)(param_3 + 0x1c) >> 3 & 1) << 1);
    param_4[2] = *(uint *)(param_3 + 0xc);
    param_4[3] = *(uint *)(param_3 + 0x10);
    *(undefined2 *)(param_4 + 4) = *(undefined2 *)(param_3 + 0x14);
    *(undefined2 *)((int)param_4 + 0x12) = *(undefined2 *)(param_3 + 0x16);
    *(undefined2 *)(param_4 + 5) = *(undefined2 *)(param_3 + 0x18);
    *(undefined2 *)((int)param_4 + 0x16) = *(undefined2 *)(param_3 + 0x1a);
    return 0;
  }
  return 0xffffffff;
}


