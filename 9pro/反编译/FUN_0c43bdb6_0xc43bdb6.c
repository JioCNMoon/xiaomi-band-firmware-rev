// FUN_0c43bdb6 @ 0xc43bdb6  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c43bdb6(void)

{
  undefined4 uVar1;
  int unaff_r7;
  byte *unaff_r11;
  
  FUN_0c44f130();
  FUN_0c44f140();
  watch_sport_swim_outdoor();
  if (*(int *)(unaff_r7 + 4) < 0x32) {
    FUN_0c1dbc38();
    ingore_call_or_msg();
  }
  else {
    if (*(int *)(unaff_r7 + 4) == 0x32) {
      FUN_0c1dbc38();
    }
    else {
      if (99 < *(int *)(unaff_r7 + 4)) {
        if (*(int *)(unaff_r7 + 4) == 100) {
          FUN_0c1dbc38();
          FUN_0c1dbc38();
          ingore_call_or_msg();
          FUN_0c44f140();
          ingore_call_or_msg();
          FUN_0c44f140();
        }
        goto FUN_0c43be18;
      }
      FUN_0c1dbc38();
      FUN_0c1dbc38();
    }
    ingore_call_or_msg();
    FUN_0c44f140();
  }
  ingore_call_or_msg();
FUN_0c43be18:
  if (*unaff_r11 - 1 < 2) {
    FUN_0c1bbaba();
  }
  else {
    FUN_0c1bba44();
  }
  FUN_0c0645e0(_FUN_0c43b368);
  uVar1 = FUN_0c22735c();
  close_sync_timer();
  watch_sport_swim_outdoor(uVar1);
  return;
}


