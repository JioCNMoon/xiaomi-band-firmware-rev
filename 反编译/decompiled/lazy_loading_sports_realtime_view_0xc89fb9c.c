/* lazy_loading_sports_realtime_view @ 0xc89fb9c */

void lazy_loading_sports_realtime_view
               (undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int *unaff_r4;
  int unaff_r6;
  
  do {
    if (param_3 == 0) {
      func_0x0c13904c(param_4);
      unaff_r4[2] = 0;
      unaff_r4[3] = unaff_r6;
      unaff_r4[4] = 0;
    }
    else {
      iVar1 = func_0x0c1390e4(param_4,param_3);
      param_4 = iVar1 + unaff_r6 + 1;
      unaff_r4[2] = iVar1;
      unaff_r4[3] = iVar1 + unaff_r6;
      unaff_r4[4] = param_3 + iVar1;
      if (param_4 <= (uint)(param_3 + iVar1)) {
        unaff_r4[3] = param_4;
        return;
      }
    }
    iVar1 = func_0x0c1241d4(uRam0c89fbec,0x81,0);
    if (*unaff_r4 == 0) {
      iVar2 = func_0x0c6896b8(1);
      param_4 = unaff_r4[2];
      iVar1 = unaff_r4[3];
      *unaff_r4 = iVar2;
      unaff_r4[1] = iVar2;
    }
    param_3 = unaff_r4[5];
    unaff_r6 = iVar1 - param_4;
  } while( true );
}

