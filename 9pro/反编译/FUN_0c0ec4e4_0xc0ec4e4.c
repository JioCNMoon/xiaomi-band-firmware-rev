// FUN_0c0ec4e4 @ 0xc0ec4e4  (thumb)

undefined4 FUN_0c0ec4e4(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  char in_ZR;
  
  do {
    if (in_ZR != '\0') {
LAB_0c0ec50a:
      FUN_0c03cc28(0x200a095c);
      return 0;
    }
    if (unaff_r5 == unaff_r4[3]) {
      iVar1 = *unaff_r4;
      *(int *)unaff_r4[1] = iVar1;
      *(int *)(iVar1 + 4) = unaff_r4[1];
      unaff_r4[1] = 0;
      *unaff_r4 = 0;
      event_track_app_event_stop(unaff_r4 + 2);
      FUN_0c070790(unaff_r4);
      goto LAB_0c0ec50a;
    }
    in_ZR = param_4 == param_3;
    param_4 = (int *)param_4[1];
    unaff_r4 = param_4;
  } while( true );
}


