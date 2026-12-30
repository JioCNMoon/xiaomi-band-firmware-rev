// FUN_0c79bbf4 @ 0xc79bbf4  (thumb)

void FUN_0c79bbf4(undefined4 param_1,undefined4 param_2,code *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  undefined2 unaff_r6;
  int unaff_r7;
  int unaff_r9;
  code *unaff_r10;
  uint unaff_r11;
  
  do {
    uVar1 = (*param_3)(param_1);
    while( true ) {
      heartrate_event_track_page_exit(uVar1,unaff_r4);
      iVar2 = *(int *)(unaff_r5 + 0x1c);
      unaff_r11 = unaff_r11 + 1;
      if ((uint)(unaff_r9 * (*(int *)(unaff_r5 + 0x20) - iVar2 >> 2)) <= unaff_r11) {
        return;
      }
      *(undefined2 *)(iVar2 + unaff_r11 * 0xc) = unaff_r6;
      unaff_r4 = iVar2 + unaff_r11 * 0xc;
      *(undefined4 *)(unaff_r4 + 8) = *(undefined4 *)(unaff_r5 + 0xc);
      param_3 = *(code **)(*(int *)(unaff_r5 + -0x10) + 0x60);
      if (param_3 != unaff_r10) break;
      uVar1 = *(undefined4 *)(unaff_r5 + 0x14);
    }
    param_1 = *(undefined4 *)(unaff_r7 + 4);
  } while( true );
}


