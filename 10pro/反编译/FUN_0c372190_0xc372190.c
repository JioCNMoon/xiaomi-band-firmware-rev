// FUN_0c372190 @ 0xc372190  (thumb)

void FUN_0c372190(void)

{
  int unaff_r4;
  undefined4 uVar1;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  
  while (!(bool)in_ZR && in_NG == in_OV) {
    FUN_0c11129c();
    unaff_r4 = unaff_r4 + 1;
    FUN_0c112640();
    in_OV = SBORROW4(unaff_r10,unaff_r4);
    in_NG = unaff_r10 - unaff_r4 < 0;
    in_ZR = unaff_r10 == unaff_r4;
  }
  aod_alarm_cb();
  if (unaff_r8 != 0) {
    FUN_0c0f9e48();
  }
  if (unaff_r9 != 0) {
    FUN_0c0f9e48();
  }
  uVar1 = *(undefined4 *)(unaff_r7 + 0xc);
  hostname(uVar1);
  FUN_0c1112e8(*(undefined4 *)(unaff_r7 + 8),uVar1);
  return;
}


