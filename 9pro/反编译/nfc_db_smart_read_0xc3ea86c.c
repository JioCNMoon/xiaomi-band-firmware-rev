// nfc_db_smart_read @ 0xc3ea86c  (thumb)

void nfc_db_smart_read(void)

{
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  while( true ) {
    FUN_0c107232();
    FUN_0c1097be();
    FUN_0c486028(unaff_r5[-6]);
    FUN_0c107232();
    FUN_0c1097be();
    FUN_0c486028(unaff_r5[-5]);
    FUN_0c107232();
    FUN_0c1097be();
    FUN_0c486028(unaff_r5[-4]);
    FUN_0c107232();
    FUN_0c1097be();
    FUN_0c486028(unaff_r5[-3]);
    FUN_0c107232();
    FUN_0c1097be();
    FUN_0c486004(unaff_r5[-2]);
    FUN_0c107232();
    FUN_0c1097be();
    FUN_0c109cd2();
    if (*(int *)(unaff_r7 + 4) <= unaff_r6) break;
    FUN_0c109120();
    FUN_0c48606c(*unaff_r5,unaff_r5[1]);
    unaff_r5 = unaff_r5 + 8;
    unaff_r6 = unaff_r6 + 1;
  }
  FUN_0c0fa1a0();
  FUN_0c0ffd16();
  return;
}


