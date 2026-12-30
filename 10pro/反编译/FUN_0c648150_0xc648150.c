// FUN_0c648150 @ 0xc648150  (thumb)

/* WARNING: Instruction at (ram,0x0c7086ca) overlaps instruction at (ram,0x0c7086c8)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c648150(uint param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  undefined1 uVar12;
  uint *puVar13;
  uint *puVar14;
  byte *pbVar15;
  uint uVar16;
  char *pcVar17;
  uint uVar18;
  uint *unaff_r6;
  undefined *puVar19;
  uint uVar20;
  uint *puVar21;
  byte *pbVar22;
  byte *unaff_r9;
  uint unaff_r10;
  uint *unaff_r11;
  uint *puVar23;
  byte *pbVar24;
  bool bVar25;
  bool bVar26;
  undefined8 uVar27;
  uint in_stack_0000003c;
  uint uStack_78;
  char *pcStack_74;
  uint uStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  int iStack_64;
  uint uStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  int iStack_54;
  undefined1 auStack_50 [32];
  int iStack_30;
  uint uStack_2c;
  
  FUN_0c130d20(6,0x2cc13704,0x2cb9da58,0x2cd4a278);
  FUN_0c64b180();
  iVar4 = FUN_0c2ef4f4();
  uRam201264d8 = 1 << (param_1 & 0xff) | uRam201264d8;
  if ((int)(uRam201264d8 << 0x1f) < 0) {
    if ((iVar4 == 4) && (cRam201264d4 == '\0')) {
      FUN_0c130d20(4,0x2cc1372c,0x2cb9da58,0x2cd4a278);
      FUN_0c64691c();
    }
    cRam201264d4 = '\x01';
    if (((uRam201264d8 & 3) == 3) && (iVar4 = 0x201264d5, cRam201264d5 == '\0')) {
      cRam201264d5 = 1;
      iVar5 = report_screen_on_count_power_event(0x88);
      if (iVar5 != 0) {
        uVar6 = FUN_0c641480();
        FUN_0c223994(uVar6,iVar5);
        FUN_0c223b84(iVar5,&UNK_0c707fbd,500,0);
        return;
      }
      uVar27 = FUN_0c124180(0x2cc13754,0x2e1,0);
      pcVar17 = (char *)((ulonglong)uVar27 >> 0x20);
      *(int *)(iVar4 + 0x4c) = (int)uVar27;
                    /* WARNING (jumptable): Read-only address (ram,0x0c648428) is written */
                    /* WARNING: Read-only address (ram,0x0c648428) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0c648428) is written */
                    /* WARNING: Read-only address (ram,0x0c648428) is written */
      _UNK_0c648428 = 0x201264d8;
      uStack_2c = in_stack_0000003c >> 0x10 & 0xff;
      uVar7 = (uint)unaff_r6 >> 0x11;
      puVar21 = &uStack_70;
      iStack_30 = iVar5;
      if (*pcVar17 == '\n') {
        iVar4 = FUN_0c64806c();
        if (iVar4 == 0) {
          if (uVar7 < 3) {
            if (*(uint *)(pcVar17 + 0xc) == 0xffffffff) {
              uVar7 = FUN_0c6469d0();
            }
            else {
                    /* WARNING: Read-only address (ram,0x0c648428) is written */
              uVar7 = *(uint *)(pcVar17 + 0xc) & 0xffff;
            }
            iVar4 = FUN_0c718698(uVar7,*(undefined4 *)(pcVar17 + 0x10),*(undefined2 *)(pcVar17 + 4),
                                 *(undefined4 *)(pcVar17 + 8));
            if (iVar4 != 0) {
              uRam201264d0 = 0;
              FUN_0c130d20(3,0x2cc13790,0x2cb9da58,0x2cd4a254);
            }
          }
          else {
            FUN_0c130d20(3,0x2cc137b4,0x2cb9da58,0x2cd4a254);
          }
        }
      }
      else {
        if (*pcVar17 == '\v') {
          pbVar22 = (byte *)0x201264e0;
          FUN_0c70ddb8(puVar21,*(undefined4 *)(pcVar17 + 0x10),*(undefined4 *)(pcVar17 + 4));
          puVar23 = &uStack_60;
          uStack_60 = uStack_70;
          uStack_5c = uStack_6c;
          uStack_58 = uStack_68;
          iStack_54 = iStack_64;
          iVar4 = FUN_0c70eb1c(puVar23,0x2cdc3e04,0x201264e0);
          if (iVar4 == 0) {
            FUN_0c130d20(3,0x2cc137cc,0x2cb9da58,0x2cd4a224);
            return;
          }
          pcStack_74 = (char *)(uint)bRam201264e0;
          pbVar24 = (byte *)0xc6482eb;
          uVar27 = FUN_0c130d20(6,0x2cc137f4,0x2cb9da58,0x2cd4a224);
          pbVar11 = (byte *)((ulonglong)uVar27 >> 0x20);
          pbVar9 = (byte *)uVar27;
          switch(bRam201264e0) {
          case 1:
            if (sRam201264f0 == 5) {
              FUN_0c646b68(5,0x201264e4);
            }
            break;
          default:
            FUN_0c130d20(3,0x2cc13980,0x2cb9da58,0x2cd4a224);
            break;
          case 3:
            switch(_uRam201264e4 & 0xff) {
            case 0:
              FUN_0c646b68(1,0);
              break;
            case 1:
              if (uRam201264e4._1_1_ != 0) {
                FUN_0c646b68(4,0x201264e6);
              }
              break;
            case 2:
              FUN_0c646b68(2,0);
              break;
            case 3:
              FUN_0c646b68(3,0);
            }
            break;
          case 4:
            FUN_0c644bc4(pcVar17,1);
            break;
          case 6:
            if (uVar7 == 0) {
              puVar19 = &UNK_0c707fb1;
            }
            else {
              puVar19 = &UNK_0c707ff9;
              if (uVar7 == 1) {
                puVar19 = &UNK_0c70802d;
              }
            }
            switch(_uRam201264e4 & 0xff) {
            case 0:
              uVar6 = FUN_0c6469d0();
              FUN_0c71884c(uVar6,(uint)_uRam201264e8 & 0xff,uRam201264e8._1_1_,
                           *(undefined4 *)(pcVar17 + 8));
              break;
            case 1:
              uVar6 = FUN_0c6469d0();
              FUN_0c718940(uVar6,_uRam201264e8 + 1,*_uRam201264e8,*(undefined4 *)(pcVar17 + 8));
              break;
            case 2:
              uVar6 = FUN_0c6469d0();
              FUN_0c71899c(uVar6,*(undefined4 *)(pcVar17 + 8),puVar19);
              break;
            case 3:
              uVar6 = FUN_0c6469d0();
              FUN_0c718a64(uVar6,*(undefined4 *)(pcVar17 + 8),puVar19);
            }
            break;
          case 7:
            if ((_uRam201264e4 & 0xff) == 2) {
              FUN_0c6458d8(_uRam201264e8 + 1,*_uRam201264e8);
            }
            break;
          case 8:
            FUN_0c64f918(*(undefined1 *)(_uRam201264e4 + 2));
            break;
          case 9:
            pbVar15 = (byte *)(uint)uRam201264e4._1_1_;
            bVar26 = (byte *)0x8 < pbVar15;
            bVar25 = pbVar15 == (byte *)0x9;
            puVar13 = (uint *)&UNK_0c6483bc;
            uStack_78 = uVar7;
            switch(pbVar15) {
            case (byte *)0x0:
FUN_0c70870e:
              uStack_78 = (uint)unaff_r9 ^ puVar21[(int)pbVar15] ^ puVar13[-2] ^
                          *(uint *)(pbVar24 + ((unaff_r10 << 8) >> 0x18) * 4) ^
                          *(uint *)(pbVar9 + ((uint)((int)unaff_r11 << 0x10) >> 0x18) * 4);
              pcStack_74 = pcStack_74 + -1;
              uVar10 = *(uint *)(pbVar9 + ((unaff_r10 << 0x10) >> 0x18) * 4);
              puVar21 = (uint *)(*(uint *)(pbVar22 + ((uint)puVar23 >> 0x18) * 4) ^
                                 puVar21[(uint)unaff_r11 & 0xff] ^ puVar13[-1] ^
                                 *(uint *)(pbVar24 + ((uint)((int)unaff_r6 << 8) >> 0x18) * 4) ^
                                uVar10);
              if (pcStack_74 == (char *)0x0) {
                uVar10 = 1;
              }
              uVar12 = (undefined1)uVar10;
              if (pcStack_74 != (char *)0x0) {
                uVar12 = 0;
              }
              uStack_6c = CONCAT13(uVar12,(undefined3)uStack_6c);
              pbVar9 = (byte *)0x4c8573f9;
code_r0x0c708660:
              do {
                pbVar24 = (byte *)0xf82c36ae;
                pbVar22 = (byte *)0xbc588d80;
FUN_0c708668:
                unaff_r9 = (byte *)0xf076f4cb;
                do {
                  while( true ) {
                    while( true ) {
                      bVar26 = (byte *)0x79747176 < pbVar9;
                      bVar25 = pbVar9 == (byte *)0x79747177;
FUN_0c708670:
                      puVar14 = puVar13;
                      if (bVar25) goto code_r0x0c708930;
                      if (bVar26 && !bVar25) break;
                      if (pbVar9 == (byte *)0x4c8573f9) {
                        pbVar9 = (byte *)0xf82c36ae;
                        if ((uStack_6c & 0x1000000) != 0) {
                          pbVar9 = (byte *)0x3276d02b;
                        }
                        goto code_r0x0c708660;
                      }
                      if (pbVar9 < (byte *)0x4c8573fa) {
                        if (pbVar9 == (byte *)0x3276d02b) {
                          pbVar9 = (byte *)0xbc588d80;
                          goto code_r0x0c708660;
                        }
                        pbVar15 = (byte *)0x45651c67;
FUN_0c70869e:
                        if (pbVar9 == pbVar15) goto code_r0x0c7086a2;
                      }
                      else if (pbVar9 == (byte *)0x582e67e5) {
                        unaff_r11 = (uint *)(*puVar13 ^
                                             *(uint *)((uVar7 >> 0x18) * 4 + 0x2cd8f13c) ^
                                             *(uint *)(((uint)pcVar17 & 0xff) * 4 + 0x2cd8fd3c) ^
                                             *(uint *)(((uint)((int)puVar21 << 8) >> 0x18) * 4 +
                                                      0x2cd8f53c) ^
                                            *(uint *)(((uStack_78 << 0x10) >> 0x18) * 4 + 0x2cd8f93c
                                                     ));
                        unaff_r10 = *(uint *)(((uint)pcVar17 >> 0x18) * 4 + 0x2cd8f13c) ^
                                    *(uint *)((uStack_78 & 0xff) * 4 + 0x2cd8fd3c) ^ puVar13[1] ^
                                    *(uint *)(((uVar7 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
                                    *(uint *)(((uint)((int)puVar21 << 0x10) >> 0x18) * 4 +
                                             0x2cd8f93c);
                        unaff_r6 = (uint *)(*(uint *)(((uint)puVar21 & 0xff) * 4 + 0x2cd8fd3c) ^
                                            *(uint *)((uStack_78 >> 0x18) * 4 + 0x2cd8f13c) ^
                                            puVar13[2] ^
                                            *(uint *)(((uint)((int)pcVar17 << 8) >> 0x18) * 4 +
                                                     0x2cd8f53c) ^
                                           *(uint *)(((uVar7 << 0x10) >> 0x18) * 4 + 0x2cd8f93c));
                        puVar23 = (uint *)(*(uint *)(((uint)puVar21 >> 0x18) * 4 + 0x2cd8f13c) ^
                                           *(uint *)((uVar7 & 0xff) * 4 + 0x2cd8fd3c) ^ puVar13[3] ^
                                           *(uint *)(((uStack_78 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
                                          *(uint *)(((uint)((int)pcVar17 << 0x10) >> 0x18) * 4 +
                                                   0x2cd8f93c));
                        pbVar9 = (byte *)0xf5da084d;
                        goto code_r0x0c708660;
                      }
                    }
                    if (pbVar9 == (byte *)0xf5da084d) {
                      pbVar9 = (byte *)0x79747177;
                      goto code_r0x0c708660;
                    }
                    if (pbVar9 < (byte *)0xf5da084e) break;
                    if (pbVar9 == pbVar24) {
                      pbVar9 = (byte *)0x582e67e5;
                      goto code_r0x0c708660;
                    }
                  }
                  if (pbVar9 == pbVar22) {
                    bVar1 = *(byte *)(((uint)pcVar17 & 0xff) + 0x2cd9013c);
                    uVar10 = *puVar13;
                    bVar2 = *(byte *)(((uint)((int)puVar21 << 8) >> 0x18) + 0x2cd9013c);
                    bVar3 = *(byte *)(((uStack_78 << 0x10) >> 0x18) + 0x2cd9013c);
                    *pbVar11 = (byte)(uVar10 >> 0x18) ^ *(byte *)((uVar7 >> 0x18) + 0x2cd9013c);
                    pbVar11[1] = (byte)(uVar10 >> 0x10) ^ bVar2;
                    pbVar11[3] = bVar1 ^ (byte)uVar10;
                    pbVar11[2] = (byte)(uVar10 >> 8) ^ bVar3;
                    bVar1 = *(byte *)((uStack_78 & 0xff) + 0x2cd9013c);
                    uVar10 = puVar13[1];
                    bVar2 = *(byte *)(((uVar7 << 8) >> 0x18) + 0x2cd9013c);
                    bVar3 = *(byte *)(((uint)((int)puVar21 << 0x10) >> 0x18) + 0x2cd9013c);
                    pbVar11[4] = (byte)(uVar10 >> 0x18) ^
                                 *(byte *)(((uint)pcVar17 >> 0x18) + 0x2cd9013c);
                    pbVar11[5] = (byte)(uVar10 >> 0x10) ^ bVar2;
                    pbVar11[6] = (byte)(uVar10 >> 8) ^ bVar3;
                    pbVar11[7] = bVar1 ^ (byte)uVar10;
                    bVar1 = *(byte *)(((uint)puVar21 & 0xff) + 0x2cd9013c);
                    uVar10 = puVar13[2];
                    bVar2 = *(byte *)(((uint)((int)pcVar17 << 8) >> 0x18) + 0x2cd9013c);
                    bVar3 = *(byte *)(((uVar7 << 0x10) >> 0x18) + 0x2cd9013c);
                    pbVar11[8] = (byte)(uVar10 >> 0x18) ^
                                 *(byte *)((uStack_78 >> 0x18) + 0x2cd9013c);
                    pbVar11[9] = (byte)(uVar10 >> 0x10) ^ bVar2;
                    pbVar11[10] = (byte)(uVar10 >> 8) ^ bVar3;
                    pbVar11[0xb] = bVar1 ^ (byte)uVar10;
                    bVar1 = *(byte *)((uVar7 & 0xff) + 0x2cd9013c);
                    uVar7 = puVar13[3];
                    bVar2 = *(byte *)(((uStack_78 << 8) >> 0x18) + 0x2cd9013c);
                    bVar3 = *(byte *)(((uint)((int)pcVar17 << 0x10) >> 0x18) + 0x2cd9013c);
                    pbVar11[0xc] = (byte)(uVar7 >> 0x18) ^
                                   *(byte *)(((uint)puVar21 >> 0x18) + 0x2cd9013c);
                    pbVar11[0xd] = (byte)(uVar7 >> 0x10) ^ bVar2;
                    pbVar11[0xe] = (byte)(uVar7 >> 8) ^ bVar3;
                    pbVar11[0xf] = (byte)uVar7 ^ bVar1;
                    return;
                  }
                } while (pbVar9 != unaff_r9);
                uVar7 = *(uint *)((unaff_r10 & 0xff) * 4 + 0x2cd8fd3c) ^
                        *(uint *)(((uint)unaff_r11 >> 0x18) * 4 + 0x2cd8f13c) ^ puVar13[4] ^
                        *(uint *)(((uint)((int)puVar23 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
                        *(uint *)(((uint)((int)unaff_r6 << 0x10) >> 0x18) * 4 + 0x2cd8f93c);
                puVar14 = puVar13 + 8;
                pcVar17 = (char *)(*(uint *)(((uint)unaff_r6 & 0xff) * 4 + 0x2cd8fd3c) ^
                                   *(uint *)((unaff_r10 >> 0x18) * 4 + 0x2cd8f13c) ^ puVar13[5] ^
                                   *(uint *)(((uint)((int)unaff_r11 << 8) >> 0x18) * 4 + 0x2cd8f53c)
                                  ^ *(uint *)(((uint)((int)puVar23 << 0x10) >> 0x18) * 4 +
                                             0x2cd8f93c));
                uStack_78 = *(uint *)(((uint)unaff_r6 >> 0x18) * 4 + 0x2cd8f13c) ^
                            *(uint *)(((uint)puVar23 & 0xff) * 4 + 0x2cd8fd3c) ^ puVar13[6] ^
                            *(uint *)(((unaff_r10 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
                            *(uint *)(((uint)((int)unaff_r11 << 0x10) >> 0x18) * 4 + 0x2cd8f93c);
                pcStack_74 = pcStack_74 + -1;
                puVar21 = (uint *)(*(uint *)(((uint)puVar23 >> 0x18) * 4 + 0x2cd8f13c) ^
                                   *(uint *)(((uint)unaff_r11 & 0xff) * 4 + 0x2cd8fd3c) ^ puVar13[7]
                                   ^ *(uint *)(((uint)((int)unaff_r6 << 8) >> 0x18) * 4 + 0x2cd8f53c
                                              ) ^
                                  *(uint *)(((unaff_r10 << 0x10) >> 0x18) * 4 + 0x2cd8f93c));
code_r0x0c708930:
                pbVar9 = (byte *)0x45651c67;
                puVar13 = puVar14;
              } while( true );
            case (byte *)0x1:
              goto FUN_0c7086fe;
            case (byte *)0x2:
              goto code_r0x0c7086a2;
            case (byte *)0x3:
              goto code_r0x0c7086a2;
            case (byte *)0x4:
            case (byte *)0x5:
            case (byte *)0x6:
code_r0x0c70834a:
              uVar16 = (uint)pbVar15 ^
                       (puVar23[(uStack_70 << 8) >> 0x18] & 0xff0000 |
                       puVar21[uStack_6c >> 0x18] & 0xff000000) ^
                       unaff_r6[1] ^ ((uint)unaff_r9 | (uint)puVar13 & 0x50) ^
                       *(uint *)(pbVar24 + ((uint)((int)pcVar17 << 0x10) >> 0x18) * 4) & 0xff00;
              pbVar11[4] = (byte)(uVar16 >> 0x18);
              pbVar11[5] = (byte)(uVar16 >> 0x10);
              pbVar11[6] = (byte)(uVar16 >> 8);
              pbVar11[7] = (byte)uVar16;
              uVar18 = (~(*(uint *)(pbVar22 + (uStack_6c & 0xff) * 4) & 0xff) & 0xd53b6510 |
                       *(uint *)(pbVar22 + (uStack_6c & 0xff) * 4) & 0xef) ^
                       (puVar23[(uint)((int)pcStack_74 << 8) >> 0x18] & 0xff0000 |
                       puVar21[uStack_70 >> 0x18] & 0xff000000) ^
                       (~(*(uint *)(pbVar24 + ((uStack_68 << 0x10) >> 0x18) * 4) & 0xff00) &
                        0x56cf11a8 | *(uint *)(pbVar24 + ((uStack_68 << 0x10) >> 0x18) * 4) & 0xee00
                       ) ^ unaff_r6[2] ^ 0x83f474b8;
              pbVar11[8] = (byte)(uVar18 >> 0x18);
              pbVar11[9] = (byte)(uVar18 >> 0x10);
              pbVar11[10] = (byte)(uVar18 >> 8);
              pbVar11[0xb] = (byte)uVar18;
              bVar1 = pbVar22[(uStack_70 & 0xff) * 4];
              uVar7 = unaff_r6[3];
              uVar10 = bVar1 ^ uVar7 ^
                       *(uint *)(pbVar24 + ((uStack_6c << 0x10) >> 0x18) * 4) & 0xff00;
              uVar20 = (puVar23[(uStack_68 << 8) >> 0x18] & 0xff0000 |
                       puVar21[(uint)pcStack_74 >> 0x18] & 0xff000000) ^ uVar10;
              pbVar11[0xc] = (byte)(uVar20 >> 0x18);
              pbVar11[0xd] = (byte)(uVar20 >> 0x10);
              pbVar11[0xe] = (byte)(uVar10 >> 8);
              pbVar11[0xf] = (byte)(bVar1 ^ uVar7);
              do {
                uVar7 = 0x7fe156e3;
code_r0x0c707f4e:
                while (uVar7 == 0x9d13efe9) {
code_r0x0c708082:
                  uVar7 = 0x7cd8ed4c;
                }
                if (0x9d13efe9 < uVar7) {
                  if (uVar7 == 0xe5ab4ba9) {
                    uVar7 = 0xe4f23750;
                  }
                  else if (uVar7 < 0xe5ab4baa) {
                    if (uVar7 == 0xc6624f17) {
                      uStack_78 = *(uint *)(((uStack_70 << 0x10) >> 0x18) * 4 + 0x2cd90a3c) ^
                                  *(uint *)(((uint)pcStack_74 & 0xff) * 4 + 0x2cd90e3c) ^
                                  *(uint *)((uStack_68 >> 0x18) * 4 + 0x2cd9023c) ^ *unaff_r6 ^
                                  *(uint *)(((uStack_6c << 8) >> 0x18) * 4 + 0x2cd9063c);
                      uVar16 = unaff_r6[1] ^
                               *(uint *)((uStack_68 & 0xff) * 4 + 0x2cd90e3c) ^
                               *(uint *)((uStack_6c >> 0x18) * 4 + 0x2cd9023c) ^
                               *(uint *)(((uStack_70 << 8) >> 0x18) * 4 + 0x2cd9063c) ^
                               *(uint *)(((uint)((int)pcStack_74 << 0x10) >> 0x18) * 4 + 0x2cd90a3c)
                      ;
                      uVar18 = *(uint *)((uStack_6c & 0xff) * 4 + 0x2cd90e3c) ^
                               *(uint *)((uStack_70 >> 0x18) * 4 + 0x2cd9023c) ^ unaff_r6[2] ^
                               *(uint *)(((uint)((int)pcStack_74 << 8) >> 0x18) * 4 + 0x2cd9063c) ^
                               *(uint *)(((uStack_68 << 0x10) >> 0x18) * 4 + 0x2cd90a3c);
                      uVar20 = *(uint *)(((uStack_6c << 0x10) >> 0x18) * 4 + 0x2cd90a3c) ^
                               *(uint *)(((uint)pcStack_74 >> 0x18) * 4 + 0x2cd9023c) ^
                               *(uint *)((uStack_70 & 0xff) * 4 + 0x2cd90e3c) ^ unaff_r6[3] ^
                               *(uint *)(((uStack_68 << 8) >> 0x18) * 4 + 0x2cd9063c);
                      goto FUN_0c708104;
                    }
                    if (uVar7 < 0xc6624f18) {
                      if (uVar7 == 0xa4770f44) goto code_r0x0c708082;
                      if (uVar7 == 0xab68e069) goto code_r0x0c708268;
                    }
                    else if (uVar7 == 0xe4f23750) {
                      pbVar24 = (byte *)0x2cd9023c;
                      uVar7 = *(uint *)(((uStack_70 << 0x10) >> 0x18) * 4 + 0x2cd9023c);
                      pbVar22 = (byte *)0x2cd9063c;
                      puVar23 = (uint *)0x2cd90e3c;
                      puVar21 = (uint *)0x2cd90a3c;
                      uStack_78 = (*(uint *)((uStack_68 >> 0x18) * 4 + 0x2cd90a3c) & 0xff000000 |
                                  *(uint *)(((uStack_6c << 8) >> 0x18) * 4 + 0x2cd90e3c) & 0xff0000)
                                  ^ *unaff_r6 ^ (uVar7 & 0x2300 | ~(uVar7 & 0xff00) & 0x1f21dc04) ^
                                    (uint)*(byte *)(((uint)pcStack_74 & 0xff) * 4 + 0x2cd9063c) ^
                                  0x1f21dc04;
                      *pbVar11 = (byte)(uStack_78 >> 0x18);
                      pbVar11[1] = (byte)(uStack_78 >> 0x10);
                      pbVar11[2] = (byte)(uStack_78 >> 8);
                      pbVar11[3] = (byte)uStack_78;
                      puVar13 = *(uint **)((uStack_68 & 0xff) * 4 + 0x2cd9063c);
                      pbVar15 = (byte *)0x23ba4baf;
                      unaff_r9 = (byte *)(~((uint)puVar13 & 0xff) & 0x23ba4baf);
                      pcVar17 = pcStack_74;
                      goto code_r0x0c70834a;
                    }
                  }
                  else if (uVar7 == 0xf2ee84dd) {
                    uVar7 = 0xe5ab4ba9;
                    if ((uStack_5c & 0x10000) == 0) {
                      uVar7 = 0xc6624f17;
                    }
                  }
                  else if (uVar7 == 0xf5b8906b) {
                    uVar7 = 0x5861f73b;
                    if (unaff_r11 == (uint *)0x0) {
                      uVar7 = 0x9d13efe9;
                    }
                  }
                  else if ((uVar7 == 0xe657c60d) && (uVar7 = 0x113ad4af, pbVar9 == (byte *)0x0)) {
                    uVar7 = 0x9d13efe9;
                  }
                  goto code_r0x0c707f4e;
                }
                if (uVar7 == 0x7cd8ed4c) {
                  uVar7 = 0x4c2117a1;
                  goto code_r0x0c707f4e;
                }
                if (0x7cd8ed4c < uVar7) {
                  if (uVar7 == 0x8ccf7217) {
                    uStack_5c = CONCAT13(pbVar11 == (byte *)0x0,(undefined3)uStack_5c);
                    uVar7 = 0x83873dc7;
                  }
                  else if (uVar7 < 0x8ccf7218) {
                    if (uVar7 == 0x7fe156e3) {
                      return;
                    }
                    if ((uVar7 == 0x83873dc7) && (uVar7 = 0xf5b8906b, (uStack_5c & 0x1000000) != 0))
                    {
                      uVar7 = 0x9d13efe9;
                    }
                  }
                  else if (uVar7 == 0x9b9bbe78) {
                    uStack_68 = *(uint *)((uStack_78 >> 0x18) * 4 + 0x2cd9023c) ^
                                *(uint *)((uVar20 & 0xff) * 4 + 0x2cd90e3c) ^ unaff_r6[4] ^
                                *(uint *)(((uVar16 << 8) >> 0x18) * 4 + 0x2cd9063c) ^
                                *(uint *)(((uVar18 << 0x10) >> 0x18) * 4 + 0x2cd90a3c);
                    uStack_6c = *(uint *)((uVar16 >> 0x18) * 4 + 0x2cd9023c) ^
                                *(uint *)((uStack_78 & 0xff) * 4 + 0x2cd90e3c) ^ unaff_r6[5] ^
                                *(uint *)(((uVar18 << 8) >> 0x18) * 4 + 0x2cd9063c) ^
                                *(uint *)(((uVar20 << 0x10) >> 0x18) * 4 + 0x2cd90a3c);
                    uStack_70 = *(uint *)((uVar18 >> 0x18) * 4 + 0x2cd9023c) ^
                                *(uint *)((uVar16 & 0xff) * 4 + 0x2cd90e3c) ^ unaff_r6[6] ^
                                *(uint *)(((uVar20 << 8) >> 0x18) * 4 + 0x2cd9063c) ^
                                *(uint *)(((uStack_78 << 0x10) >> 0x18) * 4 + 0x2cd90a3c);
                    pcStack_74 = (char *)(*(uint *)((uVar20 >> 0x18) * 4 + 0x2cd9023c) ^
                                          *(uint *)((uVar18 & 0xff) * 4 + 0x2cd90e3c) ^ unaff_r6[7]
                                          ^ *(uint *)(((uStack_78 << 8) >> 0x18) * 4 + 0x2cd9063c) ^
                                         *(uint *)(((uVar16 << 0x10) >> 0x18) * 4 + 0x2cd90a3c));
                    iStack_64 = iStack_64 + -1;
                    unaff_r6 = unaff_r6 + 8;
code_r0x0c708268:
                    uVar7 = 0x4a476434;
                  }
                  goto code_r0x0c707f4e;
                }
                if (uVar7 != 0x4c2117a1) {
                  if (uVar7 < 0x4c2117a2) {
                    if (uVar7 == 0x113ad4af) {
                      uVar7 = 0x8ccf7217;
                    }
                    else if (uVar7 == 0x4a476434) {
                      uStack_68 = *(uint *)((uStack_78 >> 0x18) * 4 + 0x2cd9023c) ^
                                  *(uint *)((uVar20 & 0xff) * 4 + 0x2cd90e3c) ^ unaff_r6[4] ^
                                  *(uint *)(((uVar16 << 8) >> 0x18) * 4 + 0x2cd9063c) ^
                                  *(uint *)(((uVar18 << 0x10) >> 0x18) * 4 + 0x2cd90a3c);
                      uStack_6c = *(uint *)((uVar16 >> 0x18) * 4 + 0x2cd9023c) ^
                                  *(uint *)((uStack_78 & 0xff) * 4 + 0x2cd90e3c) ^ unaff_r6[5] ^
                                  *(uint *)(((uVar18 << 8) >> 0x18) * 4 + 0x2cd9063c) ^
                                  *(uint *)(((uVar20 << 0x10) >> 0x18) * 4 + 0x2cd90a3c);
                      uStack_70 = *(uint *)((uVar18 >> 0x18) * 4 + 0x2cd9023c) ^
                                  *(uint *)((uVar16 & 0xff) * 4 + 0x2cd90e3c) ^ unaff_r6[6] ^
                                  *(uint *)(((uVar20 << 8) >> 0x18) * 4 + 0x2cd9063c) ^
                                  *(uint *)(((uStack_78 << 0x10) >> 0x18) * 4 + 0x2cd90a3c);
                      pcStack_74 = (char *)(*(uint *)((uVar20 >> 0x18) * 4 + 0x2cd9023c) ^
                                            *(uint *)((uVar18 & 0xff) * 4 + 0x2cd90e3c) ^
                                            unaff_r6[7] ^
                                            *(uint *)(((uStack_78 << 8) >> 0x18) * 4 + 0x2cd9063c) ^
                                           *(uint *)(((uVar16 << 0x10) >> 0x18) * 4 + 0x2cd90a3c));
                      iVar4 = iStack_64 + -1;
                      bVar25 = iVar4 == 0;
                      iStack_64 = iVar4;
                      if (bVar25) {
                        iVar4 = 1;
                      }
                      uVar12 = (undefined1)iVar4;
                      if (!bVar25) {
                        uVar12 = 0;
                      }
                      uStack_5c._0_3_ = CONCAT12(uVar12,(undefined2)uStack_5c);
                      uVar7 = 0xf2ee84dd;
                      unaff_r6 = unaff_r6 + 8;
                    }
                  }
                  else if (uVar7 == 0x5861f73b) {
                    uStack_78 = (uint)pbVar9[3] ^ *unaff_r11 ^ (uint)*pbVar9 << 0x18 ^
                                (uint)pbVar9[1] << 0x10 ^ (uint)pbVar9[2] << 8;
                    uVar16 = unaff_r11[1] ^ (uint)pbVar9[7] ^ (uint)pbVar9[4] << 0x18 ^
                             (uint)pbVar9[5] << 0x10 ^ (uint)pbVar9[6] << 8;
                    uVar18 = (uint)pbVar9[0xb] ^ unaff_r11[2] ^ (uint)pbVar9[8] << 0x18 ^
                             (uint)pbVar9[9] << 0x10 ^ (uint)pbVar9[10] << 8;
                    uVar20 = (uint)pbVar9[0xf] ^ unaff_r11[3] ^ (uint)pbVar9[0xc] << 0x18 ^
                             (uint)pbVar9[0xd] << 0x10 ^ (uint)pbVar9[0xe] << 8;
                    iStack_64 = (int)unaff_r11[0x3c] >> 1;
                    unaff_r6 = unaff_r11;
FUN_0c708104:
                    uVar7 = 0xab68e069;
                  }
                  goto code_r0x0c707f4e;
                }
              } while( true );
            case (byte *)0x7:
              goto FUN_0c70869e;
            case (byte *)0x8:
              goto FUN_0c708670;
            case (byte *)0x9:
              goto FUN_0c708668;
            }
            break;
          case 10:
            FUN_0c130d20(6,0x2cc13828,0x2cb9da58,0x2cd4a214);
            if ((_uRam201264e4 & 0xff) == 3) {
              FUN_0c722b4c();
            }
            else {
              FUN_0c130d20(3,0x2cc13858,0x2cb9da58,0x2cd4a214);
            }
            break;
          case 0xb:
            if ((_uRam201264e4 & 0xff) == 2) {
              FUN_0c652a20(_uRam201264e8 + 1,*_uRam201264e8);
            }
            else if ((_uRam201264e4 & 0xff) == 3) {
              if ((cRam201264ec != '\0') && (cRam201264ed == '\x02')) {
                FUN_0c652a50();
              }
            }
            else {
              FUN_0c130d20(3,0x2cc138f0,0x2cb9da58,0x2cd4a224);
            }
            break;
          case 0xc:
            if ((_uRam201264e4 & 0xff) == 1) {
              if (*_uRam201264e8 == 8) {
                FUN_0c12a8bc(auStack_50,0x20,0x2cbd69b8);
                FUN_0c130d20(6,0x2cc13890,0x2cb9da58,0x2cd4a224);
                uVar6 = FUN_0c6469bc();
                uVar8 = func_0x0c4c85b0(auStack_50);
                FUN_0c710f98(uVar6,auStack_50,uVar8);
              }
            }
            else if (((_uRam201264e4 & 0xff) == 3) && (*_uRam201264e8 == 0x20)) {
              FUN_0c130d20(6,0x2cc138a8,0x2cb9da58,0x2cd4a224);
              uVar6 = FUN_0c6469bc();
              FUN_0c71a3fc(uVar6,_uRam201264e8 + 1);
            }
            break;
          case 0xe:
            switch(_uRam201264e4 & 0xff) {
            case 0:
              FUN_0c7242d4(0);
              break;
            case 1:
              FUN_0c7242d4(1,0);
              break;
            case 2:
              FUN_0c7242d4(2,0);
              break;
            case 3:
              FUN_0c7242d4(3,0);
              break;
            case 4:
              FUN_0c7242d4(4,0);
              break;
            case 5:
              FUN_0c7242d4(5,uRam201264e6);
              break;
            case 6:
              FUN_0c724434();
              break;
            default:
              FUN_0c130d20(3,0x2cc138c8,0x2cb9da58,0x2cd4a224);
            }
            break;
          case 0xf:
            iVar4 = 0;
            if (uRam201264e4 != 0) {
              do {
                FUN_0c722b88(*(undefined4 *)(_uRam201264e8 + iVar4 * 2));
                iVar4 = iVar4 + 1;
              } while (iVar4 < (int)(_uRam201264e4 & 0xffff));
            }
            break;
          case 0x11:
            if ((char)uRam201264e4 == '\x01') {
              FUN_0c130d20(6,0x2cc13920,0x2cb9da58,0x2cd4a224);
              FUN_0c641888();
              FUN_0c7207d4();
            }
            else {
              FUN_0c130d20(6,0x2cc13940,0x2cb9da58,0x2cd4a224);
              FUN_0c641888();
              FUN_0c7209d4();
            }
            break;
          case 0x13:
            FUN_0c650f78(0x201264e4);
            break;
          case 0x15:
            FUN_0c130d20(6,0x2cbad08c,0x2cc10980,0x2cd4a224);
            uVar7 = _uRam201264e4 & 0xff;
            if (uVar7 == 2) {
              FUN_0c64fe30(1);
              uVar7 = _uRam201264e4 & 0xff;
            }
            if (uVar7 == 1) {
              FUN_0c64fe30(0);
              uVar7 = _uRam201264e4 & 0xff;
            }
            if (uVar7 == 3) {
              FUN_0c64fe30(4);
              uVar7 = _uRam201264e4 & 0xff;
            }
            if (uVar7 == 6) {
              FUN_0c64fe30(2);
              uVar7 = _uRam201264e4 & 0xff;
            }
            if (uVar7 == 7) {
              FUN_0c64fe30(3);
            }
            break;
          case 0x17:
            FUN_0c644bc4(pcVar17,0);
            break;
          case 0x19:
            if ((_uRam201264e4 & 0xff) == 2) {
              FUN_0c64f3e8(_uRam201264e8 + 1,*_uRam201264e8);
            }
            else if ((_uRam201264e4 & 0xff) == 3) {
              if ((cRam201264ec != '\0') && (cRam201264ed == '\x02')) {
                item_updata_content();
              }
            }
            else {
              FUN_0c130d20(3,0x2cc1395c,0x2cb9da58,0x2cd4a224);
            }
          }
          FUN_0c70ec84(0x2cdc3e04,0x201264e0);
          return;
        }
        FUN_0c130d20(3,0x2cc1399c,0x2cb9da58,0x2cd4a268);
      }
      return;
    }
  }
  return;
code_r0x0c7086a2:
  pbVar22 = (byte *)0x2cd8f13c;
  puVar21 = (uint *)0x2cd8fd3c;
  pbVar24 = (byte *)0x2cd8f53c;
  pbVar9 = (byte *)0x2cd8f93c;
  uVar7 = *(uint *)((unaff_r10 & 0xff) * 4 + 0x2cd8fd3c) ^
          *(uint *)(((uint)unaff_r11 >> 0x18) * 4 + 0x2cd8f13c) ^ puVar13[4] ^
          *(uint *)(((uint)((int)puVar23 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
          *(uint *)(((uint)((int)unaff_r6 << 0x10) >> 0x18) * 4 + 0x2cd8f93c);
  unaff_r9 = *(byte **)(((uint)unaff_r6 >> 0x18) * 4 + 0x2cd8f13c);
  pcVar17 = (char *)(*(uint *)(((uint)unaff_r6 & 0xff) * 4 + 0x2cd8fd3c) ^
                     *(uint *)((unaff_r10 >> 0x18) * 4 + 0x2cd8f13c) ^ puVar13[5]);
  pbVar15 = *(byte **)(((uint)((int)unaff_r11 << 8) >> 0x18) * 4 + 0x2cd8f53c);
  puVar13 = puVar13 + 8;
FUN_0c7086fe:
  pcVar17 = (char *)((uint)pcVar17 ^ (uint)pbVar15 ^
                    *(uint *)(pbVar9 + ((uint)((int)puVar23 << 0x10) >> 0x18) * 4));
  pbVar15 = (byte *)((uint)puVar23 & 0xff);
  goto FUN_0c70870e;
}


