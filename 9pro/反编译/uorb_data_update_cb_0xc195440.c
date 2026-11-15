// uorb_data_update_cb @ 0xc195440  (thumb)

void uorb_data_update_cb(void)

{
  short sVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  int unaff_r4;
  int *unaff_r5;
  int iVar11;
  char *unaff_r7;
  int iVar12;
  uint *puVar13;
  int iVar14;
  uint uVar15;
  
  do {
    while( true ) {
      do {
        iVar14 = unaff_r4 + 0x2c8;
        iVar2 = tv_weather_create(iVar14);
        if (iVar2 != 0) {
          return;
        }
        iVar11 = unaff_r4 + 0x2d8;
        iVar2 = tv_weather_create(iVar11);
        if (iVar2 != 0) {
          return;
        }
        widget_update();
        puVar13 = *(uint **)(unaff_r7 + 4);
        widget_update(unaff_r7 + 0xe0,iVar11);
        puVar3 = *(uint **)(unaff_r7 + 0xe4);
      } while ((*unaff_r7 == '\0') || (unaff_r7[0xe0] == '\0'));
      uVar4 = *puVar13;
      uVar15 = puVar13[1];
      uVar6 = *puVar3;
      uVar9 = puVar3[1];
      if (uVar15 < uVar9 || uVar9 - uVar15 < (uint)(uVar4 <= uVar6)) break;
      if (uVar15 - uVar9 == (uint)(uVar4 < uVar6) &&
          (uint)(99 < uVar4 - uVar6) <= (uVar15 - uVar9) - (uint)(uVar4 < uVar6)) {
LAB_0c195b20:
        iVar12 = *unaff_r5;
        iVar2 = iVar12 * 0x18 + unaff_r4;
        *(uint *)(iVar2 + 0xd8) = uVar4;
        *(uint *)(iVar2 + 0xdc) = uVar15;
        *(uint *)(iVar2 + 0xe0) = puVar13[2];
        *(uint *)(iVar2 + 0xe4) = puVar13[3];
        *(uint *)(iVar2 + 0xe8) = puVar13[4];
        sVar1 = (short)iVar12 + 1;
        *(short *)(unaff_r4 + 0xc4) = sVar1;
        *(int *)(unaff_r4 + 200) = unaff_r4 + 0xd8;
        *(undefined8 *)(iVar2 + 0x1c8) = *(undefined8 *)puVar3;
        *(uint *)(iVar2 + 0x1d0) = puVar3[2];
        *(uint *)(iVar2 + 0x1d4) = puVar3[3];
        *(uint *)(iVar2 + 0x1d8) = puVar3[4];
        *(short *)(unaff_r4 + 0xcc) = sVar1;
        *(int *)(unaff_r4 + 0xd0) = unaff_r4 + 0x1c8;
        widget_update(iVar14);
        widget_update(iVar11);
        if (8 < iVar12) {
          func_0x0c4349c0(unaff_r7 + 0x1c8,0,0x150);
          unaff_r7[0x1c8] = '\b';
          unaff_r7[0x1c9] = '5';
          unaff_r7[0x1ca] = '\n';
          unaff_r7[0x1cb] = '\0';
          unaff_r7[0x1d0] = '\x0f';
          unaff_r7[0x1d1] = '\0';
          uVar5 = *(undefined4 *)(unaff_r4 + 200);
          uVar8 = *(undefined4 *)(unaff_r4 + 0xcc);
          uVar10 = *(undefined4 *)(unaff_r4 + 0xd0);
          *(undefined4 *)(unaff_r7 + 0x1d8) = *(undefined4 *)(unaff_r4 + 0xc4);
          *(undefined4 *)(unaff_r7 + 0x1dc) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x1e0) = uVar8;
          *(undefined4 *)(unaff_r7 + 0x1e4) = uVar10;
          FUN_0c188090();
          func_0x0c4349c0((undefined4 *)(unaff_r4 + 0xc4),0,0x10);
          func_0x0c4349c0(unaff_r4 + 0xd8,0,0xf0);
          func_0x0c4349c0(unaff_r4 + 0x1c8,0,0xf0);
        }
        iVar2 = *unaff_r5 + 1;
        if (9 < iVar2) {
          iVar2 = 0;
        }
        *unaff_r5 = iVar2;
      }
      else {
        func_0x0c06b0e8(7,0x2c673b58,0x2c670e35,0x2c6730f8);
        widget_update(iVar11);
      }
    }
    if (uVar9 < uVar15 || uVar15 - uVar9 < (uint)(uVar6 <= uVar4)) goto LAB_0c195b20;
    uVar7 = uVar6 - uVar4;
    uVar6 = (uVar9 - uVar15) - (uint)(uVar6 < uVar4);
    if (uVar6 == 0 && (99 < uVar7) <= uVar6) goto LAB_0c195b20;
    widget_update(iVar14,uVar4,uVar7,uVar6 - (99 >= uVar7));
    func_0x0c06b0e8(7,0x2c673b6f,0x2c670e35,0x2c6730f8);
  } while( true );
}


