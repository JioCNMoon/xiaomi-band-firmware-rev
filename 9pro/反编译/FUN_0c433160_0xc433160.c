// FUN_0c433160 @ 0xc433160  (thumb)

void FUN_0c433160(void)

{
  int *in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  while( true ) {
    rtc_tm_to_alarm_time(*(undefined4 *)(*in_r3 + unaff_r5 * 4));
    unaff_r5 = unaff_r5 + 1;
    if (unaff_r6 == unaff_r5) break;
    in_r3 = *(int **)(unaff_r4 + 8);
  }
  return;
}


