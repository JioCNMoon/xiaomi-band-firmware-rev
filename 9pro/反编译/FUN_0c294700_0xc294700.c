// FUN_0c294700 @ 0xc294700  (thumb)

void FUN_0c294700(void)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r9;
  int *unaff_r10;
  
  FUN_0c1bafe2();
  if (unaff_r5 != 0) {
    FUN_0c2eee14();
    check_support_language();
    FUN_0c1bafe2();
    if (unaff_r4 != 0) {
      FUN_0c42a288();
      FUN_0c2eee14();
      check_support_language();
      watch_sport_swim_outdoor();
      if (unaff_r6 != 0) {
        FUN_0c2eee14();
        FUN_0c29b4f8(*(undefined2 *)(*unaff_r10 + 200));
        vibrate_custom_timer_cb();
        watch_sport_swim_outdoor();
        if (unaff_r9 != 0) {
          toPrimitive(uRam200cecac);
          ingore_call_or_msg();
          FUN_0c1bafe2();
        }
      }
    }
  }
  return;
}


