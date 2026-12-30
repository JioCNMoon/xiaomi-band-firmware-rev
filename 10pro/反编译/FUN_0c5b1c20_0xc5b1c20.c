// FUN_0c5b1c20 @ 0xc5b1c20  (thumb)

int * FUN_0c5b1c20(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 uVar4;
  int unaff_r11;
  
  do {
    iVar1 = FUN_0c1760c8(param_1,0x2cbecbb8);
    if (iVar1 == 0) break;
    uVar4 = *(undefined4 *)(iVar1 + 0x10);
    iVar1 = func_0x0c4c9518();
    unaff_r4 = unaff_r4 + 1;
    if (iVar1 == 0) {
      piVar2 = (int *)async_complete_screen_state_change(1,0x28);
      iVar1 = FUN_0c1306b4(uVar4);
      *piVar2 = iVar1;
      iVar1 = FUN_0c1760c8(unaff_r5,0x2cbecbfc);
      if (iVar1 != 0) {
        iVar1 = FUN_0c1306b4(*(undefined4 *)(iVar1 + 0x10));
        piVar2[2] = iVar1;
        iVar1 = FUN_0c1760c8(unaff_r5,0x2cbecbdc);
        if (iVar1 != 0) {
          iVar1 = FUN_0c1306b4(*(undefined4 *)(iVar1 + 0x10));
          piVar2[1] = iVar1;
          iVar1 = FUN_0c1760c8(unaff_r5,0x2cbec284);
          if (iVar1 != 0) {
            iVar3 = *(int *)(iVar1 + 0x24);
            piVar2[4] = *(int *)(iVar1 + 0x20);
            piVar2[5] = iVar3;
            iVar1 = FUN_0c1760c8(unaff_r5,0x2cbec294);
            if (iVar1 != 0) {
              *(bool *)(piVar2 + 8) = *(int *)(iVar1 + 0x18) != 0 || *(int *)(iVar1 + 0x1c) != 0;
              iVar1 = FUN_0c1760c8(unaff_r5,0x2cbec2a0);
              if (iVar1 != 0) {
                piVar2[9] = *(int *)(iVar1 + 0x18);
                png_set_keep_unknown_chunks();
                return piVar2;
              }
            }
          }
        }
      }
      FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f5e8);
      png_set_keep_unknown_chunks();
      if (*piVar2 != 0) {
        aod_alarm_cb();
      }
      if (piVar2[1] != 0) {
        aod_alarm_cb();
      }
      if (piVar2[2] != 0) {
        aod_alarm_cb();
      }
      aod_alarm_cb(piVar2);
      return (int *)0x0;
    }
    if (unaff_r11 == unaff_r4) goto LAB_0c5b1c78;
    *(undefined4 *)(unaff_r7 + 8) = unaff_r6;
    *(undefined4 *)(unaff_r7 + 0xc) = unaff_r6;
    FUN_0c12bd34(unaff_r4,unaff_r7 + 8,10);
    FUN_0c130a40(unaff_r7 + 8,0x2cbec264);
    param_1 = FUN_0c1760c8();
    unaff_r5 = param_1;
  } while (param_1 != 0);
  FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f5e8);
LAB_0c5b1c78:
  png_set_keep_unknown_chunks();
  return (int *)0x0;
}


