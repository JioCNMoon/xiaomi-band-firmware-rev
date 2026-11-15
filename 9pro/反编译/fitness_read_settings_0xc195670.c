// fitness_read_settings @ 0xc195670  (thumb)

void fitness_read_settings(int param_1,int param_2,int param_3)

{
  byte bVar1;
  short sVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  char cVar7;
  uint uVar8;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  ushort uVar15;
  uint unaff_r5;
  int *piVar16;
  int unaff_r6;
  char *unaff_r7;
  uint *puVar17;
  int *piVar18;
  uint uVar19;
  undefined4 uVar20;
  undefined8 uVar21;
  
  piVar14 = (int *)(int)(short)((ushort)((unaff_r5 & 0xff) << 8) | (ushort)(unaff_r5 >> 8) & 0xff);
  if (param_2 == 0x2c674c90) {
    if (param_3 == 1) {
      if (sRam200be44e == 0x11) {
        *(undefined2 *)(unaff_r6 + 8) = 0x11;
      }
      if (*(char *)(unaff_r6 + 0x76) != '\0') {
        uVar20 = func_0x0c48c2d4(*(undefined4 *)(param_1 + 0x2e8));
        uVar21 = func_0x0c486028(uVar20);
        iVar4 = func_0x0c4865bc((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0xd2f1a9fc,0x3f50624d);
        if (iVar4 != 0) {
          uVar20 = func_0x0c48c2d4(piVar14[0xbb]);
          uVar21 = func_0x0c486028(uVar20);
          iVar4 = func_0x0c4865bc((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0xd2f1a9fc,0x3f50624d
                                 );
          if (iVar4 != 0) {
            *(undefined1 *)(unaff_r6 + 0x76) = 0;
            goto LAB_0c1956da;
          }
        }
        *(undefined1 *)(unaff_r6 + 0x76) = 1;
        uVar21 = func_0x0c486028(piVar14[0xba]);
        *(undefined8 *)(unaff_r6 + 0x80) = uVar21;
        uVar21 = func_0x0c486028(piVar14[0xbb]);
        *(undefined8 *)(unaff_r6 + 0x78) = uVar21;
      }
LAB_0c1956da:
      func_0x0c4349c0(unaff_r7 + 0x1c8,0,0x150);
      builtin_strncpy(unaff_r7 + 0x1c8,"\x17\r\x19",4);
      unaff_r7[0x1d0] = '\v';
      unaff_r7[0x1d1] = '\0';
      func_0x0c4349f0(unaff_r7 + 0x1d8,unaff_r6 + 8,0x98);
      func_0x0c486028(*(undefined4 *)(unaff_r6 + 0x94));
      func_0x0c486028(*(undefined4 *)(unaff_r6 + 0x90));
      func_0x0c486028(*(undefined4 *)(unaff_r6 + 0x8c));
      func_0x0c486028(*(undefined4 *)(unaff_r6 + 0x34));
      func_0x0c06b0e8(4,0x2c673921,0x2c670e35,0x2c6730f8);
      goto LAB_0c195586;
    }
    if (((*(byte *)(param_1 + 0x2c) & 4) != 0) && (cRam200be3f4 != '\0')) {
      uVar5 = (uint)uRam200be3f9;
      func_0x0c4349c0(unaff_r7 + 0x1c8,0,0x150);
      unaff_r7[0x1c8] = '\b';
      unaff_r7[0x1c9] = 'A';
      unaff_r7[0x1ca] = '\n';
      unaff_r7[0x1cb] = '\0';
      unaff_r7[0x1d0] = '4';
      unaff_r7[0x1d1] = '\0';
      unaff_r7[0x1d8] = '\x01';
      unaff_r7[0x1d9] = *(char *)(unaff_r6 + 0x14);
      unaff_r7[0x1da] = *(char *)(unaff_r6 + 0x30);
      uVar20 = *(undefined4 *)(unaff_r6 + 0x34);
      *(uint *)(unaff_r7 + 0xe0) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x1dc) = uVar20;
      unaff_r7[0x1e0] = *(char *)(unaff_r6 + 0x28);
      *(undefined4 *)(unaff_r7 + 0x1e4) = *(undefined4 *)(unaff_r6 + 0x2c);
      FUN_0c188090(piVar14,unaff_r7 + 0x1c8,unaff_r7 + 0xe0);
    }
    func_0x0c4349c0(unaff_r7 + 0x1c8,0,0x150);
    builtin_strncpy(unaff_r7 + 0x1c8,"\x17\r\x19",4);
    unaff_r7[0x1d0] = '\v';
    unaff_r7[0x1d1] = '\0';
    func_0x0c4349f0(unaff_r7 + 0x1d8,unaff_r6 + 8,0x98);
    if (piVar14[0x14] != iRam200be400) {
      bVar1 = *(byte *)(piVar14 + 0xc);
      for (uVar5 = 0; (uVar5 & 0xff) < (uint)bVar1; uVar5 = uVar5 + 1) {
        *(undefined1 *)((int)piVar14 + uVar5 * 6 + 0x36) = 2;
      }
      *(undefined2 *)(piVar14 + 0xd) = uRam200be44c;
      *(undefined1 *)((int)piVar14 + 0x32) = 0;
      *(undefined1 *)((int)piVar14 + 0x36) = 0;
      if (bVar1 == 0) {
        *(undefined1 *)(piVar14 + 0xc) = 1;
      }
      iVar11 = 0;
      iVar4 = 0x200be3d8;
      do {
        if (*(char *)(iVar4 + 4) != '\0') {
          cVar7 = *(char *)(iVar11 * 0xc + 0x200be3e0);
          if (cVar7 == '\x11') {
            cVar7 = '\x02';
          }
          else {
            if (cVar7 != '\x12') goto LAB_0c195c42;
            cVar7 = '\x03';
          }
          bVar1 = *(byte *)(piVar14 + 0xc);
          uVar8 = (uint)bVar1;
          uVar5 = 0;
          do {
            uVar12 = uVar5;
            if (uVar8 <= (uVar12 & 0xff)) {
              *(char *)((int)piVar14 + uVar8 * 6 + 0x32) = cVar7;
              *(undefined2 *)((int)piVar14 + uVar8 * 6 + 0x34) = *(undefined2 *)(iVar4 + 0xc);
              *(undefined1 *)((int)piVar14 + uVar8 * 6 + 0x36) = 0;
              *(byte *)(piVar14 + 0xc) = bVar1 + 1;
              goto LAB_0c195c1a;
            }
            uVar5 = uVar12 + 1;
          } while (*(char *)((int)piVar14 + uVar12 * 6 + 0x32) != cVar7);
          *(undefined2 *)((int)piVar14 + uVar12 * 6 + 0x34) = *(undefined2 *)(iVar4 + 0xc);
          *(undefined1 *)((int)piVar14 + uVar12 * 6 + 0x36) = 0;
LAB_0c195c1a:
          func_0x0c06b0e8(6,0x2c673aa0,0x2c670e35,0x2c6730f8);
        }
LAB_0c195c42:
        iVar11 = iVar11 + 1;
        iVar4 = iVar4 + 0xc;
      } while (iVar11 != 3);
      piVar14[0x14] = iRam200be400;
    }
    unaff_r7[0x238] = '\x01';
    *(ushort *)(unaff_r7 + 0x23c) = (ushort)*(byte *)(piVar14 + 0xc);
    *(int *)(unaff_r7 + 0x240) = (int)piVar14 + 0x32;
    if ((int)((uint)*(byte *)(piVar14 + 0xb) << 0x1f) < 0) {
      FUN_0c188090(piVar14,unaff_r7 + 0x1c8,0);
    }
    if (-1 < (int)((uint)*(byte *)(piVar14 + 0xb) << 0x1e)) goto uorb_data_update_cb;
    if (cRam200be3e8 == '\0') {
      uVar20 = 6;
      uVar6 = 0x2c673ab8;
      goto LAB_0c195938;
    }
    *(uint *)(unaff_r7 + 0xe0) = (uint)uRam200be3ed;
    pcVar9 = unaff_r7 + 0xe0;
  }
  else {
    if (param_2 == 0x2c674c78) {
      if ((bRam200a1a95 & 0xfd) != 0) {
        cVar7 = *(char *)(unaff_r6 + 8);
        if (*(int *)(param_1 + 0x1c) == 0) {
          if ((cVar7 == '\0') || (*(char *)(unaff_r6 + 9) != '\x01')) goto uorb_data_update_cb;
          func_0x0c4349c0(unaff_r7 + 0x1c8,0);
          unaff_r7[0x1d2] = '\x01';
          unaff_r7[0x1d3] = '\x01';
          uVar15 = 0;
          if ((byte)(cVar7 - 1) < 6) {
            uVar15 = (ushort)*(byte *)((byte)(cVar7 - 1) + 0x2c6740ac);
          }
          *(char *)(piVar14 + 0x30) = cVar7;
          unaff_r7[0x1c8] = '\x01';
          *(ushort *)(unaff_r7 + 0x1d0) = uVar15;
          func_0x0c06b0e8(6,0x2c673ae7,0x2c670e35,0x2c6730f8);
        }
        else {
          if (*(char *)(param_1 + 0xc0) == cVar7) {
            if (*(char *)(param_1 + 0xc0) != '\0') {
              func_0x0c06b0e8(4,0x2c673b1f,0x2c670e35,0x2c6730f8);
            }
            goto uorb_data_update_cb;
          }
          if (cRam200a1a94 != '\x03') goto uorb_data_update_cb;
          func_0x0c4349c0(unaff_r7 + 0x1c8,0,0x60);
          unaff_r7[0x1c8] = '\x01';
          unaff_r7[0x1d2] = '\t';
          unaff_r7[0x1d3] = '\x01';
          if (*(char *)((int)piVar14 + 0x55) == '\0') {
            if (*(char *)(unaff_r6 + 9) == '\0') {
              unaff_r7[0x1d8] = '\x04';
            }
          }
          else {
            func_0x0c4349c0(unaff_r7 + 0xe0,0,0x48);
            unaff_r7[0xe8] = '\x06';
            uVar21 = create_worldclock_list();
            *(undefined8 *)(unaff_r7 + 0xe0) = uVar21;
            FUN_0c187aaa(0x2c674c98,piVar14[8],unaff_r7 + 0xe0);
            unaff_r7[0x1d8] = '\x03';
          }
          func_0x0c06b0e8(6,0x2c673b01,0x2c670e35,0x2c6730f8);
        }
        (**(code **)(*piVar14 + 0x24))(piVar14,unaff_r7 + 0x1c8);
        goto uorb_data_update_cb;
      }
      uVar20 = 4;
      uVar6 = 0x2c673acb;
LAB_0c195938:
      func_0x0c06b0e8(uVar20,uVar6,0x2c670e35,0x2c6730f8);
      goto uorb_data_update_cb;
    }
    if (param_2 != 0x2c674ca8) goto uorb_data_update_cb;
    func_0x0c4349c0();
    unaff_r7[0x6a] = '\x01';
    unaff_r7[0x6b] = '\x02';
    unaff_r7[0x6e] = '\x01';
    func_0x0c4349f0(unaff_r7 + 0x70,unaff_r6 + 0x78,0x6c);
    unaff_r7[0xe0] = '\x15';
    unaff_r7[0xe1] = '\0';
    func_0x0c4349f0(unaff_r7 + 0xe8);
    unaff_r7[0x1c8] = '\b';
    unaff_r7[0x1c9] = '\x1a';
    unaff_r7[0x1ca] = '\n';
    unaff_r7[0x1cb] = '\0';
    func_0x0c4349f0(unaff_r7 + 0x1d0,unaff_r7 + 0xe0,0xe8);
    func_0x0c06b0e8(6,0x2c673b39,0x2c670e35,0x2c6730f8);
LAB_0c195586:
    pcVar9 = (char *)0x0;
  }
  FUN_0c188090(piVar14,unaff_r7 + 0x1c8,pcVar9);
uorb_data_update_cb:
  do {
    while( true ) {
      do {
        piVar18 = piVar14 + 0xb2;
        iVar4 = tv_weather_create(piVar18);
        if (iVar4 != 0) {
          return;
        }
        piVar16 = piVar14 + 0xb6;
        iVar4 = tv_weather_create(piVar16);
        if (iVar4 != 0) {
          return;
        }
        widget_update();
        puVar17 = *(uint **)(unaff_r7 + 4);
        widget_update(unaff_r7 + 0xe0,piVar16);
        iVar4 = iRam200be448;
        puVar3 = *(uint **)(unaff_r7 + 0xe4);
      } while ((*unaff_r7 == '\0') || (unaff_r7[0xe0] == '\0'));
      uVar5 = *puVar17;
      uVar19 = puVar17[1];
      uVar8 = *puVar3;
      uVar12 = puVar3[1];
      if (uVar19 < uVar12 || uVar12 - uVar19 < (uint)(uVar5 <= uVar8)) break;
      if (uVar19 - uVar12 == (uint)(uVar5 < uVar8) &&
          (uint)(99 < uVar5 - uVar8) <= (uVar19 - uVar12) - (uint)(uVar5 < uVar8)) {
LAB_0c195b20:
        piVar14[iRam200be448 * 6 + 0x36] = uVar5;
        piVar14[iVar4 * 6 + 0x37] = uVar19;
        piVar14[iVar4 * 6 + 0x38] = puVar17[2];
        piVar14[iVar4 * 6 + 0x39] = puVar17[3];
        piVar14[iVar4 * 6 + 0x3a] = puVar17[4];
        sVar2 = (short)iVar4 + 1;
        *(short *)(piVar14 + 0x31) = sVar2;
        piVar14[0x32] = (int)(piVar14 + 0x36);
        *(undefined8 *)(piVar14 + iVar4 * 6 + 0x72) = *(undefined8 *)puVar3;
        piVar14[iVar4 * 6 + 0x74] = puVar3[2];
        piVar14[iVar4 * 6 + 0x75] = puVar3[3];
        piVar14[iVar4 * 6 + 0x76] = puVar3[4];
        *(short *)(piVar14 + 0x33) = sVar2;
        piVar14[0x34] = (int)(piVar14 + 0x72);
        widget_update(piVar18);
        widget_update(piVar16);
        if (8 < iVar4) {
          func_0x0c4349c0(unaff_r7 + 0x1c8,0,0x150);
          unaff_r7[0x1c8] = '\b';
          unaff_r7[0x1c9] = '5';
          unaff_r7[0x1ca] = '\n';
          unaff_r7[0x1cb] = '\0';
          unaff_r7[0x1d0] = '\x0f';
          unaff_r7[0x1d1] = '\0';
          iVar4 = piVar14[0x32];
          iVar11 = piVar14[0x33];
          iVar13 = piVar14[0x34];
          *(int *)(unaff_r7 + 0x1d8) = piVar14[0x31];
          *(int *)(unaff_r7 + 0x1dc) = iVar4;
          *(int *)(unaff_r7 + 0x1e0) = iVar11;
          *(int *)(unaff_r7 + 0x1e4) = iVar13;
          FUN_0c188090(piVar14,unaff_r7 + 0x1c8,0);
          func_0x0c4349c0(piVar14 + 0x31,0,0x10);
          func_0x0c4349c0(piVar14 + 0x36,0,0xf0);
          func_0x0c4349c0(piVar14 + 0x72,0,0xf0);
        }
        iRam200be448 = iRam200be448 + 1;
        if (9 < iRam200be448) {
          iRam200be448 = 0;
        }
      }
      else {
        func_0x0c06b0e8(7,0x2c673b58,0x2c670e35,0x2c6730f8);
        widget_update(piVar16);
      }
    }
    if (uVar12 < uVar19 || uVar19 - uVar12 < (uint)(uVar8 <= uVar5)) goto LAB_0c195b20;
    uVar10 = uVar8 - uVar5;
    uVar8 = (uVar12 - uVar19) - (uint)(uVar8 < uVar5);
    if (uVar8 == 0 && (99 < uVar10) <= uVar8) goto LAB_0c195b20;
    widget_update(piVar18,uVar5,uVar10,uVar8 - (99 >= uVar10));
    func_0x0c06b0e8(7,0x2c673b6f,0x2c670e35,0x2c6730f8);
  } while( true );
}


