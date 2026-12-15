// marginLeft @ 0xc61f649  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void marginLeft(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (((iVar1 == 0) || (*(char *)(iVar1 + 0x2d) == '\0')) || (*(char *)(iVar1 + 0x2c) != '\x02')) {
    return;
  }
  iVar1 = func_0x0c595db0(param_2);
  if ((iVar1 == 0) || (*(char *)(iVar1 + 0xca) == '\0')) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c596d60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596d64)(_LAB_0c61f680,0);
  return;
}


