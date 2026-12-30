// FUN_0c3576d0 @ 0xc3576d0  (thumb)

void FUN_0c3576d0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int extraout_r1;
  int iVar1;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  ulonglong uVar2;
  
  uVar2 = charger_reminder(param_1,*(undefined4 *)(unaff_r8 + 8),param_3 + -1,0x2c70ad10);
  if ((int)(uVar2 >> 0x20) == 6) {
    uVar2 = FUN_0c14ea7a();
  }
  FUN_0c14ea7a();
  FUN_0c35c634();
  if (0xfffffff4ffffffff < uVar2) {
    *(int *)uVar2 = *(int *)uVar2 + 1;
  }
  *(ulonglong *)(unaff_r7 + 0x10) = uVar2;
  FUN_0c35c634();
  FUN_0c35c634();
  sport_set_algo_stop_args();
  if (extraout_r1 == 6) {
    FUN_0c35e5e0(3,0x2c70ad25,0x2c70ab8c,0xfe);
    FUN_0c35f0d4();
  }
  iVar1 = 3;
  do {
    FUN_0c35baf8();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_0c3526b2(unaff_r9 + 0x40);
  FUN_0c35baf8();
  FUN_0c35baf8();
  return;
}


