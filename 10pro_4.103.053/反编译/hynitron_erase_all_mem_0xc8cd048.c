// hynitron_erase_all_mem @ 0xc8cd048  (thumb)

undefined4 hynitron_erase_all_mem(undefined4 param_1,undefined4 param_2,int param_3,uint *param_4)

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
    uVar2 = *(uint *)(param_3 + 0xc);
    if (uVar2 != 0) {
      uVar2 = uVar2 | (uVar1 & 0xf) << 0x13;
    }
    param_4[1] = uVar2;
    param_4[2] = *(uint *)(param_3 + 0x10);
    param_4[3] = *(uint *)(param_3 + 0x14);
    *(undefined1 *)(param_4 + 4) = *(undefined1 *)(param_3 + 0x18);
    *(undefined1 *)((int)param_4 + 0x11) = *(undefined1 *)(param_3 + 0x19);
    return 0;
  }
  return 0xffffffff;
}


