// FUN_0c9fd2a4 @ 0xc9fd2a4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9fd2a4(undefined4 param_1,undefined1 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  undefined2 unaff_r6;
  
  *(undefined1 *)(unaff_r5 + 2) = param_2;
  *(undefined2 *)(param_4 + 0x3c) = unaff_r6;
  if ((code *)unaff_r4[0xb] != (code *)0x0) {
    (*(code *)unaff_r4[0xb])(unaff_r4 + 5,unaff_r4[0xc]);
  }
  FUN_0c9f8880(unaff_r4 + 5);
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


