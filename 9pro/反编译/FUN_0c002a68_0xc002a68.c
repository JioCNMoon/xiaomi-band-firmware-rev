// FUN_0c002a68 @ 0xc002a68  (thumb)

void FUN_0c002a68(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c0029fc();
  puVar1 = *(uint **)((int)uVar2 * 4 + 0x2007fa20);
  puVar1[1] = puVar1[1] & 0xfffffffe;
  *puVar1 = (uint)((ulonglong)uVar2 >> 0x20) | param_3 << 8;
  return;
}


