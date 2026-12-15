// scrollamount @ 0xc6529b9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void scrollamount(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = _DAT_0c6529ec;
  iVar2 = *_DAT_0c6529ec;
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 8) != 0) {
      func_0x0c87eda8();
      iVar2 = *piVar1;
      if (iVar2 == 0) {
        return;
      }
    }
    if (*(int *)(iVar2 + 0xc) != 0) {
      func_0x0c87eda8();
      iVar2 = *piVar1;
      if (iVar2 == 0) {
        return;
      }
    }
    if (*(int *)(iVar2 + 4) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6529e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(iVar2 + 4) + 0x14))();
      return;
    }
  }
  return;
}


