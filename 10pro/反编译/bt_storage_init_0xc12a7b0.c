// bt_storage_init @ 0xc12a7b0  (FUN_0c3a2658)

undefined4 bt_storage_init(void)

{
  undefined4 in_r3;
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 in_stack_000002b8;
  
  uVar1 = 0xc12a7bf;
  uVar2 = func_0x0c124180(0x2cb29fb0,0x3a,0);
  if ((int)uVar2 != 0) {
    *(int *)((int)uVar2 + 0xc) = (int)((ulonglong)uVar2 >> 0x20);
    return 0;
  }
  func_0x0c124180(0x2cb29fe4,0x3a,0,in_r3,in_stack_000002b8,uVar1);
  return 0;
}


