// FUN_0c4cd338 @ 0xc4cd338  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4cd338(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 unaff_r4;
  int unaff_r7;
  
  *(undefined1 *)(param_3 + param_1) = unaff_r4;
  *(short *)(unaff_r7 * 2) = (short)param_1;
  iVar1 = FUN_0c4c3704(param_1,0xcbc);
  aod_alarm_cb(param_1);
  if (iVar1 != 0xcbc) {
    FUN_0c130d20(3,0x2cbb5458,_FUN_0c4cd378,0x2cd282d8,iVar1,0xcbc);
  }
  return;
}


