// FUN_0c53f23c @ 0xc53f23c  (thumb)

void FUN_0c53f23c(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 *unaff_r9;
  char in_ZR;
  
  do {
    if (in_ZR != '\0') {
      puVar1 = (undefined4 *)report_screen_on_count_power_event(0x34);
      if (puVar1 == (undefined4 *)0x0) {
        FUN_0c53e8d0();
        unaff_r8 = *unaff_r9;
      }
      else {
        puVar1[0xc] = unaff_r5;
      }
      uVar2 = unaff_r7[0x5d];
      uVar3 = unaff_r7[0x5e];
      uVar4 = unaff_r7[0x5f];
      *puVar1 = unaff_r7[0x5c];
      puVar1[1] = uVar2;
      puVar1[2] = uVar3;
      puVar1[3] = uVar4;
      uVar2 = unaff_r7[0x61];
      uVar3 = unaff_r7[0x62];
      uVar4 = unaff_r7[99];
      puVar1[4] = unaff_r7[0x60];
      puVar1[5] = uVar2;
      puVar1[6] = uVar3;
      puVar1[7] = uVar4;
      uVar2 = unaff_r7[0x65];
      uVar3 = unaff_r7[0x66];
      uVar4 = unaff_r7[0x67];
      puVar1[8] = unaff_r7[100];
      puVar1[9] = uVar2;
      puVar1[10] = uVar3;
      puVar1[0xb] = uVar4;
      FUN_0c53eb84(unaff_r8,puVar1);
      aod_alarm_cb(puVar1);
LAB_0c53f270:
      *unaff_r7 = 0x130b11;
      *(undefined2 *)(unaff_r7 + 2) = 0xd;
      *(undefined1 *)(unaff_r7 + 4) = 0;
      FUN_0c9e5204();
      return;
    }
    unaff_r4 = *(int *)(unaff_r4 + 0x30);
    if (unaff_r4 == 0) {
      FUN_0c130d20(6,0x2cbcd998,0x2cbcdc44,0x2cd2f9e8);
      goto LAB_0c53f270;
    }
    unaff_r5 = func_0x0c4c9518(unaff_r7 + 0x5c,unaff_r4);
    in_ZR = unaff_r5 == 0;
  } while( true );
}


