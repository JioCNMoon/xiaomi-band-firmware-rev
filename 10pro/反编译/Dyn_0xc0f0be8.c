// Dyn @ 0xc0f0be8  (thumb)

undefined4 Dyn(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char acStack_14 [4];
  
  iVar3 = param_1 + -0x10;
  acStack_14[0] = *(char *)(param_1 + -0x14) + '0';
  acStack_14[1] = 0x3a;
  acStack_14[2] = 0;
  lv_cache_entry_dec_ref(iVar3);
  iVar1 = FUN_0c0f5644(0,acStack_14,0);
  if (iVar1 != 0) {
    uVar2 = FUN_0c0f073c();
    FUN_0c12697c(iVar3);
    return uVar2;
  }
  FUN_0c12697c(iVar3);
  return 0;
}


