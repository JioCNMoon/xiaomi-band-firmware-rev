// FUN_0c4a17b4 @ 0xc4a17b4  (thumb)

void FUN_0c4a17b4(void)

{
  int in_r3;
  int *piVar1;
  int *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  char unaff_r8;
  int *unaff_r9;
  undefined4 *unaff_r10;
  
  while( true ) {
    *(int *)(in_r3 + 4) = unaff_r4[1];
    *unaff_r4 = unaff_r6;
    unaff_r4[1] = unaff_r6;
    if (unaff_r4[0x16] != 0) {
      func_0x0c4c8de8();
      unaff_r4[0x16] = unaff_r6;
    }
    if (unaff_r4[0x17] != 0) {
      func_0x0c4c8de8();
      unaff_r4[0x17] = unaff_r6;
    }
    if (unaff_r4[0x15] != 0) {
      func_0x0c4c8de8();
    }
    aod_alarm_cb(unaff_r4);
    piVar1 = (int *)unaff_r5[1];
    if (unaff_r5 == unaff_r9) break;
    in_r3 = *unaff_r5;
    *piVar1 = in_r3;
    unaff_r4 = unaff_r5;
    unaff_r5 = piVar1;
  }
  isArray(unaff_r10[2]);
  func_0x0c4c8090(*unaff_r10);
  FUN_0c981584(0x160017);
  FUN_0c31ae44(0x2cb88170,(int)unaff_r8);
  return;
}


