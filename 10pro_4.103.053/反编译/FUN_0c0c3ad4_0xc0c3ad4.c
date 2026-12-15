// FUN_0c0c3ad4 @ 0xc0c3ad4  (thumb)

void FUN_0c0c3ad4(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c0c3a68();
  puVar1 = *(uint **)((int)uVar2 * 4 + 0x200a3850);
  puVar1[1] = puVar1[1] & 0xfffffffe;
  *puVar1 = (uint)((ulonglong)uVar2 >> 0x20) | param_3 << 8;
  return;
}


