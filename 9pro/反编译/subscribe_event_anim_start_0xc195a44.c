// subscribe_event_anim_start @ 0xc195a44  (thumb)

void subscribe_event_anim_start(void)

{
  short sVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *unaff_r4;
  char unaff_r5;
  int *piVar10;
  char *unaff_r7;
  uint *puVar11;
  int *piVar12;
  uint uVar13;
  undefined8 uVar14;
  
  unaff_r7[0xe8] = '\x06';
  uVar14 = create_worldclock_list();
  *(undefined8 *)(unaff_r7 + 0xe0) = uVar14;
  FUN_0c187aaa(0x2c674c98,unaff_r4[8],unaff_r7 + 0xe0);
  unaff_r7[0x1d8] = unaff_r5;
  func_0x0c06b0e8(6,0x2c673b01,0x2c670e35,0x2c6730f8);
  (**(code **)(*unaff_r4 + 0x24))();
  do {
    while( true ) {
      do {
        piVar12 = unaff_r4 + 0xb2;
        iVar2 = tv_weather_create(piVar12);
        if (iVar2 != 0) {
          return;
        }
        piVar10 = unaff_r4 + 0xb6;
        iVar2 = tv_weather_create(piVar10);
        if (iVar2 != 0) {
          return;
        }
        widget_update();
        puVar11 = *(uint **)(unaff_r7 + 4);
        widget_update(unaff_r7 + 0xe0,piVar10);
        iVar2 = iRam200be448;
        puVar3 = *(uint **)(unaff_r7 + 0xe4);
      } while ((*unaff_r7 == '\0') || (unaff_r7[0xe0] == '\0'));
      uVar4 = *puVar11;
      uVar13 = puVar11[1];
      uVar5 = *puVar3;
      uVar8 = puVar3[1];
      if (uVar13 < uVar8 || uVar8 - uVar13 < (uint)(uVar4 <= uVar5)) break;
      if (uVar13 - uVar8 == (uint)(uVar4 < uVar5) &&
          (uint)(99 < uVar4 - uVar5) <= (uVar13 - uVar8) - (uint)(uVar4 < uVar5)) {
LAB_0c195b20:
        unaff_r4[iRam200be448 * 6 + 0x36] = uVar4;
        unaff_r4[iVar2 * 6 + 0x37] = uVar13;
        unaff_r4[iVar2 * 6 + 0x38] = puVar11[2];
        unaff_r4[iVar2 * 6 + 0x39] = puVar11[3];
        unaff_r4[iVar2 * 6 + 0x3a] = puVar11[4];
        sVar1 = (short)iVar2 + 1;
        *(short *)(unaff_r4 + 0x31) = sVar1;
        unaff_r4[0x32] = (int)(unaff_r4 + 0x36);
        *(undefined8 *)(unaff_r4 + iVar2 * 6 + 0x72) = *(undefined8 *)puVar3;
        unaff_r4[iVar2 * 6 + 0x74] = puVar3[2];
        unaff_r4[iVar2 * 6 + 0x75] = puVar3[3];
        unaff_r4[iVar2 * 6 + 0x76] = puVar3[4];
        *(short *)(unaff_r4 + 0x33) = sVar1;
        unaff_r4[0x34] = (int)(unaff_r4 + 0x72);
        widget_update(piVar12);
        widget_update(piVar10);
        if (8 < iVar2) {
          func_0x0c4349c0(unaff_r7 + 0x1c8,0,0x150);
          unaff_r7[0x1c8] = '\b';
          unaff_r7[0x1c9] = '5';
          unaff_r7[0x1ca] = '\n';
          unaff_r7[0x1cb] = '\0';
          unaff_r7[0x1d0] = '\x0f';
          unaff_r7[0x1d1] = '\0';
          iVar2 = unaff_r4[0x32];
          iVar7 = unaff_r4[0x33];
          iVar9 = unaff_r4[0x34];
          *(int *)(unaff_r7 + 0x1d8) = unaff_r4[0x31];
          *(int *)(unaff_r7 + 0x1dc) = iVar2;
          *(int *)(unaff_r7 + 0x1e0) = iVar7;
          *(int *)(unaff_r7 + 0x1e4) = iVar9;
          FUN_0c188090();
          func_0x0c4349c0(unaff_r4 + 0x31,0,0x10);
          func_0x0c4349c0(unaff_r4 + 0x36,0,0xf0);
          func_0x0c4349c0(unaff_r4 + 0x72,0,0xf0);
        }
        iRam200be448 = iRam200be448 + 1;
        if (9 < iRam200be448) {
          iRam200be448 = 0;
        }
      }
      else {
        func_0x0c06b0e8(7,0x2c673b58,0x2c670e35,0x2c6730f8);
        widget_update(piVar10);
      }
    }
    if (uVar8 < uVar13 || uVar13 - uVar8 < (uint)(uVar5 <= uVar4)) goto LAB_0c195b20;
    uVar6 = uVar5 - uVar4;
    uVar5 = (uVar8 - uVar13) - (uint)(uVar5 < uVar4);
    if (uVar5 == 0 && (99 < uVar6) <= uVar5) goto LAB_0c195b20;
    widget_update(piVar12,uVar4,uVar6,uVar5 - (99 >= uVar6));
    func_0x0c06b0e8(7,0x2c673b6f,0x2c670e35,0x2c6730f8);
  } while( true );
}


