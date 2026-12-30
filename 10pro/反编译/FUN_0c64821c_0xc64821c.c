// FUN_0c64821c @ 0xc64821c  (thumb)

/* WARNING: Instruction at (ram,0x0c7086ca) overlaps instruction at (ram,0x0c7086c8)
    */

void FUN_0c64821c(uint param_1,char *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  byte *pbVar8;
  uint uVar9;
  char *pcVar10;
  byte *pbVar11;
  undefined1 uVar12;
  uint *puVar13;
  uint uVar14;
  uint *puVar15;
  byte *pbVar16;
  uint uVar17;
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
  uint uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  int iStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  undefined1 auStack_38 [32];
  
  puVar21 = &uStack_58;
  if (*param_2 == '\n') {
    iVar4 = FUN_0c64806c();
    if (iVar4 == 0) {
      if (param_1 < 3) {
        if (param_1 == 0) {
          puVar19 = &UNK_0c707fb1;
        }
        else {
          puVar19 = &UNK_0c707ff9;
          if (param_1 == 1) {
            puVar19 = &UNK_0c70802d;
          }
        }
        if (*(uint *)(param_2 + 0xc) == 0xffffffff) {
          uVar5 = FUN_0c6469d0();
        }
        else {
          uVar5 = *(uint *)(param_2 + 0xc) & 0xffff;
        }
        iVar4 = FUN_0c718698(uVar5,*(undefined4 *)(param_2 + 0x10),*(undefined2 *)(param_2 + 4),
                             *(undefined4 *)(param_2 + 8),puVar19);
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
    if (*param_2 == '\v') {
      pbVar22 = (byte *)0x201264e0;
      FUN_0c70ddb8(puVar21,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 4));
      puVar23 = &uStack_48;
      uStack_48 = uStack_58;
      uStack_44 = uStack_54;
      uStack_40 = uStack_50;
      iStack_3c = iStack_4c;
      iVar4 = FUN_0c70eb1c(puVar23,0x2cdc3e04,0x201264e0);
      if (iVar4 == 0) {
        iVar4 = iStack_3c;
        if (iStack_3c == 0) {
          iVar4 = 0x2cb77080;
        }
        FUN_0c130d20(3,0x2cc137cc,0x2cb9da58,0x2cd4a224,iVar4);
        return;
      }
      pcVar10 = (char *)(uint)bRam201264e0;
      pbVar24 = (byte *)0xc6482eb;
      uVar5 = param_1;
      uVar27 = FUN_0c130d20(6,0x2cc137f4,0x2cb9da58,0x2cd4a224);
      pbVar11 = (byte *)((ulonglong)uVar27 >> 0x20);
      pbVar8 = (byte *)uVar27;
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
        FUN_0c644bc4(param_2,1);
        break;
      case 6:
        if (param_1 == 0) {
          puVar19 = &UNK_0c707fb1;
        }
        else {
          puVar19 = &UNK_0c707ff9;
          if (param_1 == 1) {
            puVar19 = &UNK_0c70802d;
          }
        }
        switch(_uRam201264e4 & 0xff) {
        case 0:
          uVar6 = FUN_0c6469d0();
          FUN_0c71884c(uVar6,(uint)_uRam201264e8 & 0xff,uRam201264e8._1_1_,
                       *(undefined4 *)(param_2 + 8),puVar19);
          break;
        case 1:
          uVar6 = FUN_0c6469d0();
          FUN_0c718940(uVar6,_uRam201264e8 + 1,*_uRam201264e8,*(undefined4 *)(param_2 + 8),puVar19);
          break;
        case 2:
          uVar6 = FUN_0c6469d0();
          FUN_0c71899c(uVar6,*(undefined4 *)(param_2 + 8),puVar19);
          break;
        case 3:
          uVar6 = FUN_0c6469d0();
          FUN_0c718a64(uVar6,*(undefined4 *)(param_2 + 8),puVar19);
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
        pbVar16 = (byte *)(uint)uRam201264e4._1_1_;
        bVar26 = (byte *)0x8 < pbVar16;
        bVar25 = pbVar16 == (byte *)0x9;
        puVar13 = (uint *)0xc6483bc;
        switch(pbVar16) {
        case (byte *)0x0:
FUN_0c70870e:
          uVar5 = (uint)unaff_r9 ^ puVar21[(int)pbVar16] ^ puVar13[-2] ^
                  *(uint *)(pbVar24 + ((unaff_r10 << 8) >> 0x18) * 4) ^
                  *(uint *)(pbVar8 + ((uint)((int)unaff_r11 << 0x10) >> 0x18) * 4);
          pcVar10 = pcVar10 + -1;
          uVar9 = *(uint *)(pbVar8 + ((unaff_r10 << 0x10) >> 0x18) * 4);
          puVar21 = (uint *)(*(uint *)(pbVar22 + ((uint)puVar23 >> 0x18) * 4) ^
                             puVar21[(uint)unaff_r11 & 0xff] ^ puVar13[-1] ^
                             *(uint *)(pbVar24 + ((uint)((int)unaff_r6 << 8) >> 0x18) * 4) ^ uVar9);
          if (pcVar10 == (char *)0x0) {
            uVar9 = 1;
          }
          uVar12 = (undefined1)uVar9;
          if (pcVar10 != (char *)0x0) {
            uVar12 = 0;
          }
          uStack_54 = CONCAT13(uVar12,(undefined3)uStack_54);
          pbVar8 = (byte *)0x4c8573f9;
code_r0x0c708660:
          do {
            pbVar24 = (byte *)0xf82c36ae;
            pbVar22 = (byte *)0xbc588d80;
FUN_0c708668:
            unaff_r9 = (byte *)0xf076f4cb;
            do {
              while( true ) {
                while( true ) {
                  bVar26 = (byte *)0x79747176 < pbVar8;
                  bVar25 = pbVar8 == (byte *)0x79747177;
FUN_0c708670:
                  puVar15 = puVar13;
                  if (bVar25) goto code_r0x0c708930;
                  if (bVar26 && !bVar25) break;
                  if (pbVar8 == (byte *)0x4c8573f9) {
                    pbVar8 = (byte *)0xf82c36ae;
                    if ((uStack_54 & 0x1000000) != 0) {
                      pbVar8 = (byte *)0x3276d02b;
                    }
                    goto code_r0x0c708660;
                  }
                  if (pbVar8 < (byte *)0x4c8573fa) {
                    if (pbVar8 == (byte *)0x3276d02b) {
                      pbVar8 = (byte *)0xbc588d80;
                      goto code_r0x0c708660;
                    }
                    pbVar16 = (byte *)0x45651c67;
FUN_0c70869e:
                    if (pbVar8 == pbVar16) goto code_r0x0c7086a2;
                  }
                  else if (pbVar8 == (byte *)0x582e67e5) {
                    unaff_r11 = (uint *)(*puVar13 ^
                                         *(uint *)((param_1 >> 0x18) * 4 + 0x2cd8f13c) ^
                                         *(uint *)(((uint)param_2 & 0xff) * 4 + 0x2cd8fd3c) ^
                                         *(uint *)(((uint)((int)puVar21 << 8) >> 0x18) * 4 +
                                                  0x2cd8f53c) ^
                                        *(uint *)(((uVar5 << 0x10) >> 0x18) * 4 + 0x2cd8f93c));
                    unaff_r10 = *(uint *)(((uint)param_2 >> 0x18) * 4 + 0x2cd8f13c) ^
                                *(uint *)((uVar5 & 0xff) * 4 + 0x2cd8fd3c) ^ puVar13[1] ^
                                *(uint *)(((param_1 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
                                *(uint *)(((uint)((int)puVar21 << 0x10) >> 0x18) * 4 + 0x2cd8f93c);
                    unaff_r6 = (uint *)(*(uint *)(((uint)puVar21 & 0xff) * 4 + 0x2cd8fd3c) ^
                                        *(uint *)((uVar5 >> 0x18) * 4 + 0x2cd8f13c) ^ puVar13[2] ^
                                        *(uint *)(((uint)((int)param_2 << 8) >> 0x18) * 4 +
                                                 0x2cd8f53c) ^
                                       *(uint *)(((param_1 << 0x10) >> 0x18) * 4 + 0x2cd8f93c));
                    puVar23 = (uint *)(*(uint *)(((uint)puVar21 >> 0x18) * 4 + 0x2cd8f13c) ^
                                       *(uint *)((param_1 & 0xff) * 4 + 0x2cd8fd3c) ^ puVar13[3] ^
                                       *(uint *)(((uVar5 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
                                      *(uint *)(((uint)((int)param_2 << 0x10) >> 0x18) * 4 +
                                               0x2cd8f93c));
                    pbVar8 = (byte *)0xf5da084d;
                    goto code_r0x0c708660;
                  }
                }
                if (pbVar8 == (byte *)0xf5da084d) {
                  pbVar8 = (byte *)0x79747177;
                  goto code_r0x0c708660;
                }
                if (pbVar8 < (byte *)0xf5da084e) break;
                if (pbVar8 == pbVar24) {
                  pbVar8 = (byte *)0x582e67e5;
                  goto code_r0x0c708660;
                }
              }
              if (pbVar8 == pbVar22) {
                bVar1 = *(byte *)(((uint)param_2 & 0xff) + 0x2cd9013c);
                uVar9 = *puVar13;
                bVar2 = *(byte *)(((uint)((int)puVar21 << 8) >> 0x18) + 0x2cd9013c);
                bVar3 = *(byte *)(((uVar5 << 0x10) >> 0x18) + 0x2cd9013c);
                *pbVar11 = (byte)(uVar9 >> 0x18) ^ *(byte *)((param_1 >> 0x18) + 0x2cd9013c);
                pbVar11[1] = (byte)(uVar9 >> 0x10) ^ bVar2;
                pbVar11[3] = bVar1 ^ (byte)uVar9;
                pbVar11[2] = (byte)(uVar9 >> 8) ^ bVar3;
                bVar1 = *(byte *)((uVar5 & 0xff) + 0x2cd9013c);
                uVar9 = puVar13[1];
                bVar2 = *(byte *)(((param_1 << 8) >> 0x18) + 0x2cd9013c);
                bVar3 = *(byte *)(((uint)((int)puVar21 << 0x10) >> 0x18) + 0x2cd9013c);
                pbVar11[4] = (byte)(uVar9 >> 0x18) ^ *(byte *)(((uint)param_2 >> 0x18) + 0x2cd9013c)
                ;
                pbVar11[5] = (byte)(uVar9 >> 0x10) ^ bVar2;
                pbVar11[6] = (byte)(uVar9 >> 8) ^ bVar3;
                pbVar11[7] = bVar1 ^ (byte)uVar9;
                bVar1 = *(byte *)(((uint)puVar21 & 0xff) + 0x2cd9013c);
                uVar9 = puVar13[2];
                bVar2 = *(byte *)(((uint)((int)param_2 << 8) >> 0x18) + 0x2cd9013c);
                bVar3 = *(byte *)(((param_1 << 0x10) >> 0x18) + 0x2cd9013c);
                pbVar11[8] = (byte)(uVar9 >> 0x18) ^ *(byte *)((uVar5 >> 0x18) + 0x2cd9013c);
                pbVar11[9] = (byte)(uVar9 >> 0x10) ^ bVar2;
                pbVar11[10] = (byte)(uVar9 >> 8) ^ bVar3;
                pbVar11[0xb] = bVar1 ^ (byte)uVar9;
                bVar1 = *(byte *)((param_1 & 0xff) + 0x2cd9013c);
                uVar9 = puVar13[3];
                bVar2 = *(byte *)(((uVar5 << 8) >> 0x18) + 0x2cd9013c);
                bVar3 = *(byte *)(((uint)((int)param_2 << 0x10) >> 0x18) + 0x2cd9013c);
                pbVar11[0xc] = (byte)(uVar9 >> 0x18) ^
                               *(byte *)(((uint)puVar21 >> 0x18) + 0x2cd9013c);
                pbVar11[0xd] = (byte)(uVar9 >> 0x10) ^ bVar2;
                pbVar11[0xe] = (byte)(uVar9 >> 8) ^ bVar3;
                pbVar11[0xf] = (byte)uVar9 ^ bVar1;
                return;
              }
            } while (pbVar8 != unaff_r9);
            param_1 = *(uint *)((unaff_r10 & 0xff) * 4 + 0x2cd8fd3c) ^
                      *(uint *)(((uint)unaff_r11 >> 0x18) * 4 + 0x2cd8f13c) ^ puVar13[4] ^
                      *(uint *)(((uint)((int)puVar23 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
                      *(uint *)(((uint)((int)unaff_r6 << 0x10) >> 0x18) * 4 + 0x2cd8f93c);
            puVar15 = puVar13 + 8;
            param_2 = (char *)(*(uint *)(((uint)unaff_r6 & 0xff) * 4 + 0x2cd8fd3c) ^
                               *(uint *)((unaff_r10 >> 0x18) * 4 + 0x2cd8f13c) ^ puVar13[5] ^
                               *(uint *)(((uint)((int)unaff_r11 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
                              *(uint *)(((uint)((int)puVar23 << 0x10) >> 0x18) * 4 + 0x2cd8f93c));
            uVar5 = *(uint *)(((uint)unaff_r6 >> 0x18) * 4 + 0x2cd8f13c) ^
                    *(uint *)(((uint)puVar23 & 0xff) * 4 + 0x2cd8fd3c) ^ puVar13[6] ^
                    *(uint *)(((unaff_r10 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
                    *(uint *)(((uint)((int)unaff_r11 << 0x10) >> 0x18) * 4 + 0x2cd8f93c);
            pcVar10 = pcVar10 + -1;
            puVar21 = (uint *)(*(uint *)(((uint)puVar23 >> 0x18) * 4 + 0x2cd8f13c) ^
                               *(uint *)(((uint)unaff_r11 & 0xff) * 4 + 0x2cd8fd3c) ^ puVar13[7] ^
                               *(uint *)(((uint)((int)unaff_r6 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
                              *(uint *)(((unaff_r10 << 0x10) >> 0x18) * 4 + 0x2cd8f93c));
code_r0x0c708930:
            pbVar8 = (byte *)0x45651c67;
            puVar13 = puVar15;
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
          uVar17 = (uint)pbVar16 ^
                   (puVar23[(uStack_58 << 8) >> 0x18] & 0xff0000 |
                   puVar21[uStack_54 >> 0x18] & 0xff000000) ^
                   unaff_r6[1] ^ ((uint)unaff_r9 | (uint)puVar13 & 0x50) ^
                   *(uint *)(pbVar24 + ((uint)((int)param_2 << 0x10) >> 0x18) * 4) & 0xff00;
          pbVar11[4] = (byte)(uVar17 >> 0x18);
          pbVar11[5] = (byte)(uVar17 >> 0x10);
          pbVar11[6] = (byte)(uVar17 >> 8);
          pbVar11[7] = (byte)uVar17;
          uVar18 = (~(*(uint *)(pbVar22 + (uStack_54 & 0xff) * 4) & 0xff) & 0xd53b6510 |
                   *(uint *)(pbVar22 + (uStack_54 & 0xff) * 4) & 0xef) ^
                   (puVar23[(uint)((int)pcVar10 << 8) >> 0x18] & 0xff0000 |
                   puVar21[uStack_58 >> 0x18] & 0xff000000) ^
                   (~(*(uint *)(pbVar24 + ((uStack_50 << 0x10) >> 0x18) * 4) & 0xff00) & 0x56cf11a8
                   | *(uint *)(pbVar24 + ((uStack_50 << 0x10) >> 0x18) * 4) & 0xee00) ^ unaff_r6[2]
                   ^ 0x83f474b8;
          pbVar11[8] = (byte)(uVar18 >> 0x18);
          pbVar11[9] = (byte)(uVar18 >> 0x10);
          pbVar11[10] = (byte)(uVar18 >> 8);
          pbVar11[0xb] = (byte)uVar18;
          bVar1 = pbVar22[(uStack_58 & 0xff) * 4];
          uVar9 = unaff_r6[3];
          uVar14 = bVar1 ^ uVar9 ^ *(uint *)(pbVar24 + ((uStack_54 << 0x10) >> 0x18) * 4) & 0xff00;
          uVar20 = (puVar23[(uStack_50 << 8) >> 0x18] & 0xff0000 |
                   puVar21[(uint)pcVar10 >> 0x18] & 0xff000000) ^ uVar14;
          pbVar11[0xc] = (byte)(uVar20 >> 0x18);
          pbVar11[0xd] = (byte)(uVar20 >> 0x10);
          pbVar11[0xe] = (byte)(uVar14 >> 8);
          pbVar11[0xf] = (byte)(bVar1 ^ uVar9);
          param_2 = pcVar10;
          do {
            uVar9 = 0x7fe156e3;
code_r0x0c707f4e:
            while (uVar9 == 0x9d13efe9) {
code_r0x0c708082:
              uVar9 = 0x7cd8ed4c;
            }
            if (0x9d13efe9 < uVar9) {
              if (uVar9 == 0xe5ab4ba9) {
                uVar9 = 0xe4f23750;
              }
              else if (uVar9 < 0xe5ab4baa) {
                if (uVar9 == 0xc6624f17) {
                  uVar5 = *(uint *)(((uStack_58 << 0x10) >> 0x18) * 4 + 0x2cd90a3c) ^
                          *(uint *)(((uint)param_2 & 0xff) * 4 + 0x2cd90e3c) ^
                          *(uint *)((uStack_50 >> 0x18) * 4 + 0x2cd9023c) ^ *unaff_r6 ^
                          *(uint *)(((uStack_54 << 8) >> 0x18) * 4 + 0x2cd9063c);
                  uVar17 = unaff_r6[1] ^
                           *(uint *)((uStack_50 & 0xff) * 4 + 0x2cd90e3c) ^
                           *(uint *)((uStack_54 >> 0x18) * 4 + 0x2cd9023c) ^
                           *(uint *)(((uStack_58 << 8) >> 0x18) * 4 + 0x2cd9063c) ^
                           *(uint *)(((uint)((int)param_2 << 0x10) >> 0x18) * 4 + 0x2cd90a3c);
                  uVar18 = *(uint *)((uStack_54 & 0xff) * 4 + 0x2cd90e3c) ^
                           *(uint *)((uStack_58 >> 0x18) * 4 + 0x2cd9023c) ^ unaff_r6[2] ^
                           *(uint *)(((uint)((int)param_2 << 8) >> 0x18) * 4 + 0x2cd9063c) ^
                           *(uint *)(((uStack_50 << 0x10) >> 0x18) * 4 + 0x2cd90a3c);
                  uVar20 = *(uint *)(((uStack_54 << 0x10) >> 0x18) * 4 + 0x2cd90a3c) ^
                           *(uint *)(((uint)param_2 >> 0x18) * 4 + 0x2cd9023c) ^
                           *(uint *)((uStack_58 & 0xff) * 4 + 0x2cd90e3c) ^ unaff_r6[3] ^
                           *(uint *)(((uStack_50 << 8) >> 0x18) * 4 + 0x2cd9063c);
                  goto FUN_0c708104;
                }
                if (uVar9 < 0xc6624f18) {
                  if (uVar9 == 0xa4770f44) goto code_r0x0c708082;
                  if (uVar9 == 0xab68e069) goto code_r0x0c708268;
                }
                else if (uVar9 == 0xe4f23750) {
                  pbVar24 = (byte *)0x2cd9023c;
                  uVar5 = *(uint *)(((uStack_58 << 0x10) >> 0x18) * 4 + 0x2cd9023c);
                  pbVar22 = (byte *)0x2cd9063c;
                  puVar23 = (uint *)0x2cd90e3c;
                  puVar21 = (uint *)0x2cd90a3c;
                  uVar5 = (*(uint *)((uStack_50 >> 0x18) * 4 + 0x2cd90a3c) & 0xff000000 |
                          *(uint *)(((uStack_54 << 8) >> 0x18) * 4 + 0x2cd90e3c) & 0xff0000) ^
                          *unaff_r6 ^ (uVar5 & 0x2300 | ~(uVar5 & 0xff00) & 0x1f21dc04) ^
                          (uint)*(byte *)(((uint)param_2 & 0xff) * 4 + 0x2cd9063c) ^ 0x1f21dc04;
                  *pbVar11 = (byte)(uVar5 >> 0x18);
                  pbVar11[1] = (byte)(uVar5 >> 0x10);
                  pbVar11[2] = (byte)(uVar5 >> 8);
                  pbVar11[3] = (byte)uVar5;
                  puVar13 = *(uint **)((uStack_50 & 0xff) * 4 + 0x2cd9063c);
                  pbVar16 = (byte *)0x23ba4baf;
                  unaff_r9 = (byte *)(~((uint)puVar13 & 0xff) & 0x23ba4baf);
                  pcVar10 = param_2;
                  goto code_r0x0c70834a;
                }
              }
              else if (uVar9 == 0xf2ee84dd) {
                uVar9 = 0xe5ab4ba9;
                if ((uStack_44 & 0x10000) == 0) {
                  uVar9 = 0xc6624f17;
                }
              }
              else if (uVar9 == 0xf5b8906b) {
                uVar9 = 0x5861f73b;
                if (unaff_r11 == (uint *)0x0) {
                  uVar9 = 0x9d13efe9;
                }
              }
              else if ((uVar9 == 0xe657c60d) && (uVar9 = 0x113ad4af, pbVar8 == (byte *)0x0)) {
                uVar9 = 0x9d13efe9;
              }
              goto code_r0x0c707f4e;
            }
            if (uVar9 == 0x7cd8ed4c) {
              uVar9 = 0x4c2117a1;
              goto code_r0x0c707f4e;
            }
            if (0x7cd8ed4c < uVar9) {
              if (uVar9 == 0x8ccf7217) {
                uStack_44 = CONCAT13(pbVar11 == (byte *)0x0,(undefined3)uStack_44);
                uVar9 = 0x83873dc7;
              }
              else if (uVar9 < 0x8ccf7218) {
                if (uVar9 == 0x7fe156e3) {
                  return;
                }
                if ((uVar9 == 0x83873dc7) && (uVar9 = 0xf5b8906b, (uStack_44 & 0x1000000) != 0)) {
                  uVar9 = 0x9d13efe9;
                }
              }
              else if (uVar9 == 0x9b9bbe78) {
                uStack_50 = *(uint *)((uVar5 >> 0x18) * 4 + 0x2cd9023c) ^
                            *(uint *)((uVar20 & 0xff) * 4 + 0x2cd90e3c) ^ unaff_r6[4] ^
                            *(uint *)(((uVar17 << 8) >> 0x18) * 4 + 0x2cd9063c) ^
                            *(uint *)(((uVar18 << 0x10) >> 0x18) * 4 + 0x2cd90a3c);
                uStack_54 = *(uint *)((uVar17 >> 0x18) * 4 + 0x2cd9023c) ^
                            *(uint *)((uVar5 & 0xff) * 4 + 0x2cd90e3c) ^ unaff_r6[5] ^
                            *(uint *)(((uVar18 << 8) >> 0x18) * 4 + 0x2cd9063c) ^
                            *(uint *)(((uVar20 << 0x10) >> 0x18) * 4 + 0x2cd90a3c);
                uStack_58 = *(uint *)((uVar18 >> 0x18) * 4 + 0x2cd9023c) ^
                            *(uint *)((uVar17 & 0xff) * 4 + 0x2cd90e3c) ^ unaff_r6[6] ^
                            *(uint *)(((uVar20 << 8) >> 0x18) * 4 + 0x2cd9063c) ^
                            *(uint *)(((uVar5 << 0x10) >> 0x18) * 4 + 0x2cd90a3c);
                param_2 = (char *)(*(uint *)((uVar20 >> 0x18) * 4 + 0x2cd9023c) ^
                                   *(uint *)((uVar18 & 0xff) * 4 + 0x2cd90e3c) ^ unaff_r6[7] ^
                                   *(uint *)(((uVar5 << 8) >> 0x18) * 4 + 0x2cd9063c) ^
                                  *(uint *)(((uVar17 << 0x10) >> 0x18) * 4 + 0x2cd90a3c));
                iStack_4c = iStack_4c + -1;
                unaff_r6 = unaff_r6 + 8;
code_r0x0c708268:
                uVar9 = 0x4a476434;
              }
              goto code_r0x0c707f4e;
            }
            if (uVar9 != 0x4c2117a1) {
              if (uVar9 < 0x4c2117a2) {
                if (uVar9 == 0x113ad4af) {
                  uVar9 = 0x8ccf7217;
                }
                else if (uVar9 == 0x4a476434) {
                  uStack_50 = *(uint *)((uVar5 >> 0x18) * 4 + 0x2cd9023c) ^
                              *(uint *)((uVar20 & 0xff) * 4 + 0x2cd90e3c) ^ unaff_r6[4] ^
                              *(uint *)(((uVar17 << 8) >> 0x18) * 4 + 0x2cd9063c) ^
                              *(uint *)(((uVar18 << 0x10) >> 0x18) * 4 + 0x2cd90a3c);
                  uStack_54 = *(uint *)((uVar17 >> 0x18) * 4 + 0x2cd9023c) ^
                              *(uint *)((uVar5 & 0xff) * 4 + 0x2cd90e3c) ^ unaff_r6[5] ^
                              *(uint *)(((uVar18 << 8) >> 0x18) * 4 + 0x2cd9063c) ^
                              *(uint *)(((uVar20 << 0x10) >> 0x18) * 4 + 0x2cd90a3c);
                  uStack_58 = *(uint *)((uVar18 >> 0x18) * 4 + 0x2cd9023c) ^
                              *(uint *)((uVar17 & 0xff) * 4 + 0x2cd90e3c) ^ unaff_r6[6] ^
                              *(uint *)(((uVar20 << 8) >> 0x18) * 4 + 0x2cd9063c) ^
                              *(uint *)(((uVar5 << 0x10) >> 0x18) * 4 + 0x2cd90a3c);
                  param_2 = (char *)(*(uint *)((uVar20 >> 0x18) * 4 + 0x2cd9023c) ^
                                     *(uint *)((uVar18 & 0xff) * 4 + 0x2cd90e3c) ^ unaff_r6[7] ^
                                     *(uint *)(((uVar5 << 8) >> 0x18) * 4 + 0x2cd9063c) ^
                                    *(uint *)(((uVar17 << 0x10) >> 0x18) * 4 + 0x2cd90a3c));
                  iVar4 = iStack_4c + -1;
                  bVar25 = iVar4 == 0;
                  iStack_4c = iVar4;
                  if (bVar25) {
                    iVar4 = 1;
                  }
                  uVar12 = (undefined1)iVar4;
                  if (!bVar25) {
                    uVar12 = 0;
                  }
                  uStack_44._0_3_ = CONCAT12(uVar12,(undefined2)uStack_44);
                  uVar9 = 0xf2ee84dd;
                  unaff_r6 = unaff_r6 + 8;
                }
              }
              else if (uVar9 == 0x5861f73b) {
                uVar5 = (uint)pbVar8[3] ^ *unaff_r11 ^ (uint)*pbVar8 << 0x18 ^
                        (uint)pbVar8[1] << 0x10 ^ (uint)pbVar8[2] << 8;
                uVar17 = unaff_r11[1] ^ (uint)pbVar8[7] ^ (uint)pbVar8[4] << 0x18 ^
                         (uint)pbVar8[5] << 0x10 ^ (uint)pbVar8[6] << 8;
                uVar18 = (uint)pbVar8[0xb] ^ unaff_r11[2] ^ (uint)pbVar8[8] << 0x18 ^
                         (uint)pbVar8[9] << 0x10 ^ (uint)pbVar8[10] << 8;
                uVar20 = (uint)pbVar8[0xf] ^ unaff_r11[3] ^ (uint)pbVar8[0xc] << 0x18 ^
                         (uint)pbVar8[0xd] << 0x10 ^ (uint)pbVar8[0xe] << 8;
                iStack_4c = (int)unaff_r11[0x3c] >> 1;
                unaff_r6 = unaff_r11;
FUN_0c708104:
                uVar9 = 0xab68e069;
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
        uVar5 = _uRam201264e4 & 0xff;
        FUN_0c130d20(6,0x2cc13828,0x2cb9da58,0x2cd4a214,uVar5);
        if ((_uRam201264e4 & 0xff) == 3) {
          FUN_0c722b4c();
        }
        else {
          FUN_0c130d20(3,0x2cc13858,0x2cb9da58,0x2cd4a214,uVar5);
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
            FUN_0c12a8bc(auStack_38,0x20,0x2cbd69b8,*(undefined4 *)(_uRam201264e8 + 3),
               *(undefined4 *)(_uRam201264e8 + 1),*(undefined4 *)(_uRam201264e8 + 3));
            FUN_0c130d20(6,0x2cc13890,0x2cb9da58,0x2cd4a224,auStack_38);
            uVar6 = FUN_0c6469bc();
            uVar7 = func_0x0c4c85b0(auStack_38);
            FUN_0c710f98(uVar6,auStack_38,uVar7);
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
        FUN_0c130d20(6,0x2cbad08c,0x2cc10980,0x2cd4a224,_uRam201264e4 & 0xff);
        uVar5 = _uRam201264e4 & 0xff;
        if (uVar5 == 2) {
          FUN_0c64fe30(1);
          uVar5 = _uRam201264e4 & 0xff;
        }
        if (uVar5 == 1) {
          FUN_0c64fe30(0);
          uVar5 = _uRam201264e4 & 0xff;
        }
        if (uVar5 == 3) {
          FUN_0c64fe30(4);
          uVar5 = _uRam201264e4 & 0xff;
        }
        if (uVar5 == 6) {
          FUN_0c64fe30(2);
          uVar5 = _uRam201264e4 & 0xff;
        }
        if (uVar5 == 7) {
          FUN_0c64fe30(3);
        }
        break;
      case 0x17:
        FUN_0c644bc4(param_2,0);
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
code_r0x0c7086a2:
  pbVar22 = (byte *)0x2cd8f13c;
  puVar21 = (uint *)0x2cd8fd3c;
  pbVar24 = (byte *)0x2cd8f53c;
  pbVar8 = (byte *)0x2cd8f93c;
  param_1 = *(uint *)((unaff_r10 & 0xff) * 4 + 0x2cd8fd3c) ^
            *(uint *)(((uint)unaff_r11 >> 0x18) * 4 + 0x2cd8f13c) ^ puVar13[4] ^
            *(uint *)(((uint)((int)puVar23 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
            *(uint *)(((uint)((int)unaff_r6 << 0x10) >> 0x18) * 4 + 0x2cd8f93c);
  unaff_r9 = *(byte **)(((uint)unaff_r6 >> 0x18) * 4 + 0x2cd8f13c);
  param_2 = (char *)(*(uint *)(((uint)unaff_r6 & 0xff) * 4 + 0x2cd8fd3c) ^
                     *(uint *)((unaff_r10 >> 0x18) * 4 + 0x2cd8f13c) ^ puVar13[5]);
  pbVar16 = *(byte **)(((uint)((int)unaff_r11 << 8) >> 0x18) * 4 + 0x2cd8f53c);
  puVar13 = puVar13 + 8;
FUN_0c7086fe:
  param_2 = (char *)((uint)param_2 ^ (uint)pbVar16 ^
                    *(uint *)(pbVar8 + ((uint)((int)puVar23 << 0x10) >> 0x18) * 4));
  pbVar16 = (byte *)((uint)puVar23 & 0xff);
  goto FUN_0c70870e;
}


