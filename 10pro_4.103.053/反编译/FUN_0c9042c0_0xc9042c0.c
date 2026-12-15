// FUN_0c9042c0 @ 0xc9042c0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9042c0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *apuStack_24 [4];
  undefined4 uStack_4;
  
  if (0x10 < param_1) {
    uVar3 = 0x2ccd7d00;
    goto FUN_0ca4ef40;
  }
  if (*_FUN_0c904480 == param_1) {
    UNRECOVERED_JUMPTABLE = *(code **)(_FUN_0c904480 + 4);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) goto LAB_0c904380;
    if (_FUN_0c904480[8] == param_1) goto LAB_0c904450;
LAB_0c9042ec:
    bVar1 = _FUN_0c904480[0x10];
  }
  else {
    if (_FUN_0c904480[8] != param_1) goto LAB_0c9042ec;
LAB_0c904450:
    UNRECOVERED_JUMPTABLE = *(code **)(_FUN_0c904480 + 0xc);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) goto LAB_0c904380;
    bVar1 = _FUN_0c904480[0x10];
  }
  if (((bVar1 == param_1) &&
      (UNRECOVERED_JUMPTABLE = *(code **)(_FUN_0c904480 + 0x14),
      UNRECOVERED_JUMPTABLE != (code *)0x0)) ||
     ((_FUN_0c904480[0x18] == param_1 &&
      (UNRECOVERED_JUMPTABLE = *(code **)(_FUN_0c904480 + 0x1c),
      UNRECOVERED_JUMPTABLE != (code *)0x0)))) goto LAB_0c904380;
  if (_FUN_0c904480[0x20] == param_1) {
    UNRECOVERED_JUMPTABLE = *(code **)(_FUN_0c904480 + 0x24);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) goto LAB_0c904380;
    if (_FUN_0c904480[0x28] == param_1) goto LAB_0c90439e;
LAB_0c90430a:
    if (_FUN_0c904480[0x30] != param_1) goto LAB_0c904312;
LAB_0c9043ac:
    UNRECOVERED_JUMPTABLE = *(code **)(_FUN_0c904480 + 0x34);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) goto LAB_0c904380;
    if (_FUN_0c904480[0x38] == param_1) goto LAB_0c9043ba;
LAB_0c90431a:
    if (_FUN_0c904480[0x40] != param_1) goto LAB_0c904322;
LAB_0c9043c8:
    UNRECOVERED_JUMPTABLE = *(code **)(_FUN_0c904480 + 0x44);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) goto LAB_0c904380;
    if (_FUN_0c904480[0x48] == param_1) goto LAB_0c9043d6;
LAB_0c90432a:
    if (_FUN_0c904480[0x50] != param_1) goto LAB_0c904332;
LAB_0c9043e4:
    UNRECOVERED_JUMPTABLE = *(code **)(_FUN_0c904480 + 0x54);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) goto LAB_0c904380;
    if (_FUN_0c904480[0x58] == param_1) goto LAB_0c9043f2;
LAB_0c90433a:
    if (_FUN_0c904480[0x60] != param_1) goto LAB_0c904342;
LAB_0c904400:
    UNRECOVERED_JUMPTABLE = *(code **)(_FUN_0c904480 + 100);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) goto LAB_0c904380;
    if (_FUN_0c904480[0x68] == param_1) goto LAB_0c90440e;
LAB_0c90434a:
    if (_FUN_0c904480[0x70] != param_1) goto LAB_0c904352;
LAB_0c90441c:
    UNRECOVERED_JUMPTABLE = *(code **)(_FUN_0c904480 + 0x74);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) goto LAB_0c904380;
    if (_FUN_0c904480[0x78] == param_1) goto LAB_0c90442a;
LAB_0c90435a:
    bVar1 = _FUN_0c904480[0x80];
  }
  else {
    if (_FUN_0c904480[0x28] != param_1) goto LAB_0c90430a;
LAB_0c90439e:
    UNRECOVERED_JUMPTABLE = *(code **)(_FUN_0c904480 + 0x2c);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) goto LAB_0c904380;
    if (_FUN_0c904480[0x30] == param_1) goto LAB_0c9043ac;
LAB_0c904312:
    if (_FUN_0c904480[0x38] != param_1) goto LAB_0c90431a;
LAB_0c9043ba:
    UNRECOVERED_JUMPTABLE = *(code **)(_FUN_0c904480 + 0x3c);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) goto LAB_0c904380;
    if (_FUN_0c904480[0x40] == param_1) goto LAB_0c9043c8;
LAB_0c904322:
    if (_FUN_0c904480[0x48] != param_1) goto LAB_0c90432a;
LAB_0c9043d6:
    UNRECOVERED_JUMPTABLE = *(code **)(_FUN_0c904480 + 0x4c);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) goto LAB_0c904380;
    if (_FUN_0c904480[0x50] == param_1) goto LAB_0c9043e4;
LAB_0c904332:
    if (_FUN_0c904480[0x58] != param_1) goto LAB_0c90433a;
LAB_0c9043f2:
    UNRECOVERED_JUMPTABLE = *(code **)(_FUN_0c904480 + 0x5c);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) goto LAB_0c904380;
    if (_FUN_0c904480[0x60] == param_1) goto LAB_0c904400;
LAB_0c904342:
    if (_FUN_0c904480[0x68] != param_1) goto LAB_0c90434a;
LAB_0c90440e:
    UNRECOVERED_JUMPTABLE = *(code **)(_FUN_0c904480 + 0x6c);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) goto LAB_0c904380;
    if (_FUN_0c904480[0x70] == param_1) goto LAB_0c90441c;
LAB_0c904352:
    if (_FUN_0c904480[0x78] != param_1) goto LAB_0c90435a;
LAB_0c90442a:
    UNRECOVERED_JUMPTABLE = *(code **)(_FUN_0c904480 + 0x7c);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) goto LAB_0c904380;
    bVar1 = _FUN_0c904480[0x80];
  }
  if ((bVar1 != param_1) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(_FUN_0c904480 + 0x84), UNRECOVERED_JUMPTABLE == (code *)0x0
     )) {
    uVar3 = 0x2ccd7d2c;
FUN_0ca4ef40:
    uStack_4 = 0x2cc4b99c;
    iVar2 = FUN_0ca4efc4();
    if (iVar2 != 0) {
      apuStack_24[0] = &uStack_4;
      FUN_0c9fbb04(4,0,uVar3,apuStack_24);
    }
    return;
  }
LAB_0c904380:
                    /* WARNING: Could not recover jumptable at 0x0c90438e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_2,param_3,param_4,param_5);
  return;
}


