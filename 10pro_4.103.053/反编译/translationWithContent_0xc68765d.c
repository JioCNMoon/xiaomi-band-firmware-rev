// translationWithContent @ 0xc68765d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void translationWithContent(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_LAB_0c6876a0,_LAB_0c68769c,_LAB_0c687698);
    return;
  }
  if ((((param_3 == 0) || (*_LAB_0c687694 == 0)) ||
      (iVar1 = *(int *)(*_LAB_0c687694 + 4), iVar1 == 0)) ||
     (iVar1 = *(int *)(iVar1 + 0x38), iVar1 == 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c596ca0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596ca4)(iVar1,3);
  return;
}


