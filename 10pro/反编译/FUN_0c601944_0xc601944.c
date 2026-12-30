// FUN_0c601944 @ 0xc601944  (thumb)

void FUN_0c601944(undefined4 param_1,int param_2,int param_3)

{
  int unaff_r4;
  int unaff_r5;
  undefined1 unaff_r8;
  int unaff_r10;
  char in_ZR;
  
  do {
    if (in_ZR != '\0') {
LAB_0c601990:
      aod_alarm_cb();
      FUN_0c0f9e48();
      return;
    }
    if ((*(int *)(unaff_r5 + 0xc) == param_2) &&
       (*(short *)(unaff_r5 + 0x10) == *(short *)(unaff_r10 + 0x10))) {
      FUN_0c110524();
      FUN_0c112640();
      *(undefined1 *)(unaff_r5 + 9) = unaff_r8;
      FUN_0c110524();
      FUN_0c112640();
      goto LAB_0c601990;
    }
    unaff_r4 = unaff_r4 + 1;
    in_ZR = param_3 == unaff_r4;
    unaff_r5 = unaff_r5 + 0x40;
  } while( true );
}


