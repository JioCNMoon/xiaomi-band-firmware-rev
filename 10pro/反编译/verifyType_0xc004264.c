// verifyType @ 0xc004264  (FUN_0c3a2658)

undefined4 verifyType(void)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = func_0x0c004250();
  iVar1 = *(int *)((int)uVar2 * 4 + 0x2009d8f0);
  *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfffff00f | (int)((ulonglong)uVar2 >> 0x20) << 4;
  return 0;
}


