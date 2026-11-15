/* heartres_global_reminder @ 0xc04baec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int heartres_global_reminder(int param_1,undefined4 param_2,uint param_3,uint *param_4)

{
  uint *unaff_r4;
  int unaff_r5;
  
  *param_4 = param_3 | 1;
  *param_4 = *param_4 & 0xfffffffe;
  *unaff_r4 = param_4[1];
  if (param_1 == 0) {
    func_0x0c04cd88();
  }
  do {
  } while (*(int *)(_DAT_0c04bb24 + 4) == *(int *)(_DAT_0c04bb24 + 4));
  do {
    unaff_r5 = unaff_r5 + -1;
  } while (unaff_r5 != 0);
  return *(int *)(_DAT_0c04bb24 + 4) - *(int *)(_DAT_0c04bb24 + 4);
}

