// data_proxy_cb @ 0xc1954b8  (thumb)

void data_proxy_cb(int param_1)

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
  char *unaff_r7;
  int iVar11;
  uint *puVar12;
  int iVar13;
  uint uVar14;
  
  do {
    widget_update(param_1);
    while( true ) {
      while( true ) {
        do {
          iVar13 = unaff_r4 + 0x2c8;
          iVar2 = tv_weather_create(iVar13);
          if (iVar2 != 0) {
            return;
          }
          param_1 = unaff_r4 + 0x2d8;
          iVar2 = tv_weather_create(param_1);
          if (iVar2 != 0) {
            return;
          }
          widget_update();
          puVar12 = *(uint **)(unaff_r7 + 4);
          widget_update(unaff_r7 + 0xe0,param_1);
          puVar3 = *(uint **)(unaff_r7 + 0xe4);
        } while ((*unaff_r7 == '\0') || (unaff_r7[0xe0] == '\0'));
        uVar4 = *puVar12;
        uVar14 = puVar12[1];
        uVar6 = *puVar3;
        uVar9 = puVar3[1];
        if (uVar9 <= uVar14 && (uint)(uVar4 <= uVar6) <= uVar9 - uVar14) break;
        if (uVar9 < uVar14 || uVar14 - uVar9 < (uint)(uVar6 <= uVar4)) goto LAB_0c195b20;
        uVar7 = uVar6 - uVar4;
        uVar6 = (uVar9 - uVar14) - (uint)(uVar6 < uVar4);
        if (uVar6 == 0 && (99 < uVar7) <= uVar6) goto LAB_0c195b20;
        widget_update(iVar13,uVar4,uVar7,uVar6 - (99 >= uVar7));
        func_0x0c06b0e8(7,0x2c673b6f,0x2c670e35,0x2c6730f8);
      }
      if (uVar14 - uVar9 != (uint)(uVar4 < uVar6) ||
          (uVar14 - uVar9) - (uint)(uVar4 < uVar6) < (uint)(99 < uVar4 - uVar6)) break;
LAB_0c195b20:
      iVar11 = *unaff_r5;
      iVar2 = iVar11 * 0x18 + unaff_r4;
      *(uint *)(iVar2 + 0xd8) = uVar4;
      *(uint *)(iVar2 + 0xdc) = uVar14;
      *(uint *)(iVar2 + 0xe0) = puVar12[2];
      *(uint *)(iVar2 + 0xe4) = puVar12[3];
      *(uint *)(iVar2 + 0xe8) = puVar12[4];
      sVar1 = (short)iVar11 + 1;
      *(short *)(unaff_r4 + 0xc4) = sVar1;
      *(int *)(unaff_r4 + 200) = unaff_r4 + 0xd8;
      *(undefined8 *)(iVar2 + 0x1c8) = *(undefined8 *)puVar3;
      *(uint *)(iVar2 + 0x1d0) = puVar3[2];
      *(uint *)(iVar2 + 0x1d4) = puVar3[3];
      *(uint *)(iVar2 + 0x1d8) = puVar3[4];
      *(short *)(unaff_r4 + 0xcc) = sVar1;
      *(int *)(unaff_r4 + 0xd0) = unaff_r4 + 0x1c8;
      widget_update(iVar13);
      widget_update(param_1);
      if (8 < iVar11) {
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
    func_0x0c06b0e8(7,0x2c673b58,0x2c670e35,0x2c6730f8);
  } while( true );
}


