// system_init_language @ 0xc637be4  (FUN_0c3a2658)

int system_init_language(int param_1,undefined4 *param_2,undefined1 param_3)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_1c [4];
  undefined4 uStack_18;
  
  uStack_18 = CONCAT31(uStack_18._1_3_,param_3);
  auStack_1c[0] = 0x10;
  iVar1 = func_0x0c1101a4(*(undefined4 *)(param_1 + 0x370),0xe08,auStack_1c);
  if (-1 < iVar1) {
    *param_2 = uStack_18;
    return iVar1;
  }
  piVar2 = (int *)func_0x0c1245bc();
  return -*piVar2;
}


