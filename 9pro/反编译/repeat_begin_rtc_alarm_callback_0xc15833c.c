// repeat_begin_rtc_alarm_callback @ 0xc15833c  (thumb)

undefined4 repeat_begin_rtc_alarm_callback(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_r3;
  int unaff_r4;
  int *unaff_r6;
  
  if ((((in_r3 == 0x6f) && (*(char *)(unaff_r4 + 4) == 'r')) && (*(char *)(unaff_r4 + 5) == 't')) &&
     (iVar1 = FUN_0c14ace0(*(undefined1 *)(unaff_r4 + 6)), iVar1 == 0)) {
    uVar2 = 0xffffffcf;
    *unaff_r6 = unaff_r4 + 6;
  }
  else {
    uVar2 = 0xffffff83;
  }
  return uVar2;
}


