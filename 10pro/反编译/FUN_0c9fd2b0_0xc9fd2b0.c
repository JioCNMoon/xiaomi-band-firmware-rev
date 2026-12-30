// FUN_0c9fd2b0 @ 0xc9fd2b0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9fd2b0(void)

{
  code *in_r3;
  int iVar1;
  int *unaff_r4;
  
  if (in_r3 != (code *)0x0) {
    (*in_r3)();
  }
  FUN_0c9f8880();
  FUN_0c130d20(6,_FUN_0c9fd420,0x2ccbd16c,0x2cdc2fd4);
  if (unaff_r4[0xd] != 0) {
    FUN_0c2239dc();
    FUN_0c21b874(unaff_r4[0xd],&UNK_0cabb845);
  }
  iVar1 = *unaff_r4;
  *(int *)unaff_r4[1] = iVar1;
  *(int *)(iVar1 + 4) = unaff_r4[1];
  aod_alarm_cb();
  return;
}


