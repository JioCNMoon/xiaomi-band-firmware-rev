// FUN_0c5cf224 @ 0xc5cf224  (thumb)

void FUN_0c5cf224(undefined4 param_1,uint param_2)

{
  int iVar1;
  int unaff_r4;
  ushort *puVar2;
  ushort *unaff_r5;
  uint unaff_r6;
  int *unaff_r7;
  ushort *unaff_r8;
  
  do {
    if (unaff_r5 == (ushort *)unaff_r7[3]) {
LAB_0c5cf2fc:
      iVar1 = *(int *)(unaff_r4 + 0x2c);
      if ((iVar1 != 0) && (unaff_r8 != (ushort *)0x0)) {
LAB_0c5cf28a:
        if (*(int *)(unaff_r8 + 0x16) != iVar1) {
          func_0x0c4c8980(0x20121fb4,0,0x20);
          FUN_0c12a83c(0x20121fb4,0x2cb527f0,*(undefined1 *)(unaff_r4 + 7),*(undefined1 *)(unaff_r4 + 6));
          FUN_0c130d20(6,0x2cbf49ec,0x2cbb23e4,0x2cd416b0);
          FUN_0c21b874(*(undefined4 *)(unaff_r4 + 0x2c),&UNK_0c68d985);
          *(undefined4 *)(unaff_r4 + 0x2c) = 0;
          param_2 = (uint)*(ushort *)unaff_r7[3];
        }
      }
    }
    else if (unaff_r5 == (ushort *)0x0) {
      FUN_0c130d20(3,0x2cbb77d4,0x2cbb23e4,0x2cd415e8);
      param_2 = (uint)*(ushort *)unaff_r7[3];
      unaff_r8 = (ushort *)0x0;
    }
    else {
      unaff_r8 = (ushort *)(uint)*unaff_r5;
      if (unaff_r8 != (ushort *)0x0) {
        unaff_r7[1] = unaff_r6;
        *unaff_r7 = unaff_r4;
        puVar2 = (ushort *)0x0;
        do {
          iVar1 = FUN_0c130b48(unaff_r5 + (short)puVar2 * 0x1a + 3,unaff_r4 + 2,6);
          if (iVar1 == 0) {
            unaff_r4 = *unaff_r7;
            unaff_r8 = unaff_r5 + (int)puVar2 * 0x1a + 2;
            iVar1 = *(int *)(unaff_r4 + 0x2c);
            unaff_r6 = unaff_r7[1];
            if (iVar1 == 0) goto LAB_0c5cf2dc;
            goto LAB_0c5cf28a;
          }
          puVar2 = (ushort *)((int)puVar2 + 1U & 0xff);
        } while (puVar2 < unaff_r8);
        unaff_r4 = *unaff_r7;
        unaff_r6 = unaff_r7[1];
        unaff_r8 = (ushort *)0x0;
        goto LAB_0c5cf2fc;
      }
    }
LAB_0c5cf2dc:
    unaff_r6 = unaff_r6 + 1 & 0xff;
    if (param_2 <= unaff_r6) {
      aod_alarm_cb(unaff_r7[3]);
      return;
    }
    unaff_r4 = unaff_r7[2] + unaff_r6 * 0x34;
    unaff_r5 = puRam201220f0;
  } while( true );
}


