// FUN_0c44d684 @ 0xc44d684  (thumb)

void FUN_0c44d684(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int *unaff_r4;
  int *unaff_r6;
  int unaff_r7;
  bool bVar2;
  
  do {
    bVar2 = param_3 == param_4;
    param_3 = unaff_r4;
    if (bVar2) {
      while( true ) {
        if (unaff_r4 == unaff_r6) {
          page_out_timer_cb(unaff_r7 + 0xc);
          return;
        }
        (**(code **)(*(int *)unaff_r4[4] + 0x2c))((int *)unaff_r4[4],unaff_r7 + 0x18);
        piVar1 = (int *)unaff_r4[1];
        param_3 = unaff_r4;
        if ((int *)unaff_r4[1] == (int *)0x0) break;
        do {
          unaff_r4 = piVar1;
          piVar1 = (int *)*unaff_r4;
        } while ((int *)*unaff_r4 != (int *)0x0);
      }
    }
    unaff_r4 = (int *)param_3[2];
    param_4 = (int *)*unaff_r4;
  } while( true );
}


