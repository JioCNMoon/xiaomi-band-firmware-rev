// FUN_0c35769c @ 0xc35769c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c35769c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  undefined4 unaff_r5;
  int unaff_r7;
  int unaff_r9;
  undefined1 unaff_r10;
  int unaff_r11;
  ulonglong uVar3;
  
  while( true ) {
    FUN_0c35e5e0(param_1,param_2,param_3,0xe3);
    iVar1 = FUN_0c064b8a(0x2c709e33,0xe3,unaff_r5);
    iVar2 = FUN_0c14da68();
    if (iVar2 != 0) break;
    param_3 = 0x2c70ab8c;
    param_2 = 0x2c6aaf8d;
    param_1 = 3;
    unaff_r5 = 0;
  }
  *(undefined1 *)(iVar2 + (iVar1 - unaff_r11)) = unaff_r10;
  func_0x0c4349f0();
  iVar1 = FUN_0c06662a(iVar2,0x2c65e3d0);
  FUN_0c14ad84();
  if ((iVar1 == 0) || (uVar3 = charger_reminder(), (int)(uVar3 >> 0x20) == 6)) {
    uVar3 = FUN_0c14ea7a();
  }
  FUN_0c14ea7a();
  FUN_0c35c634();
  if (0xfffffff4ffffffff < uVar3) {
    *(int *)uVar3 = *(int *)uVar3 + 1;
  }
  *(ulonglong *)(unaff_r7 + 0x10) = uVar3;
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


