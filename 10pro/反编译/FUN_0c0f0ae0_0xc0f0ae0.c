// FUN_0c0f0ae0 @ 0xc0f0ae0  (thumb)

int FUN_0c0f0ae0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = func_0x0c4c85b0(param_2);
  iVar4 = *(int *)(param_1 + 0x18);
  iVar3 = iVar4 + 0x8064;
  iVar1 = -(iVar1 + 10U & 0xfffffff8);
  iVar2 = lv_cache_entry_dec_ref(iVar3);
  if (-1 < iVar2) {
    (&stack0xffffffe8)[iVar1] = *(char *)(iVar4 + 0x8060) + '0';
    (&stack0xffffffe9)[iVar1] = 0x3a;
    (&stack0xffffffea)[iVar1] = 0;
    cz0J(&stack0xffffffe8 + iVar1,param_2);
    iVar2 = FUN_0c0f6cf0();
    if (iVar2 != 0) {
      iVar2 = FUN_0c0f073c();
    }
    FUN_0c12697c(iVar3);
  }
  return iVar2;
}


