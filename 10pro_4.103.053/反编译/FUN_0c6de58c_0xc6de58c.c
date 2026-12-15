// FUN_0c6de58c @ 0xc6de58c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c6de58c(uint param_1,uint *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;
  undefined2 *puVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined1 *puVar16;
  uint uVar17;
  undefined4 *puVar18;
  uint *unaff_r6;
  undefined4 uVar19;
  undefined4 *puVar20;
  uint *puVar21;
  undefined4 *puVar22;
  uint uVar23;
  undefined4 uVar24;
  char cVar25;
  char cVar26;
  undefined4 *puVar27;
  undefined8 uVar28;
  uint *puStack_4a0;
  undefined2 uStack_494;
  undefined2 uStack_492;
  undefined2 uStack_490;
  uint uStack_48e;
  undefined2 *puStack_488;
  undefined4 uStack_484;
  undefined2 *puStack_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  undefined2 auStack_474 [2];
  undefined2 *puStack_470;
  undefined4 uStack_46c;
  undefined2 *puStack_468;
  undefined4 uStack_464;
  undefined4 *puStack_460;
  undefined1 uStack_429;
  uint auStack_428 [2];
  undefined1 auStack_420 [464];
  undefined4 uStack_250;
  uint uStack_24c;
  uint uStack_248;
  uint uStack_244;
  uint uStack_240;
  uint uStack_23c;
  uint uStack_238;
  uint uStack_234;
  uint uStack_230;
  uint uStack_22c;
  uint uStack_228;
  uint uStack_220;
  uint uStack_21c;
  uint uStack_218;
  uint uStack_214;
  uint uStack_210;
  uint uStack_20c;
  uint uStack_208;
  undefined4 *puStack_204;
  uint uStack_200;
  undefined4 *puStack_1fc;
  undefined2 uStack_1f8;
  undefined2 uStack_1f6;
  undefined2 uStack_1f4;
  uint uStack_1f2;
  undefined2 *puStack_1ec;
  undefined4 uStack_1e8;
  undefined2 *puStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 *puStack_1d8;
  undefined4 uStack_1d4;
  undefined2 *puStack_1d0;
  undefined4 uStack_1cc;
  undefined2 *puStack_1c8;
  undefined4 uStack_1c4;
  undefined4 *puStack_1c0;
  undefined4 *puStack_1bc;
  undefined4 auStack_188 [2];
  undefined1 auStack_180 [8];
  undefined1 uStack_178;
  undefined1 uStack_177;
  undefined2 uStack_176;
  undefined1 auStack_170 [272];
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  if ((param_1 == 0) && (param_2 != (uint *)0x0)) {
    puVar12 = (undefined4 *)((int)param_2 + 0xf);
    uStack_200 = 0;
    puStack_1fc = puVar12;
    do {
      while( true ) {
        uStack_248 = (uint)*(byte *)(puVar12 + -2);
        uStack_228 = (uint)*(byte *)((int)puVar12 + -1);
        uStack_22c = (uint)*(byte *)((int)puVar12 + -2);
        uStack_244 = (uint)(uStack_248 == 3);
        uStack_230 = (uint)*(byte *)((int)puVar12 + -3);
        uStack_234 = (uint)*(byte *)(puVar12 + -1);
        uStack_238 = (uint)*(byte *)((int)puVar12 + -5);
        uStack_23c = (uint)*(byte *)((int)puVar12 + -6);
        uStack_240 = (uint)*(byte *)((int)puVar12 + -7);
        uStack_250 = 0x2cdd32c0;
        uStack_24c = param_1;
        FUN_0ca4ef40(6,0,0x2cc70ffc,0x2cc6f468);
        if (*(char *)(puVar12 + -2) != '\0') break;
        param_1 = param_1 + 1;
        FUN_0ca42cbc(0x2cc71048,puVar12,0x40);
        puVar12 = puVar12 + 0x12;
        if (param_1 == 0x10) goto LAB_0c6de63e;
      }
      param_1 = param_1 + 1;
      puVar12 = puVar12 + 0x12;
    } while (param_1 != 0x10);
LAB_0c6de63e:
    uVar15 = uStack_200;
    uVar5 = FUN_0c54c948(0x2cbcc124,0);
    uStack_200 = (uint)*(byte *)((int)param_2 + 6);
    if ((*(byte *)((int)param_2 + 6) & 0x20) == 0) {
      uVar17 = (uint)*(byte *)((int)param_2 + 7);
      puVar12 = puStack_1fc;
      if ((int)(uVar5 << 0x16) < 0) {
        if ((((((1 < uVar17 - 1) && (1 < *(byte *)((int)param_2 + 0x4f) - 1)) &&
              (1 < *(byte *)((int)param_2 + 0x97) - 1)) &&
             ((puVar12 = (undefined4 *)(uint)*(byte *)((int)param_2 + 0xdf), 1 < (int)puVar12 - 1U
              && (1 < *(byte *)((int)param_2 + 0x127) - 1)))) &&
            ((1 < *(byte *)((int)param_2 + 0x16f) - 1 &&
             ((puStack_204 = (undefined4 *)(uint)*(byte *)((int)param_2 + 0x1b7),
              1 < (int)puStack_204 - 1U &&
              (uStack_208 = (uint)*(byte *)((int)param_2 + 0x1ff), 1 < uStack_208 - 1)))))) &&
           ((uStack_20c = (uint)*(byte *)((int)param_2 + 0x247), 1 < uStack_20c - 1 &&
            ((((uStack_210 = (uint)*(byte *)((int)param_2 + 0x28f), 1 < uStack_210 - 1 &&
               (uStack_214 = (uint)*(byte *)((int)param_2 + 0x2d7), 1 < uStack_214 - 1)) &&
              (uStack_218 = (uint)*(byte *)((int)param_2 + 799), 1 < uStack_218 - 1)) &&
             (((uStack_21c = (uint)*(byte *)((int)param_2 + 0x367), 1 < uStack_21c - 1 &&
               (uStack_220 = (uint)*(byte *)((int)param_2 + 0x3af), 1 < uStack_220 - 1)) &&
              ((1 < *(byte *)((int)param_2 + 0x3f7) - 1 && (1 < *(byte *)((int)param_2 + 0x43f) - 1)
               ))))))))) {
          if ((((uVar17 == 3) || (*(byte *)((int)param_2 + 0x4f) == 3)) ||
              (*(byte *)((int)param_2 + 0x97) == 3)) ||
             ((((puVar12 == (undefined4 *)0x3 || (*(byte *)((int)param_2 + 0x127) == 3)) ||
               (*(byte *)((int)param_2 + 0x16f) == 3)) ||
              (((((puStack_204 == (undefined4 *)0x3 || (uStack_208 == 3)) ||
                 ((uStack_20c == 3 || ((uStack_210 == 3 || (uStack_214 == 3)))))) ||
                (uStack_218 == 3)) ||
               ((((uStack_21c == 3 || (uStack_220 == 3)) || (*(byte *)((int)param_2 + 0x3f7) == 3))
                || (*(byte *)((int)param_2 + 0x43f) == 3)))))))) {
            puStack_204 = puStack_1fc;
            puStack_1fc = puVar12;
            func_0x0c596e18(&uStack_1d4,0);
            puStack_1ec = (undefined2 *)0x0;
            uStack_1e8 = 0;
            puStack_1e4 = (undefined2 *)0x0;
            uStack_1e0 = 0;
            uStack_1dc = 0;
            puStack_1d8 = (undefined4 *)0x0;
            uVar5 = *param_2;
            uStack_1f6 = (undefined2)param_2[1];
            uStack_1f4 = 4;
            uStack_1f8 = 2;
            uStack_1f2 = uVar5;
            puVar4 = (undefined4 *)ps_record_2(0x10,0x54);
            puVar18 = puStack_204;
            puVar12 = puVar4;
            if (puVar4 == (undefined4 *)0x0) {
              return (uint *)0x0;
            }
            do {
              cVar25 = *(char *)(puVar18 + -2);
              *(char *)puVar12 = (char)uVar15;
              *(bool *)((int)puVar12 + 1) = cVar25 == '\x03';
              if (cVar25 != '\x03') {
                bVar1 = *(byte *)((int)puVar18 + -7);
                *(byte *)((int)puVar12 + 9) = bVar1 ^ 1;
                *(byte *)((int)puVar12 + 2) = bVar1;
                if (bVar1 == 0) {
                  *(undefined2 *)((int)puVar12 + 0xe) = *(undefined2 *)((int)puVar18 + -2);
                  *(undefined4 *)((int)puVar12 + 10) = *(undefined4 *)((int)puVar18 + -6);
                }
                else {
                  *(undefined2 *)((int)puVar12 + 7) = *(undefined2 *)((int)puVar18 + -2);
                  *(undefined4 *)((int)puVar12 + 3) = *(undefined4 *)((int)puVar18 + -6);
                }
                *(undefined1 *)(puVar12 + 4) = 1;
                *(undefined2 *)((int)puVar12 + 0x12) = 0x40;
                puVar20 = puVar12 + 5;
                puVar22 = puVar18;
                do {
                  uVar19 = puVar22[1];
                  uVar24 = puVar22[2];
                  uVar11 = puVar22[3];
                  *puVar20 = *puVar22;
                  puVar20[1] = uVar19;
                  puVar20[2] = uVar24;
                  puVar20[3] = uVar11;
                  puVar27 = puVar20 + 4;
                  puVar22 = puVar22 + 4;
                  puVar20 = puVar20 + 4;
                } while (puVar27 != puVar12 + 0x15);
              }
              uVar15 = uVar15 + 1;
              puVar18 = puVar18 + 0x12;
              puVar12 = puVar12 + 0x15;
            } while (uVar15 != 0x10);
            puStack_1ec = &uStack_1f4;
            uStack_1dc = CONCAT22(uStack_1dc._2_2_,0x10);
            uVar2 = (undefined2)uStack_200;
            uStack_1e8 = CONCAT22(uStack_1e8._2_2_,uVar2);
            puStack_1e4 = &uStack_1f8;
            uStack_1e0 = 0x400;
            uStack_1cc = uStack_1e8;
            uStack_1c4 = 0x400;
            uStack_238 = (uint)*(byte *)((int)puVar4 + 1);
            puStack_1c0 = (undefined4 *)uStack_1dc;
            if (*(char *)((int)puVar4 + 0x55) != '\0') {
              uStack_238 = uStack_238 + 1;
            }
            if (*(char *)((int)puVar4 + 0xa9) != '\0') {
              uStack_238 = uStack_238 + 1;
            }
            if (*(char *)((int)puVar4 + 0xfd) != '\0') {
              uStack_238 = uStack_238 + 1;
            }
            if (*(char *)((int)puVar4 + 0x151) != '\0') {
              uStack_238 = uStack_238 + 1;
            }
            if (*(char *)((int)puVar4 + 0x1a5) != '\0') {
              uStack_238 = uStack_238 + 1;
            }
            if (*(char *)((int)puVar4 + 0x1f9) != '\0') {
              uStack_238 = uStack_238 + 1;
            }
            if (*(char *)((int)puVar4 + 0x24d) != '\0') {
              uStack_238 = uStack_238 + 1;
            }
            if (*(char *)((int)puVar4 + 0x2a1) != '\0') {
              uStack_238 = uStack_238 + 1;
            }
            if (*(char *)((int)puVar4 + 0x2f5) != '\0') {
              uStack_238 = uStack_238 + 1;
            }
            if (*(char *)((int)puVar4 + 0x349) != '\0') {
              uStack_238 = uStack_238 + 1;
            }
            if (*(char *)((int)puVar4 + 0x39d) != '\0') {
              uStack_238 = uStack_238 + 1;
            }
            if (*(char *)((int)puVar4 + 0x3f1) != '\0') {
              uStack_238 = uStack_238 + 1;
            }
            if (*(char *)((int)puVar4 + 0x445) != '\0') {
              uStack_238 = uStack_238 + 1;
            }
            if (*(char *)((int)puVar4 + 0x499) != '\0') {
              uStack_238 = uStack_238 + 1;
            }
            if (*(char *)((int)puVar4 + 0x4ed) != '\0') {
              uStack_238 = uStack_238 + 1;
            }
            uStack_250 = 0x2cdd32a8;
            uStack_240 = uVar5 >> 0x18;
            uStack_244 = (uVar5 << 8) >> 0x18;
            uStack_248 = (uVar5 << 0x10) >> 0x18;
            uStack_24c = uVar5 & 0xff;
            uStack_23c = uStack_200;
            uStack_234 = 0x10;
            puStack_1fc = puVar4;
            puStack_1d8 = puVar4;
            puStack_1d0 = puStack_1ec;
            puStack_1c8 = puStack_1e4;
            puStack_1bc = puVar4;
            FUN_0ca4ef40(6,0,0x2cc710cc,0x2cc6f468);
            func_0x0c596e18(auStack_188,0,0x160);
            puStack_1d0 = &uStack_1f4;
            puStack_1c8 = &uStack_1f8;
            uStack_1d4 = CONCAT22(uStack_1d4._2_2_,0xe);
            cVar26 = SCARRY4((int)&uStack_220,0x4c);
            uStack_1c4 = 0x400;
            auStack_188[0] = 0x70105;
            uStack_1cc = CONCAT22(uStack_1cc._2_2_,uVar2);
            puStack_1c0 = (undefined4 *)CONCAT22(puStack_1c0._2_2_,0x10);
            puStack_1bc = puVar4;
            func_0x0c595e30(auStack_180,&uStack_1d4);
            cVar25 = '\0';
            FUN_0c8ee6ac(auStack_188,0);
            goto FUN_0ca56d98;
          }
FUN_0c6dd690:
          puStack_1fc = puVar12;
          func_0x0c596e18(auStack_474,0,0x4c);
          uStack_492 = (undefined2)param_2[1];
          uStack_48e = *param_2;
          bVar1 = *(byte *)((int)param_2 + 6);
          puStack_488 = (undefined2 *)0x0;
          uStack_484 = 0;
          puStack_480 = (undefined2 *)0x0;
          uStack_47c = 0;
          uStack_478 = 0;
          uStack_490 = 4;
          uStack_494 = 2;
          if ((uVar5 & 0x200) == 0) {
            puVar4 = (undefined4 *)ps_record_2(1,0x81);
            if (puVar4 == (undefined4 *)0x0) {
              return (uint *)0x0;
            }
            uVar15 = 0;
            puVar12 = puVar4;
            do {
              uVar17 = uVar15 & 0xfffffff0;
              uVar5 = uVar15 & 0xf;
              uVar15 = uVar15 + 1;
              FUN_0ca468b8(puVar12,0x2cce93bc,*(undefined1 *)((int)param_2 + uVar5 + uVar17 + 0xf));
              cVar26 = SBORROW4(uVar15,0x40);
              puVar12 = (undefined4 *)((int)puVar12 + 2);
            } while (uVar15 != 0x40);
            uVar19 = 0x80;
          }
          else {
            puVar4 = (undefined4 *)ps_record_2(1,0x801);
            if (puVar4 == (undefined4 *)0x0) {
              return (uint *)0x0;
            }
            puVar7 = auStack_428;
            func_0x0c596e18(puVar7,0,0x400);
            do {
              iVar8 = 0;
              do {
                iVar13 = iVar8 + 0xf;
                uVar19 = *(undefined4 *)((int)param_2 + iVar8 + 0x13);
                uVar24 = *(undefined4 *)((int)param_2 + iVar8 + 0x17);
                puVar12 = (undefined4 *)((int)puVar7 + iVar8);
                uVar11 = *(undefined4 *)((int)param_2 + iVar8 + 0x1b);
                iVar8 = iVar8 + 0x10;
                *puVar12 = *(undefined4 *)((int)param_2 + iVar13);
                puVar12[1] = uVar19;
                puVar12[2] = uVar24;
                puVar12[3] = uVar11;
              } while (iVar8 != 0x40);
              puVar7 = puVar7 + 0x10;
              param_2 = param_2 + 0x12;
            } while (&uStack_28 != puVar7);
            puVar16 = &uStack_429;
            puVar12 = puVar4;
            do {
              puVar16 = puVar16 + 1;
              FUN_0ca468b8(puVar12,0x2cce93bc,*puVar16);
              cVar26 = SBORROW4((int)&uStack_2c + 3,(int)puVar16);
              puVar12 = (undefined4 *)((int)puVar12 + 2);
            } while ((undefined1 *)((int)&uStack_2c + 3) != puVar16);
            uVar19 = 0x800;
          }
          puStack_4a0 = auStack_428;
          uStack_484 = CONCAT22(uStack_484._2_2_,(ushort)bVar1);
          uStack_46c = uStack_484;
          puStack_488 = &uStack_490;
          puStack_480 = &uStack_494;
          uStack_47c = uVar19;
          puStack_470 = &uStack_490;
          puStack_468 = &uStack_494;
          uStack_464 = uVar19;
          puStack_460 = puVar4;
          FUN_0ca4ef40(6,0,0x2cc70cc8,0x2cc6f468,0x2cdd3298,uStack_48e & 0xff,uStack_48e >> 8 & 0xff
                       ,uStack_48e >> 0x10 & 0xff,uStack_48e >> 0x18,bVar1,uVar19);
          func_0x0c596e18(puStack_4a0,0,0x160);
          uStack_46c = CONCAT22(uStack_46c._2_2_,(ushort)bVar1);
          auStack_474[0] = 3;
          auStack_428[0] = 0x70105;
          puStack_470 = &uStack_490;
          puStack_468 = &uStack_494;
          uStack_464 = uVar19;
          puStack_460 = puVar4;
          func_0x0c595e30(auStack_420,auStack_474,0x4c);
          cVar25 = '\0';
          FUN_0c8ee6ac(puStack_4a0,0);
          goto FUN_0ca56d98;
        }
        puStack_1fc = puVar12;
        uStack_250 = 0x2cdd32c0;
        FUN_0ca4ef40(3,0,0x2cc710a4,0x2cc6f468);
        puVar10 = (undefined2 *)0xe9;
      }
      else {
        if (uVar17 == 0) goto FUN_0c6dd690;
        uStack_250 = 0x2cdd32c0;
        if (uVar17 == 3) {
          puVar10 = (undefined2 *)0xe3;
        }
        else {
          puVar10 = (undefined2 *)0xe9;
        }
        uStack_24c = uVar17;
        FUN_0ca4ef40(3,0,0x2cc7107c,0x2cc6f468);
      }
    }
    else {
      uStack_250 = 0x2cdd32c0;
      FUN_0ca4ef40(3,0,0x2cc71058,0x2cc6f468);
      puVar10 = (undefined2 *)0xe3;
    }
  }
  else {
    uStack_250 = 0x2cdd32c0;
    uStack_24c = param_1;
    FUN_0ca4ef40(3,0,0x2cc70fdc,0x2cc6f468);
    puVar10 = (undefined2 *)0xe9;
  }
  uStack_1d4 = 1;
  puStack_1d8 = (undefined4 *)0x2cdd3338;
  uStack_1cc = 0;
  puStack_1d0 = puVar10;
  FUN_0ca4ef40(6,0,0x2cc70ab8,0x2cc6f468);
  func_0x0c596e18((int)&uStack_1c4 + 2,0,0x4a);
  puVar4 = (undefined4 *)ps_record_2(1,8);
  if (puVar4 == (undefined4 *)0x0) {
    return (uint *)0x0;
  }
  *(undefined1 *)(puVar4 + 1) = 0;
  *(char *)((int)puVar4 + 5) = (char)puVar10;
  *(undefined2 *)((int)puVar4 + 6) = 0;
  *puVar4 = 6;
  func_0x0c596e18(&uStack_178,0,0x160);
  uStack_178 = 5;
  uStack_176 = 7;
  cVar26 = SCARRY4((int)&puStack_1c8,4);
  cVar25 = '\0';
  uStack_1c4 = CONCAT22(uStack_1c4._2_2_,1);
  uStack_177 = 1;
  puStack_1c0 = puVar4;
  func_0x0c595e30(auStack_170,&uStack_1c4);
  FUN_0c8ee6ac(&uStack_178,0,0);
FUN_0ca56d98:
  puVar7 = puRam20133f48;
  uVar15 = 0x20133f48;
  if (puVar4 == (undefined4 *)0x0) {
    return puRam20133f48;
  }
  puVar6 = (uint *)&stack0xfffffff0;
  iVar8 = FUN_0ca57a5c();
  if (iVar8 == 0) {
    uVar19 = 0xca56dc5;
    uVar28 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar8 = (int)((ulonglong)uVar28 >> 0x20);
    puVar9 = (uint *)uVar28;
    if (cVar25 != cVar26) goto code_r0x0ca56e66;
    puVar21 = &uStack_28;
    puVar12 = (undefined4 *)(puVar9[1] & 0xfffffffc);
    uStack_28 = uVar15;
    if ((puVar9[1] & 1) == 0) {
      if ((undefined4 *)0xf < puVar12) {
        puVar4 = (undefined4 *)puVar9[3];
        puVar7 = (uint *)puVar4[2];
        if (puVar7 != puVar9) goto LAB_0ca56e2e;
        puVar4 = (undefined4 *)puVar4[1];
        if (puVar12 < (undefined4 *)((uint)puVar4 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar4 = (undefined4 *)puVar7[2];
        if (puVar4 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar8 = (int)((ulonglong)uVar28 >> 0x20);
        *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + (int)puVar12;
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        puVar7 = *(uint **)((int)uVar28 + 4);
        if (*(uint **)(iVar8 + 0xc) < puVar7) {
          *(undefined4 **)(iVar8 + 0xc) = puVar12;
        }
        return puVar7;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined4 *)0x7 < puVar12) {
      puVar7 = (uint *)(*(int *)(iVar8 + 8) + 1);
      *(uint **)(iVar8 + 8) = puVar7;
      *(int *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + (int)puVar12;
      return puVar7;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar28 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar4[3];
      cVar25 = SBORROW4((int)unaff_r6,(int)puVar7);
      if (unaff_r6 == puVar7) {
        if ((uint)puVar4[1] < 4) goto LAB_0ca56e04;
        puVar4 = (undefined4 *)(puVar4[1] & 0xfffffffc);
        cVar25 = SBORROW4((int)puVar4,(int)puVar12);
        if (puVar12 <= puVar4) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar26 = '\0';
      uVar19 = 0xca56e63;
      uVar28 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar6 = puVar21;
      if (cVar26 != cVar25) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar8 = (int)((ulonglong)uVar28 >> 0x20);
      puVar9 = (uint *)uVar28;
      *(undefined4 *)((int)puVar6 + -4) = uVar19;
      *(uint **)((int)puVar6 + -8) = puVar6;
      *(uint **)((int)puVar6 + -0xc) = unaff_r6;
      *(uint **)((int)puVar6 + -0x10) = puVar7;
      *(undefined4 **)((int)puVar6 + -0x14) = puVar4;
      puVar4 = (undefined4 *)0x0;
      puVar21 = (uint *)((int)puVar6 + -0x50);
      *(undefined4 *)((int)puVar6 + -0x4c) = 0;
      *(undefined4 *)((int)puVar6 + -0x48) = 0;
      *(undefined4 *)((int)puVar6 + -0x44) = 0;
      *(undefined4 *)((int)puVar6 + -0x40) = 0;
      *(undefined4 *)((int)puVar6 + -0x3c) = 0;
      *(undefined4 *)((int)puVar6 + -0x38) = 0;
      *(undefined4 *)((int)puVar6 + -0x50) = 0;
      FUN_0ca56f38(iVar8);
      FUN_0ca572b0(iVar8,0xca56dc9,(undefined1 *)((int)puVar6 + -0x50));
      iVar13 = *(int *)(iVar8 + 0x14);
      *(int *)((int)puVar6 + -0x40) = *(int *)((int)puVar6 + -0x40) + 0x170;
      iVar14 = *(int *)(iVar8 + 0x18);
      uVar19 = *(undefined4 *)(iVar8 + 0x164);
      *(int *)((int)puVar6 + -0x50) = iVar13 + 0x170;
      *(int *)((int)puVar6 + -0x38) = iVar14 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar6 + -0x34),uVar19);
      puVar12 = (undefined4 *)(*(int *)((int)puVar6 + -0x40) + *(int *)((int)puVar6 + -0x3c));
      cVar25 = SBORROW4((int)puVar12,(int)*(undefined4 **)((int)puVar6 + -0x50));
      *(int *)((int)puVar6 + -0x40) = *(int *)((int)puVar6 + -0x40) - *(int *)((int)puVar6 + -0x20);
      *(int *)((int)puVar6 + -0x3c) = *(int *)((int)puVar6 + -0x20) + *(int *)((int)puVar6 + -0x3c);
      if (puVar12 == *(undefined4 **)((int)puVar6 + -0x50)) {
        uVar15 = *(uint *)((int)puVar6 + -0x4c);
        uVar5 = *(uint *)((int)puVar6 + -0x48);
        uVar17 = *(uint *)((int)puVar6 + -0x44);
        *puVar9 = *(uint *)((int)puVar6 + -0x50);
        puVar9[1] = uVar15;
        puVar9[2] = uVar5;
        puVar9[3] = uVar17;
        uVar15 = *(uint *)((int)puVar6 + -0x3c);
        uVar5 = *(uint *)((int)puVar6 + -0x38);
        puVar9[4] = *(uint *)((int)puVar6 + -0x40);
        puVar9[5] = uVar15;
        puVar9[6] = uVar5;
        return puVar9;
      }
      uVar24 = 0xca56ef3;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar7 = (uint *)0x0;
      if (cVar25 == '\0') {
        *(undefined4 *)((int)puVar6 + -0x54) = uVar24;
        *(undefined1 **)((int)puVar6 + -0x58) = (undefined1 *)((int)puVar6 + -0x50);
        *(undefined4 *)((int)puVar6 + -0x5c) = 0;
        FUN_0ca5553c(uVar19,(undefined1 *)((int)puVar6 + -0x7c));
        *(undefined4 *)((int)puVar6 + -0x88) = *(undefined4 *)((int)puVar6 + -0x6c);
        *(undefined4 *)((int)puVar6 + -0x8c) = *(undefined4 *)((int)puVar6 + -0x78);
        *(undefined4 *)((int)puVar6 + -0x90) = *(undefined4 *)((int)puVar6 + -0x74);
        *(undefined4 *)((int)puVar6 + -0x94) = *(undefined4 *)((int)puVar6 + -0x7c);
        *(undefined4 *)((int)puVar6 + -0x98) = *(undefined4 *)((int)puVar6 + -0x70);
        puVar7 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar7;
      }
    } while( true );
  }
  if ((puVar7[0x59] == 0) || (puVar6 = (uint *)FUN_0ca55ee0(), (int)puVar6 < 0)) {
    iVar8 = FUN_0ca42594(puVar7);
    if (iVar8 < 0) {
      uVar5 = 0;
      puVar12 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar7,puVar4);
      uVar5 = puVar4[-1];
      unaff_r6 = (uint *)(uVar5 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar15 = 0x2ce28000;
        uStack_4c = uStack_28;
        uStack_50 = uStack_2c;
        uStack_54 = uStack_30;
        uStack_58 = uStack_34;
        uStack_5c = uStack_38;
        puStack_60 = puVar4;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar8 = FUN_0ca42720(puVar7);
        if (iVar8 < 0) goto LAB_0ca56cc4;
        puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar7;
      }
      puVar4[-1] = uVar5 & 0xfffffffe;
      uVar5 = uVar5 & 0xfffffffc;
      puVar12 = puVar4 + -2;
      puVar7[7] = puVar7[7] - uVar5;
      puVar6 = (uint *)((int)puVar12 + uVar5);
      uVar15 = puVar6[1];
      if ((int)(uVar15 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar15 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar6 = uVar5;
        puVar6[1] = uVar15 | 2;
      }
      else {
        uVar15 = uVar15 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar6 + uVar15);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar6 + uVar15) != uVar15) goto LAB_0ca56cd8;
        uVar17 = puVar6[3];
        if (uVar17 == 0) goto LAB_0ca56d04;
        uVar23 = puVar6[2];
        *(uint *)(uVar17 + 8) = uVar23;
        if (uVar23 != 0) {
          *(uint *)(uVar23 + 0xc) = puVar6[3];
        }
        uVar5 = uVar5 + uVar15;
        puVar4[-1] = puVar4[-1] & 3 | uVar5;
        *unaff_r6 = uVar5;
        puVar6 = unaff_r6;
      }
      if ((int)(puVar4[-1] << 0x1e) < 0) {
        puVar12 = (undefined4 *)((int)puVar12 - puVar4[-2]);
        uVar15 = puVar12[1];
        unaff_r6 = (uint *)(uVar15 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar4[-2] != (uVar15 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar17 = puVar12[3];
        if (uVar17 == 0) goto LAB_0ca56d0c;
        iVar8 = puVar12[2];
        *(int *)(uVar17 + 8) = iVar8;
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 0xc) = puVar12[3];
        }
        uVar5 = uVar5 + (uVar15 & 0xfffffffc);
        puVar12[1] = puVar12[1] & 3 | uVar5;
        *puVar6 = uVar5;
      }
      uVar5 = puVar12[1];
      uVar17 = uVar5 & 0xfffffffc;
      uVar15 = uVar5;
      if (uVar17 < 0x10) goto LAB_0ca56cec;
      uVar15 = uVar5 << 0x1f;
      if ((int)uVar15 < 0) goto LAB_0ca56cf8;
      if (uVar17 < 0x400000) {
        iVar13 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
        iVar8 = iVar13 + 0x2c;
      }
      else {
        iVar8 = 0x14c;
        iVar13 = 0x120;
      }
      uVar15 = iVar13 + (int)puVar7;
      uVar28 = CONCAT44(iVar8 + (int)puVar7,puVar12);
      uVar23 = iVar8 + (int)puVar7;
      uVar3 = *(uint *)(uVar15 + 0x34);
      if (*(uint *)(uVar15 + 0x34) == 0) {
        uVar17 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar5 = uVar3;
        uVar15 = *(uint *)(uVar5 + 4);
        if ((uVar15 == 0) || (uVar15 = uVar15 & 0xfffffffc, uVar17 <= uVar15)) {
          *(undefined4 **)(uVar23 + 8) = puVar12;
          puVar12[2] = uVar5;
          puVar12[3] = uVar23;
          *(undefined4 **)(uVar5 + 0xc) = puVar12;
          goto LAB_0ca56be2;
        }
        uVar15 = *(uint *)(uVar5 + 8);
        uVar23 = uVar5;
        uVar3 = uVar15;
      } while (uVar15 != 0);
    }
    *(undefined4 **)(uVar5 + 8) = puVar12;
    puVar12[2] = uVar15;
    puVar12[3] = uVar5;
LAB_0ca56be2:
    while (puVar6 = (uint *)FUN_0ca42720(puVar7), (int)puVar6 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,unaff_r6);
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar17 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar28 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar8 = (int)uVar28;
      *(int *)(uVar15 + 0x34) = iVar8;
      *(uint *)(iVar8 + 8) = uVar17;
      *(int *)(iVar8 + 0xc) = (int)((ulonglong)uVar28 >> 0x20);
    }
  }
  return puVar6;
}


