// FUN_0c0c3af8 @ 0xc0c3af8  (thumb)

void FUN_0c0c3af8(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c0c3a68();
  puVar1 = *(undefined4 **)((int)uVar2 * 4 + 0x200a3850);
  puVar1[1] = puVar1[1] & 0xfe000fff | (param_3 & 0x1fff) << 0xc | 1;
  *puVar1 = (int)((ulonglong)uVar2 >> 0x20);
  return;
}


