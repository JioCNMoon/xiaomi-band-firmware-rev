// image_repeat_start_index @ 0xc004304  (FUN_0c3a2658)

void image_repeat_start_index(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  undefined8 uVar2;
  
  uVar2 = func_0x0c004250();
  puVar1 = *(uint **)((int)uVar2 * 4 + 0x2009d8f0);
  puVar1[1] = puVar1[1] & 0xfe000fff | (param_3 & 0x1fff) << 0xc | 1;
  *puVar1 = (uint)((ulonglong)uVar2 >> 0x20) | (param_4 & 0x1fff) << 0xd | 0x100;
  return;
}


