// FUN_0c1377cc @ 0xc1377cc  (thumb)

undefined4 FUN_0c1377cc(int param_1)

{
  int iVar1;
  
  iVar1 = screen_init(0x58);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x14) = iVar1;
    return 0;
  }
  return 0xfffffff4;
}


