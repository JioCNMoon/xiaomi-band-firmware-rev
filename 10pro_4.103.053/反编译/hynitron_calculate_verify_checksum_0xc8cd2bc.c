// hynitron_calculate_verify_checksum @ 0xc8cd2bc  (thumb)

undefined4
hynitron_calculate_verify_checksum(undefined4 param_1,undefined4 param_2,int param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  
  if (param_3 == 0) {
    return 0xffffffff;
  }
  if (param_4 != (uint *)0x0) {
    uVar1 = FUN_0c8d30f8();
    uVar2 = *(uint *)(param_3 + 8);
    if (uVar2 != 0) {
      uVar2 = uVar2 | (uVar1 & 0xf) << 0x13;
    }
    *param_4 = uVar2;
    *(undefined1 *)(param_4 + 1) = *(undefined1 *)(param_3 + 0xc);
    *(undefined1 *)((int)param_4 + 5) = *(undefined1 *)(param_3 + 0xd);
    *(undefined2 *)((int)param_4 + 6) = *(undefined2 *)(param_3 + 0xe);
    param_4[2] = *(uint *)(param_3 + 0x10);
    return 0;
  }
  return 0xffffffff;
}


