// FUN_0c5ba6d0 @ 0xc5ba6d0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5ba6d0(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined1 uVar6;
  int iVar7;
  undefined1 *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r9;
  int unaff_r11;
  undefined8 uVar8;
  
code_r0x0c5ba6d0:
  YUV_TILED_INPUT(0x393939f6,0x2cbeeac4);
  iVar7 = *(int *)(unaff_r11 + 0x34);
  iVar5 = iVar7 + 0x1c;
  *(undefined1 *)(unaff_r11 + iVar5 * 2) = unaff_r4[-1];
  *(undefined1 *)(unaff_r11 + iVar5 * 2 + 1) = *unaff_r4;
  *(int *)(unaff_r11 + 0x34) = iVar7 + 1;
  puVar2 = unaff_r4;
  do {
    unaff_r9 = unaff_r9 + 1;
    if (unaff_r9 == unaff_r5) {
      iVar7 = *(int *)(unaff_r7 + 4);
      iVar5 = FUN_0c5b16dc();
      if (iVar5 < 0) {
        FUN_0c130d20(3,0x2cbeeaf0,0x2cbe9948,0x2cd3fd80);
        YUV_TILED_INPUT(0x393939f5,0x2cbeeb1c);
      }
      else {
        func_0x0c4c8980(unaff_r7 + 0x98,0,0x44);
        iVar5 = FUN_0c5b1744();
        if (-1 < iVar5) {
          FUN_0c130d20(4,FUN_0c5ba688,0x2cbe9948,0x2cd3fd80);
          if ((((0 < *(int *)(unaff_r7 + 0xcc)) &&
               (FUN_0c130d20(4,0x2cbeebb4,0x2cbe9948,0x2cd3fd80), 1 < *(int *)(unaff_r7 + 0xcc))) &&
              (FUN_0c130d20(4,0x2cbeebb4,0x2cbe9948,0x2cd3fd80), 2 < *(int *)(unaff_r7 + 0xcc))) &&
             (((FUN_0c130d20(4,0x2cbeebb4,0x2cbe9948,0x2cd3fd80), 3 < *(int *)(unaff_r7 + 0xcc) &&
               (FUN_0c130d20(4,0x2cbeebb4,0x2cbe9948,0x2cd3fd80), 4 < *(int *)(unaff_r7 + 0xcc))) &&
              ((FUN_0c130d20(4,0x2cbeebb4,0x2cbe9948,0x2cd3fd80), 5 < *(int *)(unaff_r7 + 0xcc) &&
               (FUN_0c130d20(4,0x2cbeebb4,0x2cbe9948,0x2cd3fd80), 6 < *(int *)(unaff_r7 + 0xcc))))))
             ) {
            iVar5 = 6;
            do {
              FUN_0c130d20(4,0x2cbeebb4,0x2cbe9948,0x2cd3fd80);
              iVar5 = iVar5 + 1;
            } while (iVar5 < *(int *)(unaff_r7 + 0xcc));
          }
          FUN_0c130d20(4,0x2cbeeb98,0x2cbe9948,0x2cd3fd94);
          uVar6 = 0;
LAB_0c5ba5cc:
          *(undefined4 *)(unaff_r7 + 0x128) = 0x70d05;
          *(undefined1 *)(unaff_r7 + 0xe0) = uVar6;
          *(undefined2 *)(unaff_r7 + 0xdc) = 0xd;
          func_0x0c4c8db0(unaff_r7 + 0x130,unaff_r7 + 0xdc,0x4c);
          FUN_0c9e5204(unaff_r7 + 0x128,0);
          if (iVar7 != 0) {
            aod_alarm_cb(iVar7);
          }
          iVar5 = FUN_0c31ae94(0x2cbede74,0);
          FUN_0c130d20(4,0x2cbd8574,FUN_0c5ba350,0x2cd3fd20);
          if (iVar5 != 0) {
            FUN_0c130d20(4,0x2cbeebec,0x2cbe9948,0x2cd3fd94);
            miwear_lyra_channel_send(0,0);
          }
          FUN_0c130d20(4,0x2cb8e950,FUN_0c5ba350,_FUN_0c5ba350);
          return;
        }
        FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd3fd80);
      }
      FUN_0c130d20(4,0x2cbeebd0,0x2cbe9948,0x2cd3fd94);
      uVar6 = 10;
      goto LAB_0c5ba5cc;
    }
    unaff_r4 = puVar2 + 8;
    FUN_0c130d20(4,_FUN_0c5ba688,0x2cbe9948,0x2cd3fd80);
    uVar1 = puVar2[7];
    uVar6 = *unaff_r4;
    uVar3 = FUN_0c1306b4();
    iVar5 = *(int *)(unaff_r11 + 0x34);
    iVar7 = *(int *)(unaff_r7 + 0xc);
    uVar8 = FUN_0c5b069c(uVar1,uVar6,uVar3);
    *(undefined8 *)(iVar7 + iVar5 * 8) = uVar8;
    iVar5 = *(int *)(unaff_r11 + 0x34);
    uVar4 = *(uint *)(*(int *)(unaff_r7 + 0xc) + iVar5 * 8 + 4);
    if (uVar4 == 0 && (5 < *(uint *)(*(int *)(unaff_r7 + 0xc) + iVar5 * 8)) <= uVar4) break;
    *(undefined1 *)(unaff_r11 + (iVar5 + 0x1c) * 2) = puVar2[7];
    *(undefined1 *)(unaff_r11 + (iVar5 + 0x1c) * 2 + 1) = *unaff_r4;
    *(int *)(unaff_r11 + 0x34) = iVar5 + 1;
    puVar2 = unaff_r4;
  } while( true );
  FUN_0c130d20(3,0x2cbeea6c,0x2cbe9948,0x2cd3fd80);
  goto code_r0x0c5ba6d0;
}


