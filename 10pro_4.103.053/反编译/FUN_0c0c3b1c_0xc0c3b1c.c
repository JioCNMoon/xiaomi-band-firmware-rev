// FUN_0c0c3b1c @ 0xc0c3b1c  (thumb)

void FUN_0c0c3b1c(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c0c3a68();
  puVar1 = *(uint **)((int)uVar2 * 4 + 0x200a3850);
  puVar1[1] = puVar1[1] & 0xfe000fff | (param_3 & 0x1fff) << 0xc | 1;
  *puVar1 = (uint)((ulonglong)uVar2 >> 0x20) | (param_4 & 0x1fff) << 0xd | 0x100;
  return;
}


