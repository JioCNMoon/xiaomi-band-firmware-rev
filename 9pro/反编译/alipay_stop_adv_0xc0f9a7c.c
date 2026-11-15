// alipay_stop_adv @ 0xc0f9a7c  (thumb)

void alipay_stop_adv(undefined4 param_1,int param_2)

{
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  undefined4 unaff_r8;
  
  do {
    param_2 = *(int *)(param_2 + 0x1c);
    iVar1 = FUN_0c0f79f0();
    if (iVar1 != 0) {
      wxcodepay_get_model_auth();
      unaff_r6 = 1;
    }
    while (param_2 == 0) {
      if (unaff_r6 == 0) {
        return;
      }
      unaff_r6 = 0;
      param_2 = *(int *)(unaff_r4 + 0x70);
      *(undefined4 *)(unaff_r4 + 0x70) = unaff_r8;
    }
  } while( true );
}


