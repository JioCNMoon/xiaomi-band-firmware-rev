//  @ 0xc10f850  (thumb)

void FUN_0c10f850(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  
  do {
    uVar3 = tail_add_content();
    FUN_0c10f3dc(unaff_r8,uVar3);
LAB_0c10f734:
    do {
      do {
        FUN_0c0ffd16();
        iVar1 = FUN_0c10f64c();
        if (iVar1 == 0) {
LAB_0c10f746:
          FUN_0c0ffd16();
          iVar1 = func_0x0c06f4ac();
          func_0x0c06b7aa(0x2c62929c,1,1,iVar1 + 0x138);
          iVar1 = func_0x0c06f4ac();
          func_0x0c06a2d0(iVar1 + 0x138);
          *unaff_r6 = unaff_r7[1];
          return;
        }
        FUN_0c0fff38();
        uVar3 = tail_add_content();
        uVar2 = func_0x0c434888();
        unaff_r7[4] = uVar3;
        unaff_r7[5] = uVar2;
        iVar1 = FUN_0c109f30();
        if (iVar1 == 0) {
          FUN_0c0ffd9e();
          FUN_0c0ffd16();
          iVar1 = 0;
        }
        else {
          FUN_0c0ffd16();
          while( true ) {
            uVar3 = FUN_0c0fff38();
            unaff_r7[4] = uVar3;
            unaff_r7[5] = unaff_r7[3];
            iVar1 = FUN_0c109f30();
            if (iVar1 != 3) break;
            iVar4 = FUN_0c0fff38();
            if (((uint)unaff_r7[4] < 5) ||
               (iVar4 = func_0x0c434c78(iVar4 + (unaff_r7[4] - 5),0x2c64aee8), iVar4 != 0)) break;
            *unaff_r7 = 0;
            FUN_0c0ffd16();
            iVar4 = FUN_0c10f64c();
            if (iVar4 == 0) break;
            update_bar_color();
            FUN_0c0ffd9e();
            FUN_0c10a4da();
          }
        }
        FUN_0c0ffd9e();
        FUN_0c0ffd16();
        if (iVar1 == -1) goto LAB_0c10f746;
        if ((iVar1 != 0) || (iVar1 = common_settings_ecb(), iVar1 != 0)) {
          FUN_0c10f428();
          goto LAB_0c10f734;
        }
        iVar1 = FUN_0c0ffd04();
      } while (iVar1 < 1);
      FUN_0c1009a8();
      default_pause_btn_click_handler();
      FUN_0c0ffd9e();
      iVar1 = default_control_btn_click_handler();
    } while (iVar1 == 0);
    unaff_r8 = *unaff_r6;
    FUN_0c0fff38();
  } while( true );
}


