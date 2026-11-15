// ox_chart_add_point @ 0xc19db68  (thumb)

void ox_chart_add_point(int *param_1,uint *param_2)

{
  byte bVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint *puVar9;
  int *piVar10;
  undefined1 uVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint uVar15;
  code *pcVar16;
  uint uVar17;
  int iVar18;
  int *piVar19;
  code *pcVar20;
  undefined4 *puVar21;
  undefined4 uVar22;
  bool bVar23;
  undefined8 uVar24;
  uint uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  uint uStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  uint uStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  uint uStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  undefined1 auStack_6c [72];
  
  puVar21 = (undefined4 *)0x200a1ab0;
  uVar14 = (uint)(ushort)param_2[2];
  uVar11 = 0x55;
  uVar15 = (uint)*(byte *)((int)param_2 + 0xb);
  puVar9 = &uStack_c8;
  uVar22 = 0xc19db93;
  uVar12 = uRam200a1ab4;
  uVar24 = func_0x0c06b0e8(6,0x2c675b20,0x2c674d55,*(undefined1 *)((int)param_2 + 10),uVar15,uVar14,
                           uRam200a1ab4);
  uVar8 = uRam200a1ab4;
  piVar19 = (int *)uVar24;
  bVar1 = *(byte *)((int)param_2 + 10);
  uVar17 = (uint)bVar1;
  if (uVar17 == 3) {
    if (uRam200a1ab4 == 2) {
      if (param_1[5] != 0) {
        func_0x0c06b0e8(4,0x2c675b44,0x2c674d55,param_1[5],uVar15,uVar14,uVar12);
        FUN_0c199ad8(param_1);
        func_0x0c06b0e8(6,0x2c675b51,0x2c674d55);
      }
      uStack_c8 = 0;
      uStack_c4._0_3_ = CONCAT12(*(undefined1 *)((int)param_2 + 0xb),(short)param_2[2]);
      set_card_scroll_show(puVar9);
      func_0x0c06b0e8(6,0x2c675b64,0x2c674d55,uRam200a1ab8 & 0xffff,uVar15,uVar14,uVar12);
      cVar2 = *(char *)((int)param_2 + 0xb);
      *(char *)(param_1 + 8) = cVar2;
      if (cVar2 == '\x02') {
        func_0x0c06b0e8(6,0x2c675b73,0x2c674d55,2,uVar15,uVar14,uVar12);
        puVar3 = (undefined4 *)FUN_0c17fd9c(0x4b8);
        if (puVar3 != (undefined4 *)0x0) {
          func_0x0c4828dc(puVar3,param_2);
          puVar21 = puVar3 + 0x10;
          *puVar3 = 0x2c67600c;
          puVar13 = (undefined4 *)puVar3[0x11];
          if ((undefined4 *)puVar3[0x12] <= puVar13) {
            iVar6 = puVar3[0x10];
            uVar8 = ((int)puVar13 - iVar6 >> 2) + 1;
            uVar24 = CONCAT44((undefined4 *)puVar3[0x12],uVar8);
            if (uVar8 < 0x40000000) goto LAB_0c19df12;
            goto LAB_0c19df0e;
          }
          if (puVar13 != (undefined4 *)0x0) {
            *puVar13 = 7;
          }
          puVar3[0x11] = puVar13 + 1;
          while( true ) {
            puVar13 = (undefined4 *)puVar3[0x11];
            if (puVar13 < (undefined4 *)puVar3[0x12]) break;
            iVar6 = puVar3[0x10];
            uVar8 = ((int)puVar13 - iVar6 >> 2) + 1;
            if (uVar8 < 0x40000000) {
              uVar12 = (int)puVar3[0x12] - iVar6;
              if (uVar12 < 0x7ffffff9) {
                uVar12 = ((int)uVar12 >> 2) << 1;
                if (uVar12 < uVar8) {
                  uVar12 = uVar8;
                }
              }
              else {
                uVar12 = 0x3fffffff;
              }
              FUN_0c187df8(puVar9,uVar12);
              if (uStack_c0 != (undefined4 *)0x0) {
                *uStack_c0 = 0x1e;
              }
              uStack_c0 = uStack_c0 + 1;
              FUN_0c187582(puVar21,puVar9);
              FUN_0c18755e(puVar9);
              goto LAB_0c19de30;
            }
LAB_0c19df0e:
            uVar24 = func_0x0c064b80();
LAB_0c19df12:
            uVar8 = (int)((ulonglong)uVar24 >> 0x20) - iVar6;
            if (uVar8 < 0x7ffffff9) {
              uVar8 = ((int)uVar8 >> 2) << 1;
              if (uVar8 < (uint)uVar24) {
                uVar8 = (uint)uVar24;
              }
            }
            else {
              uVar8 = 0x3fffffff;
            }
            FUN_0c187df8(puVar9,uVar8);
            if (uStack_c0 != (undefined4 *)0x0) {
              *uStack_c0 = 7;
            }
            uStack_c0 = uStack_c0 + 1;
            FUN_0c187582(puVar21,puVar9);
            FUN_0c18755e(puVar9);
          }
          if (puVar13 != (undefined4 *)0x0) {
            *puVar13 = 0x1e;
          }
          puVar3[0x11] = puVar13 + 1;
LAB_0c19de30:
          uVar22 = health_get_cur_language(puVar3);
          puVar13 = puVar3 + 0x13;
          uStack_c8 = 0x2c646fbc;
          puVar21 = (undefined4 *)create_setting(puVar13,puVar9);
          *puVar21 = uVar22;
          uVar22 = FUN_0c198648(puVar3);
          uStack_c8 = 0x2c676430;
          puVar21 = (undefined4 *)create_setting(puVar13,puVar9);
          *puVar21 = uVar22;
          uVar22 = on_create(puVar3);
          uStack_c8 = 0x2c676438;
          puVar21 = (undefined4 *)create_setting(puVar13,puVar9);
          *puVar21 = uVar22;
          uVar22 = FUN_0c1986b0(puVar3);
          uStack_c8 = 0x2c6763f0;
          puVar21 = (undefined4 *)create_setting(puVar13,puVar9);
          *puVar21 = uVar22;
          puVar21 = (undefined4 *)FUN_0c17fd9c(0x28);
          if (puVar21 != (undefined4 *)0x0) {
            func_0x0c474abc(puVar21,puVar3);
            *puVar21 = 0x2c676374;
            puVar21[9] = 0xffffffff;
            uVar22 = func_0x0c441070(0x2c676450);
            puVar21[9] = uVar22;
          }
          uStack_c8 = 0x2c676418;
          puVar4 = (undefined4 *)create_setting(puVar13,puVar9);
          *puVar4 = puVar21;
          if ((short)param_2[2] != 1) goto LAB_0c19dbf4;
          func_0x0c06b0e8(6,0x2c675b82,0x2c674d55);
          puVar21 = (undefined4 *)FUN_0c1986dc(puVar3);
          uStack_c8 = 0x2c6763e0;
          goto LAB_0c19dee8;
        }
      }
      else {
        uVar8 = (uint)(ushort)param_2[2];
        if (uVar8 - 1 < 2) {
LAB_0c19e0f6:
          func_0x0c06b0e8(6,0x2c675bab,0x2c674d55,uVar8,uVar15,uVar14,uVar12);
          puVar3 = (undefined4 *)FUN_0c17fd9c(0x4b8);
          if (puVar3 != (undefined4 *)0x0) {
            func_0x0c4828dc(puVar3,param_2);
            puVar4 = puVar3 + 0x10;
            *puVar3 = 0x2c6761b8;
            puVar13 = (undefined4 *)puVar3[0x11];
            if (puVar13 < (undefined4 *)puVar3[0x12]) {
              if (puVar13 != (undefined4 *)0x0) {
                *puVar13 = 1;
              }
              puVar3[0x11] = puVar13 + 1;
            }
            else {
              iVar6 = puVar3[0x10];
              iVar18 = (int)puVar13 - iVar6 >> 2;
              uVar8 = iVar18 + 1;
              if (0x3fffffff < uVar8) goto LAB_0c19df0e;
              uVar12 = (int)puVar3[0x12] - iVar6;
              if (uVar12 < 0x7ffffff9) {
                uVar12 = ((int)uVar12 >> 2) << 1;
                if (uVar12 < uVar8) {
                  uVar12 = uVar8;
                }
              }
              else {
                uVar12 = 0x3fffffff;
              }
              FUN_0c187df8(puVar9,uVar12,iVar18,puVar3 + 0x12);
              if (uStack_c0 != (undefined4 *)0x0) {
                *uStack_c0 = 1;
              }
              uStack_c0 = uStack_c0 + 1;
              FUN_0c187582(puVar4,puVar9);
              FUN_0c18755e(puVar9);
            }
            puVar13 = (undefined4 *)puVar3[0x11];
            if (puVar13 < (undefined4 *)puVar3[0x12]) {
              if (puVar13 != (undefined4 *)0x0) {
                *puVar13 = 7;
              }
              puVar3[0x11] = puVar13 + 1;
            }
            else {
              iVar6 = puVar3[0x10];
              iVar18 = (int)puVar13 - iVar6 >> 2;
              uVar8 = iVar18 + 1;
              if (0x3fffffff < uVar8) goto LAB_0c19df0e;
              uVar12 = (int)puVar3[0x12] - iVar6;
              if (uVar12 < 0x7ffffff9) {
                uVar12 = ((int)uVar12 >> 2) << 1;
                if (uVar12 < uVar8) {
                  uVar12 = uVar8;
                }
              }
              else {
                uVar12 = 0x3fffffff;
              }
              FUN_0c187df8(puVar9,uVar12,iVar18,puVar3 + 0x12);
              if (uStack_c0 != (undefined4 *)0x0) {
                *uStack_c0 = 7;
              }
              uStack_c0 = uStack_c0 + 1;
              FUN_0c187582(puVar4,puVar9);
              FUN_0c18755e(puVar9);
            }
            puVar13 = (undefined4 *)puVar3[0x11];
            if (puVar13 < (undefined4 *)puVar3[0x12]) {
              if (puVar13 != (undefined4 *)0x0) {
                *puVar13 = 0x1e;
              }
              puVar3[0x11] = puVar13 + 1;
            }
            else {
              iVar6 = puVar3[0x10];
              iVar18 = (int)puVar13 - iVar6 >> 2;
              uVar8 = iVar18 + 1;
              if (0x3fffffff < uVar8) goto LAB_0c19df0e;
              uVar12 = (int)puVar3[0x12] - iVar6;
              if (uVar12 < 0x7ffffff9) {
                uVar12 = ((int)uVar12 >> 2) << 1;
                if (uVar12 < uVar8) {
                  uVar12 = uVar8;
                }
              }
              else {
                uVar12 = 0x3fffffff;
              }
              FUN_0c187df8(puVar9,uVar12,iVar18,puVar3 + 0x12);
              if (uStack_c0 != (undefined4 *)0x0) {
                *uStack_c0 = 0x1e;
              }
              uStack_c0 = uStack_c0 + 1;
              FUN_0c187582(puVar4,puVar9);
              FUN_0c18755e(puVar9);
            }
            uVar22 = health_get_cur_language(puVar3);
            puVar21 = puVar3 + 0x13;
            uStack_c8 = 0x2c646fbc;
            puVar13 = (undefined4 *)create_setting(puVar21,puVar9);
            *puVar13 = uVar22;
            uVar22 = FUN_0c198648(puVar3);
            uStack_c8 = 0x2c676430;
            puVar13 = (undefined4 *)create_setting(puVar21,puVar9);
            *puVar13 = uVar22;
            uVar22 = on_create(puVar3);
            uStack_c8 = 0x2c676438;
            puVar13 = (undefined4 *)create_setting(puVar21,puVar9);
            *puVar13 = uVar22;
            uVar22 = FUN_0c1986b0(puVar3);
            uStack_c8 = 0x2c6763f0;
            puVar13 = (undefined4 *)create_setting(puVar21,puVar9);
            *puVar13 = uVar22;
            if (*(char *)((int)param_2 + 0xe) != '\0') {
              puVar13 = (undefined4 *)puVar3[0x11];
              if (puVar13 < (undefined4 *)puVar3[0x12]) {
                if (puVar13 != (undefined4 *)0x0) {
                  *puVar13 = 0x21;
                }
                puVar3[0x11] = puVar13 + 1;
              }
              else {
                iVar6 = puVar3[0x10];
                iVar18 = (int)puVar13 - iVar6 >> 2;
                uVar8 = iVar18 + 1;
                if (0x3fffffff < uVar8) goto LAB_0c19df0e;
                uVar12 = (int)puVar3[0x12] - iVar6;
                if (uVar12 < 0x7ffffff9) {
                  uVar12 = ((int)uVar12 >> 2) << 1;
                  if (uVar12 < uVar8) {
                    uVar12 = uVar8;
                  }
                }
                else {
                  uVar12 = 0x3fffffff;
                }
                FUN_0c187df8(puVar9,uVar12,iVar18,puVar3 + 0x12);
                if (uStack_c0 != (undefined4 *)0x0) {
                  *uStack_c0 = 0x21;
                }
                uStack_c0 = uStack_c0 + 1;
                FUN_0c187582(puVar4,puVar9);
                FUN_0c18755e(puVar9);
              }
              puVar13 = (undefined4 *)FUN_0c17fd9c(0x24);
              if (puVar13 != (undefined4 *)0x0) {
                func_0x0c474abc(puVar13,puVar3);
                *puVar13 = 0x2c67604c;
              }
              uStack_c8 = 0x2c6763c8;
              puVar5 = (undefined4 *)create_setting(puVar21,puVar9);
              *puVar5 = puVar13;
            }
            if (((ushort)param_2[2] == 0xb) || ((ushort)param_2[2] - 0xd < 2)) {
              puVar13 = (undefined4 *)puVar3[0x11];
              if (puVar13 < (undefined4 *)puVar3[0x12]) {
                if (puVar13 != (undefined4 *)0x0) {
                  *puVar13 = 0x16;
                }
                puVar3[0x11] = puVar13 + 1;
              }
              else {
                iVar6 = puVar3[0x10];
                iVar18 = (int)puVar13 - iVar6 >> 2;
                uVar8 = iVar18 + 1;
                if (0x3fffffff < uVar8) goto LAB_0c19df0e;
                uVar12 = (int)puVar3[0x12] - iVar6;
                if (uVar12 < 0x7ffffff9) {
                  uVar12 = ((int)uVar12 >> 2) << 1;
                  if (uVar12 < uVar8) {
                    uVar12 = uVar8;
                  }
                }
                else {
                  uVar12 = 0x3fffffff;
                }
                FUN_0c187df8(puVar9,uVar12,iVar18,puVar3 + 0x12);
                if (uStack_c0 != (undefined4 *)0x0) {
                  *uStack_c0 = 0x16;
                }
                uStack_c0 = uStack_c0 + 1;
                FUN_0c187582(puVar4,puVar9);
                FUN_0c18755e(puVar9);
              }
              puVar13 = (undefined4 *)FUN_0c17fd9c(0x2c);
              if (puVar13 != (undefined4 *)0x0) {
                func_0x0c474abc(puVar13,puVar3);
                *puVar13 = 0x2c676230;
                puVar13[9] = 0;
                puVar13[10] = 0;
              }
              uStack_c8 = 0x2c6763e8;
              puVar5 = (undefined4 *)create_setting(puVar21,puVar9);
              *puVar5 = puVar13;
            }
            if ((short)param_2[2] == 0x327) {
              puVar13 = (undefined4 *)puVar3[0x11];
              if (puVar13 < (undefined4 *)puVar3[0x12]) {
                if (puVar13 != (undefined4 *)0x0) {
                  *puVar13 = 0x27;
                }
                puVar3[0x11] = puVar13 + 1;
              }
              else {
                iVar6 = puVar3[0x10];
                iVar18 = (int)puVar13 - iVar6 >> 2;
                uVar8 = iVar18 + 1;
                if (0x3fffffff < uVar8) goto LAB_0c19df0e;
                uVar12 = (int)puVar3[0x12] - iVar6;
                if (uVar12 < 0x7ffffff9) {
                  uVar12 = ((int)uVar12 >> 2) << 1;
                  if (uVar12 < uVar8) {
                    uVar12 = uVar8;
                  }
                }
                else {
                  uVar12 = 0x3fffffff;
                }
                FUN_0c187df8(puVar9,uVar12,iVar18,puVar3 + 0x12);
                if (uStack_c0 != (undefined4 *)0x0) {
                  *uStack_c0 = 0x27;
                }
                uStack_c0 = uStack_c0 + 1;
                FUN_0c187582(puVar4,puVar9);
                FUN_0c18755e(puVar9);
              }
              puVar13 = (undefined4 *)FUN_0c17fd9c(0x24);
              if (puVar13 != (undefined4 *)0x0) {
                func_0x0c474abc(puVar13,puVar3);
                *puVar13 = 0x2c675f90;
              }
              uStack_c8 = 0x2c676440;
              puVar4 = (undefined4 *)create_setting(puVar21,puVar9);
              *puVar4 = puVar13;
              func_0x0c06b0e8(6,0x2c675bcc,0x2c675bc0);
            }
            if ((short)param_2[2] != 1) goto LAB_0c19dbf4;
            func_0x0c06b0e8(6,0x2c675be7,0x2c675bc0);
            uVar22 = FUN_0c1986dc(puVar3);
            uStack_c8 = 0x2c6763e0;
            goto LAB_0c19e2b2;
          }
        }
        else {
          if (uVar8 < 0x10) {
            if (2 < uVar8) {
              switch(uVar8) {
              case 3:
              case 4:
              case 5:
              case 6:
              case 0xb:
              case 0xd:
              case 0xe:
              case 0xf:
                goto LAB_0c19e0f6;
              case 9:
              case 10:
                func_0x0c06b0e8(6,0x2c675c0d,0x2c674d55,uVar8,uVar15,uVar14,uVar12);
                puVar3 = (undefined4 *)FUN_0c17fd9c(0x4b8);
                if (puVar3 == (undefined4 *)0x0) goto LAB_0c19dbf2;
                func_0x0c4828dc(puVar3,param_2);
                puVar21 = puVar3 + 0x10;
                *puVar3 = 0x2c675eac;
                puVar13 = (undefined4 *)puVar3[0x11];
                if (puVar13 < (undefined4 *)puVar3[0x12]) {
                  if (puVar13 != (undefined4 *)0x0) {
                    *puVar13 = 2;
                  }
                  puVar3[0x11] = puVar13 + 1;
                }
                else {
                  iVar6 = puVar3[0x10];
                  iVar18 = (int)puVar13 - iVar6 >> 2;
                  uVar8 = iVar18 + 1;
                  if (0x3fffffff < uVar8) goto LAB_0c19df0e;
                  uVar12 = (int)puVar3[0x12] - iVar6;
                  if (uVar12 < 0x7ffffff9) {
                    uVar12 = ((int)uVar12 >> 2) << 1;
                    if (uVar12 < uVar8) {
                      uVar12 = uVar8;
                    }
                  }
                  else {
                    uVar12 = 0x3fffffff;
                  }
                  FUN_0c187df8(puVar9,uVar12,iVar18,puVar3 + 0x12);
                  if (uStack_c0 != (undefined4 *)0x0) {
                    *uStack_c0 = 2;
                  }
                  uStack_c0 = uStack_c0 + 1;
                  FUN_0c187582(puVar21,puVar9);
                  FUN_0c18755e(puVar9);
                }
                puVar13 = (undefined4 *)puVar3[0x11];
                if (puVar13 < (undefined4 *)puVar3[0x12]) {
                  if (puVar13 != (undefined4 *)0x0) {
                    *puVar13 = 7;
                  }
                  puVar3[0x11] = puVar13 + 1;
                }
                else {
                  iVar6 = puVar3[0x10];
                  iVar18 = (int)puVar13 - iVar6 >> 2;
                  uVar8 = iVar18 + 1;
                  if (0x3fffffff < uVar8) goto LAB_0c19df0e;
                  uVar12 = (int)puVar3[0x12] - iVar6;
                  if (uVar12 < 0x7ffffff9) {
                    uVar12 = ((int)uVar12 >> 2) << 1;
                    if (uVar12 < uVar8) {
                      uVar12 = uVar8;
                    }
                  }
                  else {
                    uVar12 = 0x3fffffff;
                  }
                  FUN_0c187df8(puVar9,uVar12,iVar18,puVar3 + 0x12);
                  if (uStack_c0 != (undefined4 *)0x0) {
                    *uStack_c0 = 7;
                  }
                  uStack_c0 = uStack_c0 + 1;
                  FUN_0c187582(puVar21,puVar9);
                  FUN_0c18755e(puVar9);
                }
                puVar21 = (undefined4 *)FUN_0c17fd9c(0x24);
                if (puVar21 != (undefined4 *)0x0) {
                  func_0x0c474abc(puVar21,puVar3);
                  *puVar21 = 0x2c67630c;
                }
                puVar13 = puVar3 + 0x13;
                uStack_c8 = 0x2c676460;
                puVar4 = (undefined4 *)create_setting(puVar13,puVar9);
                *puVar4 = puVar21;
                puVar21 = (undefined4 *)FUN_0c17fd9c(0x24);
                if (puVar21 != (undefined4 *)0x0) {
                  func_0x0c474abc(puVar21,puVar3);
                  *puVar21 = 0x2c67611c;
                }
                uStack_c8 = 0x2c676468;
                puVar4 = (undefined4 *)create_setting(puVar13,puVar9);
                *puVar4 = puVar21;
                puVar21 = (undefined4 *)FUN_0c17fd9c(0x24);
                if (puVar21 != (undefined4 *)0x0) {
                  func_0x0c474abc(puVar21,puVar3);
                  *puVar21 = 0x2c676150;
                  *(undefined1 *)(puVar21 + 7) = 0;
                }
                uStack_c8 = 0x2c676470;
LAB_0c19dee8:
                puVar13 = (undefined4 *)create_setting(puVar13,puVar9);
                *puVar13 = puVar21;
                goto LAB_0c19dbf4;
              }
            }
          }
          else if (uVar8 < 0x2c6) {
            if (0x2c3 < uVar8) {
              func_0x0c06b0e8(6,0x2c675c20,0x2c674d55,uVar8,uVar15,uVar14,uVar12);
              puVar3 = (undefined4 *)FUN_0c17fd9c(0x4b8);
              if (puVar3 == (undefined4 *)0x0) goto LAB_0c19dbf2;
              func_0x0c4828dc(puVar3,param_2);
              puVar21 = puVar3 + 0x10;
              *puVar3 = 0x2c675f50;
              puVar13 = (undefined4 *)puVar3[0x11];
              if (puVar13 < (undefined4 *)puVar3[0x12]) {
                if (puVar13 != (undefined4 *)0x0) {
                  *puVar13 = 0x1f;
                }
                puVar3[0x11] = puVar13 + 1;
              }
              else {
                iVar6 = puVar3[0x10];
                iVar18 = (int)puVar13 - iVar6 >> 2;
                uVar8 = iVar18 + 1;
                if (0x3fffffff < uVar8) goto LAB_0c19df0e;
                uVar12 = (int)puVar3[0x12] - iVar6;
                if (uVar12 < 0x7ffffff9) {
                  uVar12 = ((int)uVar12 >> 2) << 1;
                  if (uVar12 < uVar8) {
                    uVar12 = uVar8;
                  }
                }
                else {
                  uVar12 = 0x3fffffff;
                }
                FUN_0c187df8(puVar9,uVar12,iVar18,puVar3 + 0x12);
                if (uStack_c0 != (undefined4 *)0x0) {
                  *uStack_c0 = 0x1f;
                }
                uStack_c0 = uStack_c0 + 1;
                FUN_0c187582(puVar21,puVar9);
                FUN_0c18755e(puVar9);
              }
              puVar13 = (undefined4 *)puVar3[0x11];
              if (puVar13 < (undefined4 *)puVar3[0x12]) {
                if (puVar13 != (undefined4 *)0x0) {
                  *puVar13 = 7;
                }
                puVar3[0x11] = puVar13 + 1;
              }
              else {
                iVar6 = puVar3[0x10];
                iVar18 = (int)puVar13 - iVar6 >> 2;
                uVar8 = iVar18 + 1;
                if (0x3fffffff < uVar8) goto LAB_0c19df0e;
                uVar12 = (int)puVar3[0x12] - iVar6;
                if (uVar12 < 0x7ffffff9) {
                  uVar12 = ((int)uVar12 >> 2) << 1;
                  if (uVar12 < uVar8) {
                    uVar12 = uVar8;
                  }
                }
                else {
                  uVar12 = 0x3fffffff;
                }
                FUN_0c187df8(puVar9,uVar12,iVar18,puVar3 + 0x12);
                if (uStack_c0 != (undefined4 *)0x0) {
                  *uStack_c0 = 7;
                }
                uStack_c0 = uStack_c0 + 1;
                FUN_0c187582(puVar21,puVar9);
                FUN_0c18755e(puVar9);
              }
              puVar13 = (undefined4 *)puVar3[0x11];
              if (puVar13 < (undefined4 *)puVar3[0x12]) {
                if (puVar13 != (undefined4 *)0x0) {
                  *puVar13 = 0x1e;
                }
                puVar3[0x11] = puVar13 + 1;
              }
              else {
                iVar6 = puVar3[0x10];
                iVar18 = (int)puVar13 - iVar6 >> 2;
                uVar8 = iVar18 + 1;
                if (0x3fffffff < uVar8) goto LAB_0c19df0e;
                uVar12 = (int)puVar3[0x12] - iVar6;
                if (uVar12 < 0x7ffffff9) {
                  uVar12 = ((int)uVar12 >> 2) << 1;
                  if (uVar12 < uVar8) {
                    uVar12 = uVar8;
                  }
                }
                else {
                  uVar12 = 0x3fffffff;
                }
                FUN_0c187df8(puVar9,uVar12,iVar18,puVar3 + 0x12);
                if (uStack_c0 != (undefined4 *)0x0) {
                  *uStack_c0 = 0x1e;
                }
                uStack_c0 = uStack_c0 + 1;
                FUN_0c187582(puVar21,puVar9);
                FUN_0c18755e(puVar9);
              }
              uVar22 = health_get_cur_language(puVar3);
              puVar13 = puVar3 + 0x13;
              uStack_c8 = 0x2c646fbc;
              puVar21 = (undefined4 *)create_setting(puVar13,puVar9);
              *puVar21 = uVar22;
              uVar22 = on_create(puVar3);
              uStack_c8 = 0x2c676438;
              puVar21 = (undefined4 *)create_setting(puVar13,puVar9);
              *puVar21 = uVar22;
              uVar22 = FUN_0c1986b0(puVar3);
              uStack_c8 = 0x2c6763f0;
              puVar21 = (undefined4 *)create_setting(puVar13,puVar9);
              *puVar21 = uVar22;
              puVar21 = (undefined4 *)FUN_0c17fd9c(0x44);
              if (puVar21 != (undefined4 *)0x0) {
                func_0x0c474abc(puVar21,puVar3);
                *puVar21 = 0x2c676184;
                *(undefined1 *)(puVar21 + 9) = 3;
                puVar21[10] = 0;
                *(undefined2 *)(puVar21 + 0xb) = 0;
                puVar21[0xd] = 0;
                puVar21[0xf] = 0;
                puVar21[0xc] = 0;
                puVar21[0xe] = 0;
                puVar21[0x10] = 0x7fffffff;
              }
              uStack_c8 = 0x2c676458;
              goto LAB_0c19dee8;
            }
          }
          else if ((uVar8 == 0x2c6) || (uVar8 == 0x327)) goto LAB_0c19e0f6;
          func_0x0c06b0e8(6,0x2c675c35,0x2c674d55,uVar8,uVar15,uVar14,uVar12);
          puVar3 = (undefined4 *)FUN_0c17fd9c(0x4b8);
          if (puVar3 != (undefined4 *)0x0) {
            func_0x0c4828dc(puVar3,param_2);
            puVar21 = puVar3 + 0x10;
            *puVar3 = 0x2c6762cc;
            puVar13 = (undefined4 *)puVar3[0x11];
            if (puVar13 < (undefined4 *)puVar3[0x12]) {
              if (puVar13 != (undefined4 *)0x0) {
                *puVar13 = 1;
              }
              puVar3[0x11] = puVar13 + 1;
            }
            else {
              iVar6 = puVar3[0x10];
              iVar18 = (int)puVar13 - iVar6 >> 2;
              uVar8 = iVar18 + 1;
              if (0x3fffffff < uVar8) goto LAB_0c19df0e;
              uVar12 = (int)puVar3[0x12] - iVar6;
              if (uVar12 < 0x7ffffff9) {
                uVar12 = ((int)uVar12 >> 2) << 1;
                if (uVar12 < uVar8) {
                  uVar12 = uVar8;
                }
              }
              else {
                uVar12 = 0x3fffffff;
              }
              FUN_0c187df8(puVar9,uVar12,iVar18,puVar3 + 0x12);
              if (uStack_c0 != (undefined4 *)0x0) {
                *uStack_c0 = 1;
              }
              uStack_c0 = uStack_c0 + 1;
              FUN_0c187582(puVar21,puVar9);
              FUN_0c18755e(puVar9);
            }
            puVar13 = (undefined4 *)puVar3[0x11];
            if (puVar13 < (undefined4 *)puVar3[0x12]) {
              if (puVar13 != (undefined4 *)0x0) {
                *puVar13 = 7;
              }
              puVar3[0x11] = puVar13 + 1;
            }
            else {
              iVar6 = puVar3[0x10];
              iVar18 = (int)puVar13 - iVar6 >> 2;
              uVar8 = iVar18 + 1;
              if (0x3fffffff < uVar8) goto LAB_0c19df0e;
              uVar12 = (int)puVar3[0x12] - iVar6;
              if (uVar12 < 0x7ffffff9) {
                uVar12 = ((int)uVar12 >> 2) << 1;
                if (uVar12 < uVar8) {
                  uVar12 = uVar8;
                }
              }
              else {
                uVar12 = 0x3fffffff;
              }
              FUN_0c187df8(puVar9,uVar12,iVar18,puVar3 + 0x12);
              if (uStack_c0 != (undefined4 *)0x0) {
                *uStack_c0 = 7;
              }
              uStack_c0 = uStack_c0 + 1;
              FUN_0c187582(puVar21,puVar9);
              FUN_0c18755e(puVar9);
            }
            puVar13 = (undefined4 *)puVar3[0x11];
            if (puVar13 < (undefined4 *)puVar3[0x12]) {
              if (puVar13 != (undefined4 *)0x0) {
                *puVar13 = 0x1e;
              }
              puVar3[0x11] = puVar13 + 1;
            }
            else {
              iVar6 = puVar3[0x10];
              iVar18 = (int)puVar13 - iVar6 >> 2;
              uVar8 = iVar18 + 1;
              if (0x3fffffff < uVar8) goto LAB_0c19df0e;
              uVar12 = (int)puVar3[0x12] - iVar6;
              if (uVar12 < 0x7ffffff9) {
                uVar12 = ((int)uVar12 >> 2) << 1;
                if (uVar12 < uVar8) {
                  uVar12 = uVar8;
                }
              }
              else {
                uVar12 = 0x3fffffff;
              }
              FUN_0c187df8(puVar9,uVar12,iVar18,puVar3 + 0x12);
              if (uStack_c0 != (undefined4 *)0x0) {
                *uStack_c0 = 0x1e;
              }
              uStack_c0 = uStack_c0 + 1;
              FUN_0c187582(puVar21,puVar9);
              FUN_0c18755e(puVar9);
            }
            uVar22 = health_get_cur_language(puVar3);
            puVar21 = puVar3 + 0x13;
            uStack_c8 = 0x2c646fbc;
            puVar13 = (undefined4 *)create_setting(puVar21,puVar9);
            *puVar13 = uVar22;
            uVar22 = FUN_0c198648(puVar3);
            uStack_c8 = 0x2c676430;
            puVar13 = (undefined4 *)create_setting(puVar21,puVar9);
            *puVar13 = uVar22;
            uVar22 = on_create(puVar3);
            uStack_c8 = 0x2c676438;
            puVar13 = (undefined4 *)create_setting(puVar21,puVar9);
            *puVar13 = uVar22;
            uVar22 = FUN_0c1986b0(puVar3);
            uStack_c8 = 0x2c6763f0;
LAB_0c19e2b2:
            puVar21 = (undefined4 *)create_setting(puVar21,puVar9);
            *puVar21 = uVar22;
            goto LAB_0c19dbf4;
          }
        }
      }
LAB_0c19dbf2:
      puVar3 = (undefined4 *)0x0;
LAB_0c19dbf4:
      param_1[5] = (int)puVar3;
      if (*(byte *)(param_1 + 8) < 2) {
        uVar22 = FUN_0c1879d0(param_1,0x2c676448,0,1);
        puVar3[4] = uVar22;
        iVar18 = param_1[5];
        uVar22 = FUN_0c1879d0(param_1,0x2c676448,1);
        *(undefined4 *)(iVar18 + 0x14) = uVar22;
        iVar18 = param_1[5];
        uVar22 = func_0x0c440ca8(0x2c66bf40,10);
        *(undefined4 *)(iVar18 + 4) = uVar22;
        iVar18 = param_1[5];
        uVar22 = func_0x0c441070(0x2c674ca0);
        *(undefined4 *)(iVar18 + 8) = uVar22;
        iVar18 = param_1[5];
        uStack_c8 = 1;
        uVar22 = func_0x0c084b24(0x2c674ca0,0,puVar9,1,2);
        *(undefined4 *)(iVar18 + 0xc) = uVar22;
        iVar18 = param_1[5];
        uVar22 = func_0x0c441070(0x2c674c98);
        *(undefined4 *)(iVar18 + 0x1c) = uVar22;
      }
      else if (*(byte *)(param_1 + 8) == 2) {
        uVar22 = FUN_0c1879d0(param_1,0x2c676448,0,1);
        puVar3[4] = uVar22;
        iVar18 = param_1[5];
        uVar22 = FUN_0c1879d0(param_1,0x2c676448,1);
        *(undefined4 *)(iVar18 + 0x14) = uVar22;
        iVar18 = param_1[5];
        uVar22 = func_0x0c441070(0x2c674cb8);
        *(undefined4 *)(iVar18 + 0x18) = uVar22;
        iVar18 = param_1[5];
        uVar22 = func_0x0c441070(0x2c674ca8);
        *(undefined4 *)(iVar18 + 0x24) = uVar22;
      }
      if (param_1[4] == 0) {
        iVar18 = FUN_0c187a54(param_1);
        param_1[4] = iVar18;
      }
      uRam200be604 = 1;
      iVar18 = param_1[5];
      piVar19 = *(int **)(iVar18 + 0x4c);
      while ((int *)(iVar18 + 0x50) != piVar19) {
        iVar6 = (**(code **)(*(int *)piVar19[5] + 8))((int *)piVar19[5],param_2);
        if (iVar6 != 0) {
          iVar6 = piVar19[4];
          if (iVar6 == 0x2c646fbc) {
            iVar6 = 0x2c646fbc;
          }
          FUN_0c18795c(param_1,iVar6);
        }
        piVar7 = (int *)piVar19[1];
        piVar10 = piVar19;
        if ((int *)piVar19[1] == (int *)0x0) {
          do {
            piVar19 = (int *)piVar10[2];
            bVar23 = piVar10 != (int *)*piVar19;
            piVar10 = piVar19;
          } while (bVar23);
        }
        else {
          do {
            piVar19 = piVar7;
            piVar7 = (int *)*piVar19;
          } while ((int *)*piVar19 != (int *)0x0);
        }
      }
      allday_create_view(param_1,param_2);
      (**(code **)(*(int *)param_1[5] + 8))((int *)param_1[5],param_2);
      func_0x0c4349c0(auStack_6c,0,0x24);
      uStack_c8 = param_2[4];
      uStack_c4 = param_2[5];
      uStack_c0 = (undefined4 *)param_2[6];
      uStack_bc = param_2[7];
      uStack_b8 = param_2[8];
      uStack_b4 = param_2[9];
      uStack_b0 = param_2[0xf];
      uStack_ac = param_2[0x10];
      uStack_a8 = param_2[0x11];
      uStack_a4 = param_2[0x12];
      uStack_a0 = param_2[0x13];
      uStack_9c = param_2[0x14];
      uStack_98 = param_2[0x15];
      uStack_94 = param_2[0xf];
      uStack_90 = param_2[0x10];
      uStack_8c = param_2[0x11];
      uStack_88 = param_2[0x12];
      uStack_84 = param_2[0x13];
      uStack_80 = param_2[0x14];
      iStack_70 = param_1[5];
      iStack_7c = iStack_70 + 0xa8;
      iStack_78 = iStack_70 + 0x58;
      iStack_74 = iStack_70 + 400;
      iStack_70 = iStack_70 + 0x228;
      puVar21 = (undefined4 *)FUN_0c17fd9c(0x104);
      if (puVar21 != (undefined4 *)0x0) {
        func_0x0c47c478(puVar21,puVar9);
      }
      param_1[6] = (int)puVar21;
      uVar22 = func_0x0c441070(0x2c676450);
      *puVar21 = uVar22;
      uVar8 = param_2[5];
      uVar12 = param_2[6];
      uVar14 = param_2[7];
      param_1[9] = param_2[4];
      param_1[10] = uVar8;
      param_1[0xb] = uVar12;
      param_1[0xc] = uVar14;
      uVar8 = param_2[9];
      param_1[0xd] = param_2[8];
      param_1[0xe] = uVar8;
      if ((char)param_2[0xe] == '\0') {
        return;
      }
      uStack_c8 = CONCAT22(uStack_c8._2_2_,*(undefined2 *)((int)param_2 + 0x39));
      uorb_handler_time_change(param_1,puVar9);
      return;
    }
LAB_0c19ea5e:
    if (param_1[5] == 0) {
      func_0x0c06b0e8(3,0x2c675c4d,0x2c674d55);
      return;
    }
    if (uVar17 == 4) {
      if (uRam200a1ab4 == 0) {
        func_0x0c06b0e8(6,0x2c675c5d,0x2c674d55,uRam200a1ab8 & 0xffff,uVar15,uVar14,uVar12);
        (**(code **)(*(int *)param_1[5] + 0xc))((int *)param_1[5],param_2);
        iVar18 = param_1[5];
        piVar19 = *(int **)(iVar18 + 0x4c);
        while ((int *)(iVar18 + 0x50) != piVar19) {
          (**(code **)(*(int *)piVar19[5] + 0x10))((int *)piVar19[5],param_2);
          piVar7 = (int *)piVar19[1];
          piVar10 = piVar19;
          if ((int *)piVar19[1] == (int *)0x0) {
            do {
              piVar19 = (int *)piVar10[2];
              bVar23 = piVar10 != (int *)*piVar19;
              piVar10 = piVar19;
            } while (bVar23);
          }
          else {
            do {
              piVar19 = piVar7;
              piVar7 = (int *)*piVar19;
            } while ((int *)*piVar19 != (int *)0x0);
          }
        }
        return;
      }
      if (uRam200a1ab4 != 1) {
        return;
      }
      *(undefined1 *)((int)param_2 + 10) = 6;
      (**(code **)(*param_1 + 0x24))(param_1,param_2);
      *(byte *)((int)param_2 + 10) = bVar1;
      pcVar16 = *(code **)(*param_1 + 0x24);
      puVar9 = param_2;
      goto LAB_0c19eae4;
    }
    if (uVar17 != 7) {
      if (uVar17 == 5) {
        if (uRam200a1ab4 != 0) {
          return;
        }
        func_0x0c06b0e8(6,0x2c675c6c,0x2c674d55,uRam200a1ab8 & 0xffff,uVar15,uVar14,uVar12);
        uStack_c4 = uRam200a1ab8;
        uStack_c8 = 1;
        set_card_scroll_show(puVar9);
        func_0x0c09996e(param_1[4] + 0x18);
        uRam200be604 = uVar8;
        (**(code **)(*(int *)param_1[5] + 0x10))((int *)param_1[5],param_2);
        iVar18 = param_1[5];
        piVar19 = *(int **)(iVar18 + 0x4c);
        while ((int *)(iVar18 + 0x50) != piVar19) {
          iVar6 = (**(code **)(*(int *)piVar19[5] + 0xc))((int *)piVar19[5],param_2);
          if (iVar6 != 0) {
            iVar6 = piVar19[4];
            if (iVar6 == 0x2c646fbc) {
              iVar6 = 0x2c646fbc;
            }
            FUN_0c187988(param_1,iVar6);
          }
          piVar7 = (int *)piVar19[1];
          piVar10 = piVar19;
          if ((int *)piVar19[1] == (int *)0x0) {
            do {
              piVar19 = (int *)piVar10[2];
              bVar23 = piVar10 != (int *)*piVar19;
              piVar10 = piVar19;
            } while (bVar23);
          }
          else {
            do {
              piVar19 = piVar7;
              piVar7 = (int *)*piVar19;
            } while ((int *)*piVar19 != (int *)0x0);
          }
        }
      }
      else {
        if (uVar17 != 6) {
          if (uVar17 != 2) {
            if (uVar17 == 9) {
              func_0x0c06b0e8(6,0x2c675c99,0x2c674d55,uRam200a1ab8 & 0xffff,uVar15,uVar14,uVar12);
              uStack_c4._3_1_ = (undefined1)(uRam200a1ab8 >> 0x18);
              uStack_c4 = CONCAT13(uStack_c4._3_1_,0x50000);
              uStack_c8 = 2;
              set_card_scroll_show(puVar9);
              func_0x0c4349f0(puVar9,param_2,0x68);
              uStack_c0._0_3_ = CONCAT12(2,(undefined2)uStack_c0);
              allday_create_view(param_1,puVar9);
              if (param_1[4] != 0) {
                FUN_0c187a16(param_1);
                param_1[4] = 0;
              }
              uRam200be604 = 0;
              func_0x0c06b0e8(4,0x2c675b44,0x2c674d55);
              FUN_0c199ad8(param_1);
              return;
            }
            pcVar20 = (code *)(uVar17 - 0xb);
            pcVar16 = (code *)&UNK_0c19edb4;
            piVar7 = piVar19;
            piVar10 = (int *)((ulonglong)uVar24 >> 0x20);
            switch(pcVar20) {
            case (code *)0x0:
              pcVar16 = (code *)param_2[8];
              piVar7 = param_1;
              piVar10 = piVar19;
            case (code *)0x2:
              (*pcVar16)(piVar7,piVar10);
              uStack_c8 = *(uint *)(uVar17 + 0x2d);
              uStack_c4 = *(undefined4 *)(uVar17 + 0x31);
              pcVar20 = (code *)param_2[0xd];
            case (code *)0x1:
              (*pcVar20)(param_1,puVar9);
              return;
            case (code *)0x3:
            case (code *)0x4:
            case (code *)0x5:
            case (code *)0x6:
            case (code *)0x8:
            case (code *)0x9:
            case (code *)0xa:
              piRam00000052 = piVar19;
              if (param_1 == (int *)0x0) {
                uRam00000000 = uVar11;
                func_0x0c06b0e8(10,0x2c69b544,0x2c69a75b,0x2c69c176,uVar24,&UNK_0c19edb4,pcVar20,0,
                                puVar9);
              }
              else {
                uRam200cada4 = 0;
                func_0x0c06b0e8(6,0x2c69b513,0x2c69a75b,0x2c69c176,uVar24,&UNK_0c19edb4,pcVar20,
                                param_1,puVar9);
                func_0x0c217608(0x200a1ab0);
              }
              return;
            case (code *)0x7:
              if (piVar19[6] != 0) {
                func_0x0c1d8498();
                piVar19[6] = 0;
              }
              return;
            case (code *)0xb:
              pcVar20 = (code *)0x200a3ca6;
              if ((iRam200cb6a8 != 0) && (cRam200a3ca6 == '\x03')) {
                func_0x0c1bbaba(iRam200cb6a8,1,piVar19 + -1,3,&UNK_0c19edb4,piVar19,
                                (int)piVar19 << 4,uVar22,piVar19 + -1,param_2,(int)piVar19 << 4);
              }
              if ((iRam200cb6a4 != 0) && (cRam200a3ca6 == '\x03')) {
                func_0x0c1bbaba(iRam200cb6a4,1);
              }
              if ((iRam200cb42c != 0) && (cRam200a3ca6 == '\x03')) {
                func_0x0c1bbaba(iRam200cb42c,1);
              }
              pcVar16 = (code *)0x200a3944;
            case (code *)0xc:
              *pcVar20 = *pcVar16;
              *pcVar16 = (code)0x2;
              return;
            default:
              return;
            }
          }
          if (1 < uRam200a1ab4) {
            return;
          }
          func_0x0c06b0e8(6,0x2c675c8b,0x2c674d55,uRam200a1ab8 & 0xffff,uVar15,uVar14,uVar12);
          uStack_c4._3_1_ = (undefined1)(uRam200a1ab8 >> 0x18);
          uStack_c4 = CONCAT13(uStack_c4._3_1_,0x50000);
          uStack_c8 = uVar17;
          set_card_scroll_show(puVar9);
          (**(code **)(*(int *)param_1[5] + 0x18))((int *)param_1[5],param_2);
          iVar18 = param_1[5];
          piVar19 = *(int **)(iVar18 + 0x4c);
          while ((int *)(iVar18 + 0x50) != piVar19) {
            iVar6 = (**(code **)(*(int *)piVar19[5] + 0x18))((int *)piVar19[5],param_2);
            if (iVar6 != 0) {
              iVar6 = piVar19[4];
              if (iVar6 == 0x2c646fbc) {
                iVar6 = 0x2c646fbc;
              }
              FUN_0c187988(param_1,iVar6);
            }
            piVar7 = (int *)piVar19[1];
            piVar10 = piVar19;
            if ((int *)piVar19[1] == (int *)0x0) {
              do {
                piVar19 = (int *)piVar10[2];
                bVar23 = piVar10 != (int *)*piVar19;
                piVar10 = piVar19;
              } while (bVar23);
            }
            else {
              do {
                piVar19 = piVar7;
                piVar7 = (int *)*piVar19;
              } while ((int *)*piVar19 != (int *)0x0);
            }
          }
          allday_create_view(param_1,param_2);
          if (param_1[4] != 0) {
            FUN_0c187a16(param_1);
            param_1[4] = 0;
          }
          uRam200be604 = 0;
          on_reminder_destroy(param_1);
          return;
        }
        if (uRam200a1ab4 != 1) {
          return;
        }
        func_0x0c06b0e8(6,0x2c675c7b,0x2c674d55,uRam200a1ab8 & 0xffff,uVar15,uVar14,uVar12);
        uStack_c4 = uRam200a1ab8;
        uStack_c8 = 0;
        set_card_scroll_show(puVar9);
        FUN_0c187a24(param_1,param_1[4]);
        uRam200be604 = uVar8;
        (**(code **)(*(int *)param_1[5] + 0x14))((int *)param_1[5],param_2);
        iVar18 = param_1[5];
        piVar19 = *(int **)(iVar18 + 0x4c);
        while ((int *)(iVar18 + 0x50) != piVar19) {
          iVar6 = (**(code **)(*(int *)piVar19[5] + 0x14))((int *)piVar19[5],param_2);
          if (iVar6 != 0) {
            iVar6 = piVar19[4];
            if (iVar6 == 0x2c646fbc) {
              iVar6 = 0x2c646fbc;
            }
            FUN_0c18795c(param_1,iVar6);
          }
          piVar7 = (int *)piVar19[1];
          piVar10 = piVar19;
          if ((int *)piVar19[1] == (int *)0x0) {
            do {
              piVar19 = (int *)piVar10[2];
              bVar23 = piVar10 != (int *)*piVar19;
              piVar10 = piVar19;
            } while (bVar23);
          }
          else {
            do {
              piVar19 = piVar7;
              piVar7 = (int *)*piVar19;
            } while ((int *)*piVar19 != (int *)0x0);
          }
        }
      }
      allday_create_view(param_1,param_2);
      return;
    }
    func_0x0c4349f0(puVar9,param_2,0x68);
    uStack_b8 = CONCAT31(uStack_b8._1_3_,bVar1);
    uStack_c0._0_3_ = CONCAT12(2,(short)param_2[4]);
  }
  else {
    if (uVar17 != 8) goto LAB_0c19ea5e;
    func_0x0c4349f0(puVar9,param_2,0x68);
    uStack_90 = CONCAT13(bVar1,(undefined3)uStack_90);
    uStack_c0._0_3_ = CONCAT12(3,(short)param_2[4]);
    uStack_b8 = param_1[9];
    uStack_b4 = param_1[10];
    uStack_b0 = param_1[0xb];
    uStack_ac = param_1[0xc];
    uStack_a8 = param_1[0xd];
    uStack_a4 = param_1[0xe];
    func_0x0c4349c0(&uStack_8c,0,0x1c);
  }
  pcVar16 = *(code **)(*param_1 + 0x24);
LAB_0c19eae4:
  (*pcVar16)(param_1,puVar9);
  return;
}


