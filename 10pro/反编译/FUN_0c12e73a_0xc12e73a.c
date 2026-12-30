// FUN_0c12e73a @ 0xc12e73a  (thumb)

/* WARNING: Instruction at (ram,0x0c1ee012) overlaps instruction at (ram,0x0c1ee010)
    */
/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0c12e73a(byte *param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 uVar3;
  ushort uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 uVar13;
  int iVar14;
  byte *pbVar15;
  undefined4 *puVar16;
  int *piVar17;
  byte *pbVar18;
  uint extraout_r1;
  undefined4 *puVar19;
  code *pcVar20;
  undefined *puVar21;
  int iVar22;
  uint uVar23;
  code *pcVar24;
  undefined4 *puVar25;
  uint uVar26;
  uint *puVar27;
  int iVar28;
  undefined1 *puVar29;
  byte *pbVar30;
  byte *pbVar31;
  undefined4 *puVar32;
  uint *puVar33;
  undefined4 uVar34;
  uint *puVar35;
  code *pcVar36;
  int *piVar37;
  int iVar38;
  undefined4 *puVar39;
  undefined2 uVar40;
  byte *unaff_r5;
  byte *pbVar41;
  uint uVar42;
  undefined4 *puVar43;
  undefined4 *unaff_r6;
  uint *puVar44;
  undefined4 *puVar45;
  int *unaff_r7;
  byte *unaff_r8;
  uint uVar46;
  uint *unaff_r9;
  ushort *puVar47;
  ushort *puVar48;
  undefined1 *puVar49;
  int unaff_r10;
  int iVar50;
  uint *puVar51;
  undefined8 *unaff_r11;
  uint uVar52;
  uint in_r12;
  int *piVar53;
  undefined4 *puVar54;
  undefined *puVar55;
  undefined *puVar56;
  bool bVar57;
  undefined8 unaff_d8;
  undefined4 unaff_s18;
  undefined8 uVar58;
  longlong lVar59;
  
  do {
    iVar9 = (*param_4)(param_1);
    unaff_r7[0x12] = iVar9;
LAB_0c12e740:
    iVar10 = FUN_0c1242c4(iVar9);
    if (iVar10 == 0) {
      iVar10 = 0;
LAB_0c12e33c:
      unaff_r7[0x11] = iVar9;
      if (iVar9 < 1) goto LAB_0c12e302;
      if ((byte *)0x7e < (byte *)((int)unaff_r9 + -1)) {
        unaff_r9 = (uint *)0x7f;
      }
      unaff_r7[10] = (int)unaff_r5;
      iVar28 = unaff_r7[0x11];
      unaff_r7[4] = iVar10;
      *unaff_r7 = iVar10;
      unaff_r7[1] = iVar10;
      iVar9 = iVar10;
      while (unaff_r7[4] == 0) {
        if (0x45 < iVar28) {
          if (iVar28 == 0x65) {
code_r0x0c12e908:
            if (unaff_r7[1] == 0) {
              unaff_r7[1] = 1;
              iVar9 = 0;
              goto LAB_0c12e74e;
            }
          }
          break;
        }
        if (iVar28 < 0x2b) break;
        switch(iVar28) {
        case 0x2b:
        case 0x2d:
          if (iVar9 == 0) goto code_r0x0c12e74c;
          unaff_r7[4] = iVar9;
          goto code_r0x0c12e76a;
        default:
          goto LAB_0c12e770;
        case 0x2e:
          if (*unaff_r7 != 0) goto LAB_0c12e770;
          iVar9 = 1;
          *unaff_r7 = 1;
          break;
        case 0x30:
        case 0x31:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x38:
        case 0x39:
code_r0x0c12e74c:
          iVar9 = 1;
          break;
        case 0x45:
          goto code_r0x0c12e908;
        }
LAB_0c12e74e:
        *(char *)((int)unaff_r7 + iVar10 + 0x70) = (char)iVar28;
        iVar28 = (**(code **)(unaff_r8 + 8))(unaff_r8);
        iVar10 = iVar10 + 1;
        unaff_r7[0x12] = iVar28;
code_r0x0c12e76a:
        if ((int)unaff_r9 <= iVar10) break;
      }
LAB_0c12e770:
      unaff_r7[0x11] = iVar28;
      unaff_r5 = (byte *)unaff_r7[10];
      *(undefined1 *)((int)unaff_r7 + iVar10 + 0x70) = 0;
      puVar11 = (undefined4 *)FUN_0c1245bc();
      uVar34 = *puVar11;
      puVar11 = (undefined4 *)FUN_0c1245bc();
      *puVar11 = 0;
      unaff_r7[10] = (int)(unaff_r7 + 0x1c);
      if (unaff_r10 < 1) {
        unaff_s18 = FUN_0c12cfcc(unaff_r7 + 0x1c,unaff_r7 + 0x13);
      }
      else {
        unaff_d8 = FUN_0c12cfe4();
      }
      if ((unaff_r7[0x13] == unaff_r7[10]) || (piVar12 = (int *)FUN_0c1245bc(), *piVar12 == 0x22)) {
LAB_0c12ed5c:
        puVar11 = (undefined4 *)unaff_r7[0xe];
        *(int *)unaff_r7[0xd] = unaff_r7[0x11];
        return puVar11;
      }
      puVar11 = (undefined4 *)FUN_0c1245bc();
      iVar9 = unaff_r7[0xf];
      *puVar11 = uVar34;
      if (iVar9 != 0) goto LAB_0c12e5da;
      if (unaff_r10 < 1) {
        *unaff_r6 = unaff_s18;
      }
      else {
        *unaff_r11 = unaff_d8;
      }
LAB_0c12e5d4:
      do {
        unaff_r7[0xe] = unaff_r7[0xe] + 1;
LAB_0c12e5da:
        do {
          unaff_r5 = unaff_r5 + 1;
          unaff_r7[0xc] = unaff_r7[0xc] + 1;
LAB_0c12df70:
          if (*unaff_r5 == 0) {
            iVar9 = unaff_r7[0xc];
            puVar11 = (undefined4 *)unaff_r7[0xe];
            *(int *)unaff_r7[0xd] = unaff_r7[0x11];
joined_r0x0c12e2c2:
            if (iVar9 != 0) {
              return puVar11;
            }
            if (unaff_r7[6] != 0) {
              puVar11 = (undefined4 *)0xffffffff;
            }
            return puVar11;
          }
          iVar9 = FUN_0c1242c4();
          if (iVar9 != 0) {
            iVar9 = unaff_r7[0x11];
            while (iVar10 = FUN_0c1242c4(iVar9), iVar10 != 0) {
              iVar9 = (**(code **)(unaff_r8 + 8))(unaff_r8);
              unaff_r7[0x12] = iVar9;
            }
            unaff_r7[0x11] = iVar9;
          }
          do {
            pbVar18 = unaff_r5;
            unaff_r5 = pbVar18 + 1;
            uVar46 = (uint)*pbVar18;
            iVar9 = FUN_0c1242c4(uVar46);
          } while (iVar9 != 0);
          if (uVar46 != 0x25) {
            uVar26 = unaff_r7[0x11];
            if (((int)uVar26 < 1) || (uVar46 != uVar26)) {
LAB_0c12e2b4:
              puVar11 = (undefined4 *)unaff_r7[0xe];
              iVar9 = unaff_r7[0xc];
              *(uint *)unaff_r7[0xd] = uVar26;
              goto joined_r0x0c12e2c2;
            }
            iVar9 = (**(code **)(unaff_r8 + 8))(unaff_r8);
            unaff_r7[0x11] = iVar9;
            unaff_r7[0x12] = iVar9;
            unaff_r5 = pbVar18 + 1;
            goto LAB_0c12df70;
          }
          puVar51 = (uint *)(uint)pbVar18[1];
          if (puVar51 != (uint *)0x0) {
            unaff_r7[0xf] = 0;
            unaff_r9 = (uint *)0x0;
            unaff_r10 = 0;
            puVar33 = puVar51;
            while( true ) {
              puVar55 = (undefined *)0xc12dfd3;
              uVar58 = FUN_0c130bb0(0x2cb2a298,puVar33);
              pbVar18 = (byte *)((ulonglong)uVar58 >> 0x20);
              puVar44 = (uint *)0x0;
              if ((int)uVar58 != 0) break;
              if ((uint *)0x4c < puVar33) {
                puVar33 = puVar33 + -0x1a;
                if (((uint)puVar33 & 0xff) < 0x13) {
                  puVar27 = (uint *)&UNK_0c12e0f0;
                  pbVar15 = (byte *)0x0;
                  switch(puVar33) {
                  case (uint *)0x0:
                    goto FUN_0c1ee0bc;
                  case (uint *)0x1:
                  case (uint *)0x3:
                  case (uint *)0x5:
                  case (uint *)0x6:
                  case (uint *)0x7:
                  case (uint *)0x8:
                  case (uint *)0x9:
                  case (uint *)0xa:
                  case (uint *)0xb:
                  case (uint *)0xc:
                  case (uint *)0xd:
                  case (uint *)0xe:
                  case (uint *)0xf:
                  case (uint *)0x10:
                  case (uint *)0x11:
                    *(short *)(pbVar18 + 0x36) = (short)((ulonglong)uVar58 >> 0x20);
                    goto code_r0x0c1ee014;
                  case (uint *)0x2:
                    pbVar18[0x2c] = 0xf0;
                    pbVar18[0x2d] = 0xe0;
                    lVar59 = ZEXT48(pbVar18) << 0x20;
                    goto code_r0x0c1ee13e;
                  case (uint *)0x4:
                    goto FUN_0c1ee09e;
                  case (uint *)0x12:
                    goto FUN_0c1ee00e;
                  }
                }
LAB_0c12e012:
                unaff_r5 = unaff_r5 + 1;
                puVar33 = (uint *)(uint)*unaff_r5;
                goto joined_r0x0c12e0d6;
              }
              switch(puVar33) {
              case (uint *)0x2a:
                unaff_r5 = unaff_r5 + 1;
                puVar33 = (uint *)(uint)*unaff_r5;
                unaff_r7[0xf] = 1;
                break;
              default:
                goto LAB_0c12e012;
              case (uint *)0x31:
              case (uint *)0x32:
              case (uint *)0x33:
              case (uint *)0x34:
              case (uint *)0x35:
              case (uint *)0x36:
              case (uint *)0x37:
              case (uint *)0x38:
              case (uint *)0x39:
                pbVar18 = unaff_r5;
                do {
                  pbVar18 = pbVar18 + 1;
                } while (*pbVar18 - 0x30 < 10);
                FUN_0c130ab8(unaff_r7 + 0x1c,unaff_r5,pbVar18 + (1 - (int)unaff_r5));
                unaff_r9 = (uint *)FUN_0c12bcd8(unaff_r7 + 0x1c);
                puVar33 = (uint *)(uint)*pbVar18;
                unaff_r5 = pbVar18;
                break;
              case (uint *)0x48:
                puVar33 = (uint *)(uint)unaff_r5[1];
                if (((uint)puVar33 & 0xdf) == 0x48) {
                  unaff_r5 = unaff_r5 + 2;
                  puVar33 = (uint *)(uint)*unaff_r5;
                  unaff_r10 = -2;
                }
                else {
                  unaff_r10 = -1;
                  unaff_r5 = unaff_r5 + 1;
                }
                break;
              case (uint *)0x4c:
                puVar33 = (uint *)(uint)unaff_r5[1];
                if (((uint)puVar33 & 0xdf) == 0x4c) {
                  unaff_r5 = unaff_r5 + 2;
                  puVar33 = (uint *)(uint)*unaff_r5;
                  unaff_r10 = 2;
                }
                else {
                  unaff_r10 = 1;
                  unaff_r5 = unaff_r5 + 1;
                }
              }
joined_r0x0c12e0d6:
              if (puVar33 == (uint *)0x0) goto LAB_0c12e01c;
            }
            if (puVar33 == (uint *)0x25) goto LAB_0c12e01c;
            if (puVar33 != (uint *)0x73) {
              unaff_r7[6] = 1;
              goto joined_r0x0c12e2e6;
            }
            if (unaff_r7[0xf] != 0) {
              iVar9 = unaff_r7[0x11];
              unaff_r7[10] = 0;
              goto LAB_0c12e676;
            }
            if (unaff_r7[0xb] == 0) {
              unaff_r7[10] = unaff_r7[0x10];
              unaff_r7[0x10] = (int)(unaff_r7[0x10] + (int)unaff_r9);
            }
            else {
              unaff_r7[10] = *(int *)unaff_r7[0x10];
              unaff_r7[0x10] = (int)((int *)unaff_r7[0x10] + 1);
            }
            iVar9 = unaff_r7[0x11];
            *(undefined1 *)unaff_r7[10] = 0;
            iVar10 = FUN_0c1242c4(iVar9);
            if (iVar10 == 0) {
              unaff_r7[0x11] = iVar9;
            }
            else {
              do {
                iVar9 = (**(code **)(unaff_r8 + 8))(unaff_r8);
                unaff_r7[0x12] = iVar9;
LAB_0c12e676:
                iVar10 = FUN_0c1242c4(iVar9);
              } while (iVar10 != 0);
              unaff_r7[0x11] = iVar9;
            }
            if (0 < iVar9) {
              iVar10 = 0;
              if (unaff_r9 == (uint *)0x0) {
                unaff_r7[6] = (int)unaff_r5;
                iVar28 = unaff_r7[0xf];
                iVar9 = unaff_r7[0x11];
                do {
                  iVar14 = FUN_0c1242c4(iVar9);
                  if (iVar14 != 0) break;
                  if (iVar28 == 0) {
                    *(char *)(unaff_r7[10] + iVar10) = (char)iVar9;
                  }
                  iVar9 = (**(code **)(unaff_r8 + 8))(unaff_r8);
                  iVar10 = iVar10 + 1;
                  unaff_r7[0x12] = iVar9;
                } while (0 < iVar9);
                unaff_r7[0x11] = iVar9;
                unaff_r5 = (byte *)unaff_r7[6];
                if (unaff_r7[0xf] == 0) goto LAB_0c12e6d6;
              }
              else if (unaff_r7[0xf] == 0) {
                unaff_r7[6] = unaff_r7[10] + -1;
                while (((iVar10 < (int)unaff_r9 && (0 < iVar9)) &&
                       (iVar28 = FUN_0c1242c4(iVar9), iVar28 == 0))) {
                  iVar28 = unaff_r7[6];
                  *(undefined1 *)(iVar28 + 1) = (char)iVar9;
                  pcVar20 = *(code **)(unaff_r8 + 8);
                  unaff_r7[6] = iVar28 + 1;
                  iVar9 = (*pcVar20)(unaff_r8);
                  iVar10 = iVar10 + 1;
                  unaff_r7[0x12] = iVar9;
                }
                unaff_r7[0x11] = iVar9;
LAB_0c12e6d6:
                unaff_r7[0xe] = unaff_r7[0xe] + 1;
                *(undefined1 *)(unaff_r7[10] + iVar10) = 0;
              }
              else {
                iVar9 = unaff_r7[0x11];
                while ((iVar10 < (int)unaff_r9 && (0 < iVar9))) {
                  iVar28 = FUN_0c1242c4(iVar9);
                  iVar10 = iVar10 + 1;
                  if (iVar28 != 0) break;
                  iVar9 = (**(code **)(unaff_r8 + 8))(unaff_r8);
                  unaff_r7[0x12] = iVar9;
                }
                unaff_r7[0x11] = iVar9;
              }
              unaff_r7[0xc] = unaff_r7[0xc] + 1;
            }
            puVar33 = (uint *)(uint)*unaff_r5;
            unaff_r7[6] = 1;
joined_r0x0c12e2e6:
            if (puVar33 != (uint *)0x5b) {
              if (puVar33 == (uint *)0x63) {
                if (unaff_r7[0xf] != 0) {
                  uVar46 = unaff_r7[0x11];
                  if ((int)uVar46 < 1) goto LAB_0c12e302;
                  if (unaff_r9 == (uint *)0x0) {
                    unaff_r9 = (uint *)0x1;
                  }
                  else if ((int)unaff_r9 < 1) {
                    puVar51 = (uint *)unaff_r7[0xd];
                    puVar11 = (undefined4 *)unaff_r7[0xe];
                    goto LAB_0c12ec6e;
                  }
                  goto LAB_0c12eb2c;
                }
                puVar11 = (undefined4 *)unaff_r7[0x10];
                if (unaff_r7[0xb] == 0) {
                  unaff_r7[0x10] = (int)((int)puVar11 + (int)unaff_r9);
                }
                else {
                  puVar16 = puVar11 + 1;
                  puVar11 = (undefined4 *)*puVar11;
                  unaff_r7[0x10] = (int)puVar16;
                }
                *(undefined1 *)puVar11 = 0;
                if (unaff_r7[0x11] < 1) goto LAB_0c12e302;
                if (unaff_r9 == (uint *)0x0) {
                  unaff_r9 = (uint *)0x1;
                }
                else if ((int)unaff_r9 < 1) goto LAB_0c12ebda;
                uVar46 = unaff_r7[0x11];
                puVar29 = (undefined1 *)((int)puVar11 + -1);
                puVar51 = (uint *)0x0;
                goto LAB_0c12e5c8;
              }
LAB_0c12e01c:
              iVar9 = FUN_0c130bb0(0x2cb2a2b0,puVar33);
              if (iVar9 != 0) {
                if (unaff_r7[0xf] != 0) {
                  iVar9 = unaff_r7[0x11];
                  goto LAB_0c12e244;
                }
                switch(unaff_r10) {
                case 0:
                  goto code_r0x0c12ea84;
                default:
                  puVar11 = (undefined4 *)unaff_r7[0x10];
                  puVar16 = puVar11 + 1;
                  if (unaff_r7[0xb] == 0) {
                    unaff_r7[5] = (int)puVar11;
                  }
                  else {
                    puVar11 = (undefined4 *)*puVar11;
                    unaff_r7[5] = (int)puVar11;
                  }
                  unaff_r7[0x10] = (int)puVar16;
                  iVar9 = unaff_r7[0x11];
                  *puVar11 = 0;
                  break;
                case 2:
                  if (unaff_r7[0xb] == 0) {
                    unaff_r7[9] = unaff_r7[0x10];
                    unaff_r7[0x10] = unaff_r7[0x10] + 8;
                  }
                  else {
                    unaff_r7[9] = *(int *)unaff_r7[0x10];
                    unaff_r7[0x10] = (int)((int *)unaff_r7[0x10] + 1);
                  }
                  puVar11 = (undefined4 *)unaff_r7[9];
                  iVar9 = unaff_r7[0x11];
                  *puVar11 = 0;
                  puVar11[1] = 0;
                  break;
                case -2:
                  if (unaff_r7[0xb] == 0) {
                    unaff_r7[7] = unaff_r7[0x10];
                    unaff_r7[0x10] = unaff_r7[0x10] + 1;
                  }
                  else {
                    unaff_r7[7] = *(int *)unaff_r7[0x10];
                    unaff_r7[0x10] = (int)((int *)unaff_r7[0x10] + 1);
                  }
                  iVar9 = unaff_r7[0x11];
                  *(undefined1 *)unaff_r7[7] = 0;
                  break;
                case -1:
                  if (unaff_r7[0xb] == 0) {
                    unaff_r7[8] = unaff_r7[0x10];
                    unaff_r7[0x10] = unaff_r7[0x10] + 2;
                  }
                  else {
                    unaff_r7[8] = *(int *)unaff_r7[0x10];
                    unaff_r7[0x10] = (int)((int *)unaff_r7[0x10] + 1);
                  }
                  iVar9 = unaff_r7[0x11];
                  *(undefined2 *)unaff_r7[8] = 0;
                }
                goto LAB_0c12e244;
              }
              iVar9 = FUN_0c130bb0(0x2cb2a2bc,puVar33);
              if (iVar9 != 0) {
                unaff_r6 = (undefined4 *)0x0;
                if (unaff_r7[0xf] != 0) {
                  iVar9 = unaff_r7[0x11];
                  unaff_r11 = (undefined8 *)0x0;
                  goto LAB_0c12e740;
                }
                if (0 < unaff_r10) {
                  if (unaff_r7[0xb] == 0) {
                    unaff_r11 = (undefined8 *)unaff_r7[0x10];
                    unaff_r7[0x10] = (int)(unaff_r11 + 1);
                  }
                  else {
                    unaff_r11 = *(undefined8 **)unaff_r7[0x10];
                    unaff_r7[0x10] = (int)((undefined4 *)unaff_r7[0x10] + 1);
                  }
                  iVar9 = unaff_r7[0x11];
                  *(undefined4 *)unaff_r11 = 0;
                  *(undefined4 *)((int)unaff_r11 + 4) = 0;
                  iVar10 = FUN_0c1242c4(iVar9);
                  if (iVar10 != 0) goto LAB_0c12e734;
                  goto LAB_0c12e33c;
                }
                piVar12 = (int *)unaff_r7[0x10];
                if (unaff_r7[0xb] != 0) {
                  unaff_r7[0x10] = *piVar12;
                }
                unaff_r6 = (undefined4 *)unaff_r7[0x10];
                unaff_r11 = (undefined8 *)0x0;
                iVar9 = unaff_r7[0x11];
                *unaff_r6 = 0;
                unaff_r7[0x10] = (int)(piVar12 + 1);
                goto LAB_0c12e740;
              }
              if (puVar33 == (uint *)0x6e) {
                if (unaff_r7[0xf] == 0) {
                  iVar9 = *(int *)unaff_r8 - unaff_r7[2];
                  if (0 < unaff_r7[0x11]) {
                    iVar9 = iVar9 + -1;
                  }
                  switch(unaff_r10) {
                  case 0:
                    piVar12 = (int *)unaff_r7[0x10];
                    if (unaff_r7[0xb] != 0) {
                      unaff_r7[0x10] = *piVar12;
                    }
                    piVar17 = (int *)unaff_r7[0x10];
                    unaff_r7[0x10] = (int)(piVar12 + 1);
                    *piVar17 = iVar9;
                    unaff_r7[3] = (int)piVar17;
                    break;
                  default:
                    piVar12 = (int *)unaff_r7[0x10];
                    if (unaff_r7[0xb] != 0) {
                      unaff_r7[0x10] = *piVar12;
                    }
                    piVar17 = (int *)unaff_r7[0x10];
                    unaff_r7[0x10] = (int)(piVar12 + 1);
                    *piVar17 = iVar9;
                    unaff_r7[5] = (int)piVar17;
                    break;
                  case 2:
                    if (unaff_r7[0xb] == 0) {
                      unaff_r7[9] = unaff_r7[0x10];
                      unaff_r7[0x10] = unaff_r7[0x10] + 8;
                    }
                    else {
                      unaff_r7[9] = *(int *)unaff_r7[0x10];
                      unaff_r7[0x10] = (int)((int *)unaff_r7[0x10] + 1);
                    }
                    piVar12 = (int *)unaff_r7[9];
                    *piVar12 = iVar9;
                    piVar12[1] = 0;
                    break;
                  case -2:
                    if (unaff_r7[0xb] == 0) {
                      unaff_r7[7] = unaff_r7[0x10];
                      unaff_r7[0x10] = unaff_r7[0x10] + 1;
                    }
                    else {
                      unaff_r7[7] = *(int *)unaff_r7[0x10];
                      unaff_r7[0x10] = (int)((int *)unaff_r7[0x10] + 1);
                    }
                    *(char *)unaff_r7[7] = (char)iVar9;
                    break;
                  case -1:
                    if (unaff_r7[0xb] == 0) {
                      unaff_r7[8] = unaff_r7[0x10];
                      unaff_r7[0x10] = unaff_r7[0x10] + 2;
                    }
                    else {
                      unaff_r7[8] = *(int *)unaff_r7[0x10];
                      unaff_r7[0x10] = (int)((int *)unaff_r7[0x10] + 1);
                    }
                    *(short *)unaff_r7[8] = (short)iVar9;
                  }
                }
                goto LAB_0c12e5da;
              }
              if (puVar33 != (uint *)0x25) goto LAB_0c12e302;
              uVar26 = unaff_r7[0x11];
              if (uVar26 != 0x25) goto LAB_0c12e2b4;
              iVar9 = (**(code **)(unaff_r8 + 8))(unaff_r8);
              unaff_r5 = unaff_r5 + 1;
              unaff_r7[0x11] = iVar9;
              unaff_r7[0x12] = iVar9;
              goto LAB_0c12df70;
            }
            uVar46 = (uint)unaff_r5[1];
            if (uVar46 == 0x5e) {
              bVar2 = unaff_r5[2];
              iVar9 = func_0x0c4c8980(unaff_r7 + 0x14,0,0x20);
              unaff_r5 = unaff_r5 + 3;
              if (bVar2 != 0) {
                bVar57 = true;
                uVar46 = (uint)bVar2;
                goto LAB_0c12e6fa;
              }
LAB_0c12e7ec:
              unaff_r7[0x14] = ~unaff_r7[0x14];
              unaff_r7[0x15] = ~unaff_r7[0x15];
              unaff_r7[0x16] = ~unaff_r7[0x16];
              unaff_r7[0x17] = ~unaff_r7[0x17];
              unaff_r7[0x18] = ~unaff_r7[0x18];
              unaff_r7[0x19] = ~unaff_r7[0x19];
              unaff_r7[0x1a] = ~unaff_r7[0x1a];
              unaff_r7[0x1b] = ~unaff_r7[0x1b];
            }
            else {
              iVar9 = func_0x0c4c8980(unaff_r7 + 0x14,0,0x20);
              unaff_r5 = unaff_r5 + 2;
              if (uVar46 != 0) {
                bVar57 = false;
LAB_0c12e6fa:
                do {
                  uVar26 = uVar46;
                  *(byte *)(iVar9 + ((int)uVar26 >> 3)) =
                       (byte)(1 << (uVar26 & 7)) | *(byte *)(iVar9 + ((int)uVar26 >> 3));
                  unaff_r5 = unaff_r5 + 1;
                  while (uVar46 = (uint)unaff_r5[-1], uVar46 == 0x2d) {
                    in_r12 = (uint)*unaff_r5;
                    if ((in_r12 == 0x5d) || ((int)in_r12 < (int)uVar26)) goto LAB_0c12e6fa;
                    unaff_r7[10] = (int)unaff_r5;
                    uVar46 = uVar26;
                    do {
                      uVar46 = uVar46 + 1;
                      *(byte *)(iVar9 + ((int)uVar46 >> 3)) =
                           (byte)(1 << (uVar46 & 7)) | *(byte *)(iVar9 + ((int)uVar46 >> 3));
                    } while ((int)uVar46 < (int)in_r12);
                    iVar10 = (in_r12 - uVar26) + -1;
                    if ((int)in_r12 <= (int)uVar26) {
                      iVar10 = 0;
                    }
                    uVar26 = uVar26 + 1 + iVar10;
                    unaff_r5 = (byte *)(unaff_r7[10] + 2);
                  }
                } while ((uVar46 != 0x5d) && (uVar46 != 0));
                if (bVar57) goto LAB_0c12e7ec;
              }
            }
            if (unaff_r7[0xf] == 0) {
              if (unaff_r7[0xb] == 0) {
                puVar29 = (undefined1 *)unaff_r7[0x10];
                unaff_r7[0x10] = (int)(puVar29 + (int)unaff_r9);
              }
              else {
                puVar29 = *(undefined1 **)unaff_r7[0x10];
                unaff_r7[0x10] = (int)((undefined4 *)unaff_r7[0x10] + 1);
              }
              *puVar29 = 0;
              uVar46 = unaff_r7[0x11];
              if ((int)uVar46 < 1) goto LAB_0c12df70;
              if (unaff_r9 == (uint *)0x0) goto LAB_0c12eb3e;
              puVar49 = puVar29 + -1;
              iVar9 = 0;
              while (((iVar9 < (int)unaff_r9 && (0 < (int)uVar46)) &&
                     (((int)(uint)*(byte *)((int)unaff_r7 + ((int)uVar46 >> 3) + 0x50) >>
                      (uVar46 & 7)) << 0x1f < 0))) {
                puVar49 = puVar49 + 1;
                *puVar49 = (char)uVar46;
                uVar46 = (**(code **)(unaff_r8 + 8))(unaff_r8);
                iVar9 = iVar9 + 1;
                unaff_r7[0x12] = uVar46;
              }
              unaff_r7[0x11] = uVar46;
              if (iVar9 == 0) goto LAB_0c12e214;
LAB_0c12e648:
              unaff_r7[0xe] = unaff_r7[0xe] + 1;
              puVar29[iVar9] = 0;
            }
            else {
              uVar46 = unaff_r7[0x11];
              if ((int)uVar46 < 1) goto LAB_0c12df70;
              if (unaff_r9 == (uint *)0x0) {
                puVar29 = (undefined1 *)0x0;
LAB_0c12eb3e:
                iVar10 = unaff_r7[0xf];
                iVar9 = 0;
                while( true ) {
                  if (((int)uVar46 < 1) ||
                     (-1 < ((int)(uint)*(byte *)((int)unaff_r7 + ((int)uVar46 >> 3) + 0x50) >>
                           (uVar46 & 7)) << 0x1f)) break;
                  if (iVar10 == 0) {
                    puVar29[iVar9] = (char)uVar46;
                  }
                  uVar46 = (**(code **)(unaff_r8 + 8))(unaff_r8);
                  iVar9 = iVar9 + 1;
                  unaff_r7[0x12] = uVar46;
                }
                unaff_r7[0x11] = uVar46;
                if (iVar9 == 0) {
LAB_0c12ebda:
                  uVar46 = unaff_r7[0x11];
                  puVar51 = (uint *)unaff_r7[0xd];
                  puVar11 = (undefined4 *)unaff_r7[0xe];
                  goto LAB_0c12ec6e;
                }
                if (unaff_r7[0xf] == 0) goto LAB_0c12e648;
              }
              else {
                iVar9 = 0;
                while( true ) {
                  if ((((int)unaff_r9 <= iVar9) || ((int)uVar46 < 1)) ||
                     (-1 < ((int)(uint)*(byte *)((int)unaff_r7 + ((int)uVar46 >> 3) + 0x50) >>
                           (uVar46 & 7)) << 0x1f)) break;
                  uVar46 = (**(code **)(unaff_r8 + 8))(unaff_r8);
                  iVar9 = iVar9 + 1;
                  unaff_r7[0x12] = uVar46;
                }
                unaff_r7[0x11] = uVar46;
                if (iVar9 == 0) {
LAB_0c12e214:
                  puVar51 = (uint *)unaff_r7[0xd];
                  puVar11 = (undefined4 *)unaff_r7[0xe];
LAB_0c12ec6e:
                  *puVar51 = uVar46;
                  return puVar11;
                }
              }
            }
            unaff_r7[0xc] = unaff_r7[0xc] + 1;
            goto LAB_0c12df70;
          }
          unaff_r9 = (uint *)0x0;
code_r0x0c12ea84:
          piVar12 = (int *)unaff_r7[0x10];
          if (unaff_r7[0xb] != 0) {
            unaff_r7[0x10] = *piVar12;
          }
          unaff_r10 = 0;
          puVar11 = (undefined4 *)unaff_r7[0x10];
          unaff_r7[0xf] = 0;
          unaff_r7[0x10] = (int)(piVar12 + 1);
          iVar9 = unaff_r7[0x11];
          unaff_r7[3] = (int)puVar11;
          *puVar11 = 0;
LAB_0c12e244:
          while (iVar10 = FUN_0c1242c4(iVar9), iVar10 != 0) {
            iVar9 = (**(code **)(unaff_r8 + 8))(unaff_r8);
            unaff_r7[0x12] = iVar9;
          }
          unaff_r7[0x11] = iVar9;
          if (iVar9 < 1) {
LAB_0c12e302:
            unaff_r5 = unaff_r5 + 1;
            goto LAB_0c12df70;
          }
          if ((byte *)0x7e < (byte *)((int)unaff_r9 + -1)) {
            unaff_r9 = (uint *)0x7f;
          }
          puVar51 = (uint *)0x0;
          switch(*unaff_r5) {
          case 0x58:
          case 0x70:
          case 0x78:
            iVar9 = 0;
            uVar46 = unaff_r7[0x11];
            unaff_r7[10] = (int)(unaff_r7 + 0x1c);
            puVar51 = (uint *)0x0;
            piVar12 = unaff_r7 + 0x1c;
            do {
              if (uVar46 == 0x30) {
                if (iVar9 == 0) {
                  iVar9 = 1;
                }
              }
              else {
                if ((int)uVar46 < 0x31) {
                  if ((uVar46 == 0x2b) || (uVar46 == 0x2d)) {
                    if (puVar51 == (uint *)0x0) goto code_r0x0c12e8c2;
                    break;
                  }
code_r0x0c12e8b8:
                  if (5 < (uVar46 & 0xffffffdf) - 0x41) break;
                }
                else if ((uVar46 & 0xffffffdf) == 0x58) {
                  if (iVar9 != 1) break;
                }
                else if (9 < uVar46 - 0x30) goto code_r0x0c12e8b8;
                iVar9 = 2;
              }
code_r0x0c12e8c2:
              *(char *)piVar12 = (char)uVar46;
              uVar46 = (**(code **)(unaff_r8 + 8))(unaff_r8);
              puVar51 = (uint *)((int)puVar51 + 1);
              unaff_r7[0x12] = uVar46;
              piVar12 = (int *)((int)piVar12 + 1);
            } while (unaff_r9 != puVar51);
            iVar9 = 0x10;
            break;
          default:
            unaff_r7[4] = 1;
            goto code_r0x0c12e3d6;
          case 0x62:
            piVar12 = unaff_r7 + 0x1c;
            unaff_r7[10] = (int)piVar12;
            if ((unaff_r7[0x11] != 0x2d) && (unaff_r7[0x11] != 0x2b)) goto code_r0x0c12e488;
            do {
              *(char *)piVar12 = (char)unaff_r7[0x11];
              iVar9 = (**(code **)(unaff_r8 + 8))(unaff_r8);
              puVar51 = (uint *)((int)puVar51 + 1);
              unaff_r7[0x11] = iVar9;
              unaff_r7[0x12] = iVar9;
              if ((unaff_r9 == puVar51) || ((iVar9 == 0x2d || (iVar9 == 0x2b)))) break;
              piVar12 = (int *)((int)piVar12 + 1);
code_r0x0c12e488:
            } while (unaff_r7[0x11] - 0x30U < 2);
            iVar9 = 2;
            break;
          case 0x69:
            unaff_r7[10] = (int)(unaff_r7 + 0x1c);
            unaff_r7[4] = (int)unaff_r5;
            puVar51 = (uint *)0x0;
            uVar26 = 10;
            uVar46 = unaff_r7[0x11];
            iVar9 = 0;
            piVar12 = unaff_r7 + 0x1c;
            do {
              if (uVar46 != 0x30) {
                if ((int)uVar46 < 0x31) {
                  if (((uVar46 == 0x2b) || (uVar46 == 0x2d)) && (puVar51 == (uint *)0x0))
                  goto code_r0x0c12e98e;
                }
                else if ((uVar46 & 0xffffffdf) == 0x58) {
                  if (iVar9 == 1) {
                    iVar9 = 2;
                    uVar26 = 0x10;
                    goto code_r0x0c12e98e;
                  }
                }
                else if (uVar46 - 0x30 < 8) {
                  if (7 < uVar26) goto code_r0x0c12ea5c;
                }
                else if (uVar46 - 0x38 < 2) {
                  if (9 < uVar26) {
code_r0x0c12ea5c:
                    iVar9 = 2;
                    goto code_r0x0c12e98e;
                  }
                }
                else if (((uVar46 - 0x61 < 6) || (uVar46 - 0x41 < 6)) && (uVar26 == 0x10))
                goto code_r0x0c12ea5c;
                unaff_r5 = (byte *)unaff_r7[4];
                unaff_r7[4] = uVar26;
                ((byte *)((int)puVar51 + (int)unaff_r7))[0x70] = 0;
                unaff_r7[0x11] = uVar46;
                puVar11 = (undefined4 *)FUN_0c1245bc();
                uVar34 = *puVar11;
                puVar11 = (undefined4 *)FUN_0c1245bc();
                iVar9 = unaff_r7[4];
                *puVar11 = 0;
                if (unaff_r10 != 2) goto LAB_0c12e976;
                goto code_r0x0c12ec04;
              }
              if (iVar9 == 0) {
                iVar9 = 1;
                uVar26 = 8;
              }
code_r0x0c12e98e:
              *(char *)piVar12 = (char)uVar46;
              uVar46 = (**(code **)(unaff_r8 + 8))(unaff_r8);
              puVar51 = (uint *)((int)puVar51 + 1);
              unaff_r7[0x12] = uVar46;
              piVar12 = (int *)((int)piVar12 + 1);
            } while (unaff_r9 != puVar51);
            unaff_r7[0x11] = uVar26;
            ((byte *)((int)unaff_r9 + (int)unaff_r7))[0x70] = 0;
            unaff_r5 = (byte *)unaff_r7[4];
            puVar11 = (undefined4 *)FUN_0c1245bc();
            uVar34 = *puVar11;
            puVar11 = (undefined4 *)FUN_0c1245bc();
            iVar9 = unaff_r7[0x11];
            *puVar11 = 0;
            if (unaff_r10 == 2) goto code_r0x0c12ec04;
            unaff_r7[0x11] = unaff_r7[0x12];
            goto LAB_0c12e976;
          case 0x6f:
            piVar12 = unaff_r7 + 0x1c;
            unaff_r7[10] = (int)piVar12;
            if ((unaff_r7[0x11] != 0x2d) && (unaff_r7[0x11] != 0x2b)) goto code_r0x0c12e4fe;
            do {
              *(char *)piVar12 = (char)unaff_r7[0x11];
              iVar9 = (**(code **)(unaff_r8 + 8))(unaff_r8);
              puVar51 = (uint *)((int)puVar51 + 1);
              unaff_r7[0x11] = iVar9;
              unaff_r7[0x12] = iVar9;
              if (unaff_r9 == puVar51) {
                iVar9 = 8;
                goto code_r0x0c12e494;
              }
              if ((iVar9 == 0x2d) || (iVar9 == 0x2b)) break;
              piVar12 = (int *)((int)piVar12 + 1);
code_r0x0c12e4fe:
            } while (unaff_r7[0x11] - 0x30U < 8);
            ((byte *)((int)puVar51 + (int)unaff_r7))[0x70] = 0;
            puVar11 = (undefined4 *)FUN_0c1245bc();
            uVar34 = *puVar11;
            puVar11 = (undefined4 *)FUN_0c1245bc();
            iVar9 = 8;
            *puVar11 = 0;
            if (unaff_r10 == 2) goto LAB_0c12ec1a;
            goto LAB_0c12e532;
          case 0x75:
            unaff_r7[4] = 0;
code_r0x0c12e3d6:
            piVar12 = unaff_r7 + 0x1c;
            unaff_r7[10] = (int)piVar12;
            if (unaff_r7[0x11] == 0x2d) goto LAB_0c12e428;
            if (unaff_r7[0x11] == 0x2b) goto LAB_0c12e428;
            while (unaff_r7[0x11] - 0x30U < 10) {
LAB_0c12e428:
              *(char *)piVar12 = (char)unaff_r7[0x11];
              iVar9 = (**(code **)(unaff_r8 + 8))(unaff_r8);
              puVar51 = (uint *)((int)puVar51 + 1);
              unaff_r7[0x11] = iVar9;
              unaff_r7[0x12] = iVar9;
              if (((unaff_r9 == puVar51) || (iVar9 == 0x2d)) || (iVar9 == 0x2b)) break;
              piVar12 = (int *)((int)piVar12 + 1);
            }
            ((byte *)((int)puVar51 + (int)unaff_r7))[0x70] = 0;
            puVar11 = (undefined4 *)FUN_0c1245bc();
            uVar34 = *puVar11;
            puVar11 = (undefined4 *)FUN_0c1245bc();
            *puVar11 = 0;
            if (unaff_r10 == 2) {
              iVar9 = 10;
              if (unaff_r7[4] == 0) goto LAB_0c12ec1a;
code_r0x0c12ec04:
              uVar58 = FUN_0c12c240(unaff_r7[10],unaff_r7 + 0x13,iVar9);
              goto LAB_0c12ec0e;
            }
            iVar9 = 10;
            unaff_r7[0x11] = unaff_r7[0x12];
            if (unaff_r7[4] == 0) goto LAB_0c12e532;
LAB_0c12e976:
            uVar13 = sgateway(unaff_r7[10],unaff_r7 + 0x13,iVar9);
            uVar58 = 0;
            goto LAB_0c12e544;
          }
code_r0x0c12e494:
          unaff_r7[0x11] = iVar9;
          ((byte *)((int)puVar51 + (int)unaff_r7))[0x70] = 0;
          puVar11 = (undefined4 *)FUN_0c1245bc();
          uVar34 = *puVar11;
          puVar11 = (undefined4 *)FUN_0c1245bc();
          *puVar11 = 0;
          iVar9 = unaff_r7[0x11];
          if (unaff_r10 == 2) {
LAB_0c12ec1a:
            uVar58 = FUN_0c12c404(unaff_r7[10],unaff_r7 + 0x13,iVar9);
LAB_0c12ec0e:
            uVar13 = 0;
            unaff_r7[0x11] = unaff_r7[0x12];
          }
          else {
            unaff_r7[0x11] = unaff_r7[0x12];
LAB_0c12e532:
            uVar13 = FUN_0c12c2f0(unaff_r7[10],unaff_r7 + 0x13);
            uVar58 = 0;
          }
LAB_0c12e544:
          if ((unaff_r7[0x13] == unaff_r7[10]) ||
             (piVar12 = (int *)FUN_0c1245bc(), *piVar12 == 0x22)) goto LAB_0c12ed5c;
          puVar11 = (undefined4 *)FUN_0c1245bc();
          iVar9 = unaff_r7[0xf];
          *puVar11 = uVar34;
        } while (iVar9 != 0);
        switch(unaff_r10) {
        case 0:
          *(undefined4 *)unaff_r7[3] = uVar13;
          break;
        default:
          *(undefined4 *)unaff_r7[5] = uVar13;
          break;
        case 2:
          *(undefined8 *)unaff_r7[9] = uVar58;
          break;
        case -2:
          *(char *)unaff_r7[7] = (char)uVar13;
          break;
        case -1:
          *(short *)unaff_r7[8] = (short)uVar13;
        }
      } while( true );
    }
LAB_0c12e734:
    param_4 = *(code **)(unaff_r8 + 8);
    param_1 = unaff_r8;
  } while( true );
  while( true ) {
    uVar46 = (**(code **)(unaff_r8 + 8))(unaff_r8);
    puVar44 = (uint *)((int)puVar44 + 1);
    unaff_r7[0x12] = uVar46;
    if ((int)unaff_r9 <= (int)puVar44) break;
LAB_0c12eb2c:
    if ((int)uVar46 < 1) {
      unaff_r7[0x11] = uVar46;
      goto joined_r0x0c12eb34;
    }
  }
  unaff_r7[0x11] = uVar46;
joined_r0x0c12eb34:
  if (puVar44 != unaff_r9) goto LAB_0c12e214;
  goto LAB_0c12e5da;
  while( true ) {
    puVar29 = puVar29 + 1;
    *puVar29 = (char)uVar46;
    uVar46 = (**(code **)(unaff_r8 + 8))(unaff_r8);
    puVar51 = (uint *)((int)puVar51 + 1);
    unaff_r7[0x12] = uVar46;
    if ((int)unaff_r9 <= (int)puVar51) break;
LAB_0c12e5c8:
    if ((int)uVar46 < 1) {
      unaff_r7[0x11] = uVar46;
      goto joined_r0x0c12e5d0;
    }
  }
  unaff_r7[0x11] = uVar46;
joined_r0x0c12e5d0:
  if (puVar51 != unaff_r9) goto LAB_0c12e214;
  goto LAB_0c12e5d4;
code_r0x0c1ee014:
  do {
    while (pbVar18 != *(byte **)(unaff_r9[0x52] + 4 + (int)puVar27 * 8)) {
      puVar27 = (uint *)((int)puVar27 + 1);
      if (puVar27 == puVar33) goto code_r0x0c1eeda6;
    }
    *(uint **)pbVar15 = puVar27;
    do {
      in_r12 = in_r12 + 1;
      puVar44 = puVar44 + 5;
      if (*(int *)(puVar55 + 0x20) <= (int)in_r12) {
        puVar27 = (uint *)((uint *)unaff_r9[5])[1];
        puVar44 = (uint *)unaff_r9[5];
        goto joined_r0x0c1edf78;
      }
      pbVar15 = (byte *)(*(int *)(puVar55 + 0x1c) + (int)puVar44);
    } while (pbVar15[8] != 0);
    puVar33 = (uint *)unaff_r9[0x50];
    pbVar18 = *(byte **)(pbVar15 + 0xc);
    puVar27 = (uint *)0x0;
FUN_0c1ee00e:
  } while (0 < (int)puVar33);
code_r0x0c1eeda6:
  iVar9 = unaff_r7[7];
  uVar34 = FUN_0c1b4970(*(undefined4 *)(iVar9 + 0x10),unaff_r7 + 0x12,pbVar18);
  FUN_0c1c9e88(iVar9,0x2cb3b810,uVar34);
  goto code_r0x0c1edfc2;
joined_r0x0c1edf78:
  puVar33 = puVar27;
  if (unaff_r9 + 4 == puVar44) goto code_r0x0c1edfb4;
  uVar46 = *(uint *)((int)puVar44 + 0xfffffff0);
  uVar58 = FUN_0c1eddc8(unaff_r7[7],(uint *)((int)puVar44 + 0xffffffe8));
  iVar9 = (int)((ulonglong)uVar58 >> 0x20);
  if (iVar9 == 6) goto code_r0x0c1edfc2;
  if ((int)uVar46 < 0) {
    FUN_0c124180(0x2cb3a3ec,0x807d,0);
    goto code_r0x0c1edfb4;
  }
  uVar26 = unaff_r9[0x4d];
  *(int *)(uVar26 + uVar46 * 8) = (int)uVar58;
  *(int *)(uVar26 + uVar46 * 8 + 4) = iVar9;
  puVar27 = *(uint **)((int)puVar33 + 4);
  puVar44 = puVar33;
  goto joined_r0x0c1edf78;
code_r0x0c1edfb4:
  iVar9 = FUN_0c1ecd58(unaff_r7[7],unaff_r9);
  unaff_r7[3] = iVar9;
  if (iVar9 == 0) {
    uVar46 = unaff_r9[0x49];
    unaff_r7[10] = unaff_r9[0x5c];
    puVar44 = (uint *)unaff_r9[0x40];
    uVar26 = unaff_r9[0x41];
    unaff_r7[4] = uVar46;
    unaff_r7[0x12] = (int)puVar44;
    unaff_r7[0x13] = uVar26;
    uVar34 = *(undefined4 *)(unaff_r7[7] + 0x10);
    unaff_r7[6] = uVar26;
    puVar55 = &UNK_0c1ee059;
    uVar46 = FUN_0c21a0f4(unaff_r7 + 0xc,uVar34,&UNK_0c272f11);
    if (unaff_r9[0x54] != 0) {
      puVar55 = &UNK_0c1eedcd;
      uVar46 = FUN_0c1d4020(*unaff_r9,unaff_r9[0x54] << 4);
      unaff_r9[0x53] = uVar46;
      if (uVar46 == 0) goto code_r0x0c1edfc2;
    }
    uVar26 = unaff_r9[0x57];
    lVar59 = CONCAT44(uVar26,uVar46);
    if ((uVar26 != 0) &&
       (puVar33 = (uint *)(*(byte *)((int)unaff_r9 + 0x6e) & 2), lVar59 = CONCAT44(uVar26,uVar46),
       (*(byte *)((int)unaff_r9 + 0x6e) & 2) == 0)) {
      puVar55 = &UNK_0c1ef1ff;
      lVar59 = FUN_0c1d4020(*unaff_r9,uVar26 << 3);
      unaff_r9[0x56] = (uint)lVar59;
      if ((uint)lVar59 == 0) goto code_r0x0c1edfc2;
      unaff_r9[0x5a] = (uint)puVar33;
      unaff_r9[0x59] = unaff_r9[0x5c];
    }
    if (-1 < (int)unaff_r9[0x2d]) {
      FUN_0c21a21c(unaff_r7 + 0xc,0xc);
      FUN_0c21a21c(unaff_r7 + 0xc,4);
      puVar33 = (uint *)unaff_r9[0x2d];
      if ((int)puVar33 < 4) {
        puVar55 = &UNK_0c1eef13;
        lVar59 = FUN_0c21a21c(unaff_r7 + 0xc,(uint)((int)puVar33 + -0x39) & 0xff);
      }
      else if ((int)puVar33 < 0x100) {
        FUN_0c21a21c(unaff_r7 + 0xc,0xc1);
        puVar55 = &UNK_0c1eed41;
        lVar59 = FUN_0c21a21c(unaff_r7 + 0xc,(uint)puVar33 & 0xff);
      }
      else {
        FUN_0c21a21c(unaff_r7 + 0xc,0x59);
        *(short *)(unaff_r7 + 0xb) = (short)puVar33;
        puVar55 = &UNK_0c1efc01;
        lVar59 = FUN_0c21a158(unaff_r7 + 0xc,unaff_r7 + 0xb,2);
      }
    }
    if (-1 < (int)unaff_r9[0x2c]) {
      FUN_0c21a21c(unaff_r7 + 0xc,0xc);
      FUN_0c21a21c(unaff_r7 + 0xc,2);
      puVar33 = (uint *)unaff_r9[0x2c];
      if ((int)puVar33 < 4) {
        puVar55 = &UNK_0c1eef25;
        lVar59 = FUN_0c21a21c(unaff_r7 + 0xc,(uint)((int)puVar33 + -0x39) & 0xff);
      }
      else if ((int)puVar33 < 0x100) {
        FUN_0c21a21c(unaff_r7 + 0xc,0xc1);
        puVar55 = &UNK_0c1eed05;
        lVar59 = FUN_0c21a21c(unaff_r7 + 0xc,(uint)puVar33 & 0xff);
      }
      else {
        FUN_0c21a21c(unaff_r7 + 0xc,0x59);
        *(short *)(unaff_r7 + 0xb) = (short)puVar33;
        puVar55 = &UNK_0c1efc1f;
        lVar59 = FUN_0c21a158(unaff_r7 + 0xc,unaff_r7 + 0xb,2);
      }
    }
    if (-1 < (int)unaff_r9[0x2b]) {
      FUN_0c21a21c(unaff_r7 + 0xc,0xc);
      FUN_0c21a21c(unaff_r7 + 0xc,3);
      puVar33 = (uint *)unaff_r9[0x2b];
      if ((int)puVar33 < 4) {
        puVar55 = &UNK_0c1eef5b;
        lVar59 = FUN_0c21a21c(unaff_r7 + 0xc,(uint)((int)puVar33 + -0x39) & 0xff);
      }
      else if ((int)puVar33 < 0x100) {
        FUN_0c21a21c(unaff_r7 + 0xc,0xc1);
        puVar55 = &UNK_0c1eec51;
        lVar59 = FUN_0c21a21c(unaff_r7 + 0xc,(uint)puVar33 & 0xff);
      }
      else {
        FUN_0c21a21c(unaff_r7 + 0xc,0x59);
        *(short *)(unaff_r7 + 0xb) = (short)puVar33;
        puVar55 = &UNK_0c1efcb9;
        lVar59 = FUN_0c21a158(unaff_r7 + 0xc,unaff_r7 + 0xb,2);
      }
    }
    if (-1 < (int)unaff_r9[0x2a]) {
      puVar27 = (uint *)unaff_r9[0x18];
FUN_0c1ee09e:
      if (puVar27 == (uint *)0x0) {
        FUN_0c21a21c(unaff_r7 + 0xc,8);
        puVar33 = (uint *)unaff_r9[0x2a];
        if ((int)puVar33 < 4) {
          pbVar18 = (byte *)((int)puVar33 + -0x39);
FUN_0c1ee0bc:
          puVar55 = &UNK_0c1ee0c7;
          lVar59 = FUN_0c21a21c(unaff_r7 + 0xc,(uint)pbVar18 & 0xff);
        }
        else {
          if (0xff < (int)puVar33) goto code_r0x0c1efd2a;
          FUN_0c21a21c(unaff_r7 + 0xc,0xc1);
          puVar55 = &UNK_0c1ef2ad;
          lVar59 = FUN_0c21a21c(unaff_r7 + 0xc,(uint)puVar33 & 0xff);
        }
      }
      else {
        FUN_0c21a21c(unaff_r7 + 0xc,0x61);
        *(short *)(unaff_r7 + 0xb) = (short)unaff_r9[0x2a];
        puVar55 = &UNK_0c1eee0b;
        lVar59 = FUN_0c21a158(unaff_r7 + 0xc,unaff_r7 + 0xb,2);
      }
    }
code_r0x0c1ee0c6:
    if (-1 < (int)unaff_r9[0x26]) {
      if (((int)((uint)*(byte *)((int)unaff_r9 + 0x6e) << 0x1f) < 0) || (unaff_r9[0xe] == 0)) {
        FUN_0c21a21c(unaff_r7 + 0xc,0xc);
        FUN_0c21a21c(unaff_r7 + 0xc,0);
      }
      else {
        FUN_0c21a21c(unaff_r7 + 0xc,0xc);
        FUN_0c21a21c(unaff_r7 + 0xc,1);
      }
      if (-1 < (int)unaff_r9[0x27]) {
        FUN_0c1b3e24(unaff_r7 + 0xc,0x5a);
      }
      puVar33 = (uint *)unaff_r9[0x26];
      if ((int)puVar33 < 4) {
        puVar55 = &UNK_0c1eede9;
        lVar59 = FUN_0c21a21c(unaff_r7 + 0xc,(uint)((int)puVar33 + -0x39) & 0xff);
      }
      else if ((int)puVar33 < 0x100) {
        FUN_0c21a21c(unaff_r7 + 0xc,0xc1);
        puVar55 = &UNK_0c1ee12b;
        lVar59 = FUN_0c21a21c(unaff_r7 + 0xc,(uint)puVar33 & 0xff);
      }
      else {
        FUN_0c21a21c(unaff_r7 + 0xc,0x59);
        *(short *)(unaff_r7 + 0xb) = (short)puVar33;
        puVar55 = &UNK_0c1ef2f1;
        lVar59 = FUN_0c21a158(unaff_r7 + 0xc,unaff_r7 + 0xb,2);
      }
    }
    if (-1 < (int)unaff_r9[0x28]) {
      FUN_0c21a21c(unaff_r7 + 0xc,0xc);
      FUN_0c21a21c(unaff_r7 + 0xc,2);
      puVar33 = (uint *)unaff_r9[0x28];
      if ((int)puVar33 < 4) {
        puVar55 = &UNK_0c1eef37;
        lVar59 = FUN_0c21a21c(unaff_r7 + 0xc,(uint)((int)puVar33 + -0x39) & 0xff);
      }
      else if ((int)puVar33 < 0x100) {
        FUN_0c21a21c(unaff_r7 + 0xc,0xc1);
        puVar55 = &UNK_0c1eecc9;
        lVar59 = FUN_0c21a21c(unaff_r7 + 0xc,(uint)puVar33 & 0xff);
      }
      else {
        FUN_0c21a21c(unaff_r7 + 0xc,0x59);
        *(short *)(unaff_r7 + 0xb) = (short)puVar33;
        puVar55 = &UNK_0c1efc9b;
        lVar59 = FUN_0c21a158(unaff_r7 + 0xc,unaff_r7 + 0xb,2);
      }
    }
    if (-1 < (int)unaff_r9[0x24]) {
      FUN_0c21a21c(unaff_r7 + 0xc,0xc);
      FUN_0c21a21c(unaff_r7 + 0xc,5);
      puVar33 = (uint *)unaff_r9[0x24];
      if ((int)puVar33 < 4) {
        puVar55 = &UNK_0c1eef49;
        lVar59 = FUN_0c21a21c(unaff_r7 + 0xc,(uint)((int)puVar33 + -0x39) & 0xff);
      }
      else if ((int)puVar33 < 0x100) {
        FUN_0c21a21c(unaff_r7 + 0xc,0xc1);
        puVar55 = &UNK_0c1eec8d;
        lVar59 = FUN_0c21a21c(unaff_r7 + 0xc,(uint)puVar33 & 0xff);
      }
      else {
        FUN_0c21a21c(unaff_r7 + 0xc,0x59);
        *(short *)(unaff_r7 + 0xb) = (short)puVar33;
        puVar55 = &UNK_0c1efc3d;
        lVar59 = FUN_0c21a158(unaff_r7 + 0xc,unaff_r7 + 0xb,2);
      }
    }
code_r0x0c1ee13e:
    if (-1 < (int)unaff_r9[0x25]) {
      FUN_0c21a21c(unaff_r7 + 0xc,0xc);
      FUN_0c21a21c(unaff_r7 + 0xc,5);
      puVar33 = (uint *)unaff_r9[0x25];
      if ((int)puVar33 < 4) {
        puVar55 = &UNK_0c1eef01;
        lVar59 = FUN_0c21a21c(unaff_r7 + 0xc,(uint)((int)puVar33 + -0x39) & 0xff);
      }
      else if ((int)puVar33 < 0x100) {
        FUN_0c21a21c(unaff_r7 + 0xc,0xc1);
        puVar55 = &UNK_0c1eec15;
        lVar59 = FUN_0c21a21c(unaff_r7 + 0xc,(uint)puVar33 & 0xff);
      }
      else {
        FUN_0c21a21c(unaff_r7 + 0xc,0x59);
        *(short *)(unaff_r7 + 0xb) = (short)puVar33;
        puVar55 = &UNK_0c1efcd7;
        lVar59 = FUN_0c21a158(unaff_r7 + 0xc,unaff_r7 + 0xb,2);
      }
    }
    if (unaff_r7[6] < 1) goto code_r0x0c1ee282;
    pbVar18 = (byte *)0x0;
    puVar51 = puVar44;
    do {
      iVar9 = (int)((ulonglong)lVar59 >> 0x20);
      puVar33 = (uint *)(uint)*(byte *)((int)puVar51 + (int)pbVar18);
      pbVar41 = (byte *)(uint)*(byte *)((int)puVar33 * 4 + 0x2cce9038);
      puVar44 = (uint *)((int)puVar51 + (int)pbVar18);
      unaff_r8 = pbVar41 + (int)pbVar18;
      pbVar15 = unaff_r8;
      if ((uint *)0x5f < puVar33) {
        pbVar30 = (byte *)((int)puVar33 + -0x69);
        if (0x57 < ((uint)pbVar30 & 0xff)) goto code_r0x0c1ee310;
        bVar57 = pbVar30 == (byte *)0x57;
        puVar21 = &UNK_0c1ee53c;
        switch(pbVar30) {
        case (byte *)0x0:
        case (byte *)0x1:
          if (bVar57) goto code_r0x0c2ae944;
          goto code_r0x0c2ae79e;
        case (byte *)0x2:
          break;
        case (byte *)0x3:
          iVar9 = (**(code **)(unaff_r8 + 0xc))();
          if (iVar9 == 0) {
            return (undefined4 *)0x0;
          }
          break;
        case (byte *)0x4:
          puVar44[6] = (uint)pbVar30;
          puVar44[7] = (uint)*(byte *)((int)puVar33 + 0x11d);
          puVar44[8] = (uint)(ushort)puVar33[0x48];
          puVar44[9] = (uint)*(ushort *)((int)puVar33 + 0x122);
          puVar44[10] = (uint)*(byte *)((int)puVar33 + 0x11e);
          *(undefined4 *)(*puVar33 + 0x14) = 0x57;
          puVar11 = (undefined4 *)(**(code **)(*puVar33 + 4))(puVar33,1);
          if (unaff_r8[0xc] == 0 && unaff_r8[0xd] == 0) {
            bVar5 = 0;
            bVar2 = 0;
          }
          else {
            *(undefined4 *)(*puVar33 + 0x14) = 0x5a;
            *(uint *)(*puVar33 + 0x18) = (uint)unaff_r8[0xc];
            *(uint *)(*puVar33 + 0x1c) = (uint)unaff_r8[0xd];
            puVar11 = (undefined4 *)(**(code **)(*puVar33 + 4))(puVar33,1);
            bVar2 = unaff_r8[0xc];
            bVar5 = unaff_r8[0xd];
          }
          pbVar41 = pbVar41 + -0xe;
          if ((byte *)((int)(short)(ushort)bVar2 * (int)(short)(ushort)bVar5 * 3) == pbVar41) {
            return puVar11;
          }
          *(undefined4 *)(*puVar33 + 0x14) = 0x58;
          goto code_r0x0c2aea36;
        case (byte *)0x5:
        case (byte *)0x6:
        case (byte *)0xf:
        case (byte *)0x10:
        case (byte *)0x11:
        case (byte *)0x12:
        case (byte *)0x13:
        case (byte *)0x14:
        case (byte *)0x15:
        case (byte *)0x16:
        case (byte *)0x17:
        case (byte *)0x18:
        case (byte *)0x19:
        case (byte *)0x1a:
        case (byte *)0x1b:
        case (byte *)0x1c:
        case (byte *)0x1d:
        case (byte *)0x1e:
        case (byte *)0x1f:
        case (byte *)0x20:
        case (byte *)0x21:
        case (byte *)0x22:
        case (byte *)0x23:
        case (byte *)0x24:
        case (byte *)0x25:
        case (byte *)0x26:
        case (byte *)0x29:
        case (byte *)0x2a:
        case (byte *)0x2b:
        case (byte *)0x2c:
        case (byte *)0x2d:
        case (byte *)0x2f:
        case (byte *)0x30:
        case (byte *)0x31:
        case (byte *)0x32:
        case (byte *)0x33:
        case (byte *)0x34:
        case (byte *)0x35:
        case (byte *)0x36:
        case (byte *)0x37:
        case (byte *)0x38:
        case (byte *)0x39:
        case (byte *)0x3a:
        case (byte *)0x3b:
        case (byte *)0x3c:
        case (byte *)0x3d:
        case (byte *)0x3e:
        case (byte *)0x3f:
        case (byte *)0x40:
        case (byte *)0x41:
        case (byte *)0x42:
        case (byte *)0x43:
        case (byte *)0x44:
        case (byte *)0x45:
        case (byte *)0x46:
        case (byte *)0x47:
        case (byte *)0x48:
        case (byte *)0x49:
        case (byte *)0x4a:
        case (byte *)0x4c:
        case (byte *)0x4d:
        case (byte *)0x4e:
        case (byte *)0x4f:
        case (byte *)0x50:
        case (byte *)0x51:
        case (byte *)0x52:
        case (byte *)0x53:
        case (byte *)0x54:
        case (byte *)0x55:
        case (byte *)0x56:
          uVar46 = (uint)lVar59 >> 0x10;
code_r0x0c2ae312:
          iVar9 = (int)lVar59;
          puVar56 = puVar55;
          lVar8 = lVar59;
          if ((int)in_r12 <= (int)puVar21) goto code_r0x0c2ae33c;
          do {
            puVar33 = (uint *)(puVar21 + iVar9);
            do {
              puVar27 = puVar33 + 1;
              *puVar33 = *puVar44;
              puVar33 = puVar27;
              puVar56 = puVar55;
            } while (puVar27 != (uint *)(iVar9 + (int)unaff_r9 * 4));
            while( true ) {
              do {
                pbVar30 = pbVar30 + 1;
                puVar55 = puVar56 + 0x54;
                if (*(int *)(pbVar41 + 0x24) <= (int)pbVar30) {
                  iVar9 = unaff_r7[3];
                  *(undefined4 *)(iVar9 + 0x44) = 1;
                  puVar11 = (undefined4 *)
                            (**(code **)(*(int *)(pbVar41 + 0x1b0) + 4))
                                      (pbVar41,*(undefined4 *)
                                                (iVar9 + (*(int *)(iVar9 + 0x40) + 0xe) * 4),pbVar18
                                       ,*(undefined4 *)(iVar9 + 0x48));
                  if (*(uint *)(iVar9 + 0x48) <= *(uint *)(iVar9 + 0x34)) {
                    if (*(int *)(iVar9 + 0x4c) == 1) {
                      iVar28 = *(int *)(pbVar41 + 0x24);
                      iVar10 = *(int *)(pbVar41 + 0x1a8);
                      puVar11 = *(undefined4 **)(pbVar41 + 0x13c);
                      iVar14 = *(int *)(pbVar41 + 0xd8);
                      if (0 < iVar28) {
                        iVar50 = 0;
                        unaff_r7[1] = iVar9;
                        unaff_r7[2] = (int)puVar11 + 1;
                        while( true ) {
                          iVar9 = (*(int *)(iVar14 + 0x24) * *(int *)(iVar14 + 0xc)) / (int)puVar11;
                          puVar16 = *(undefined4 **)(*(int *)(iVar10 + 0x38) + iVar50 * 4);
                          iVar22 = *(int *)(*(int *)(iVar10 + 0x3c) + iVar50 * 4);
                          puVar11 = puVar16;
                          if (0 < iVar9) {
                            uVar46 = ~(iVar9 << 2 ^ 3U);
                            iVar38 = iVar9 * unaff_r7[2] + 0x3fffffff;
                            iVar28 = iVar9 + iVar9 * unaff_r7[2] + 0x3fffffff;
                            puVar54 = puVar16 + iVar38;
                            puVar45 = puVar16 + iVar28;
                            puVar39 = (undefined4 *)(iVar22 + iVar38 * 4);
                            puVar25 = puVar16 + -1;
                            puVar32 = (undefined4 *)(iVar22 + iVar28 * 4);
                            puVar11 = (undefined4 *)((int)puVar16 + uVar46);
                            puVar19 = (undefined4 *)(uVar46 + iVar22);
                            unaff_r7[3] = iVar10;
                            puVar43 = (undefined4 *)(iVar22 + -4);
                            do {
                              puVar54 = puVar54 + 1;
                              puVar11 = puVar11 + 1;
                              *puVar11 = *puVar54;
                              puVar39 = puVar39 + 1;
                              puVar19 = puVar19 + 1;
                              *puVar19 = *puVar39;
                              puVar25 = puVar25 + 1;
                              puVar45 = puVar45 + 1;
                              *puVar45 = *puVar25;
                              puVar43 = puVar43 + 1;
                              puVar32 = puVar32 + 1;
                              *puVar32 = *puVar43;
                            } while (puVar16 + iVar9 + -1 != puVar25);
                            iVar10 = unaff_r7[3];
                            iVar28 = *(int *)(pbVar41 + 0x24);
                          }
                          iVar50 = iVar50 + 1;
                          iVar14 = iVar14 + 0x54;
                          if (iVar28 <= iVar50) break;
                          puVar11 = *(undefined4 **)(pbVar41 + 0x13c);
                        }
                        iVar9 = unaff_r7[1];
                      }
                    }
                    *(undefined4 *)(iVar9 + 0x30) = 0;
                    *(uint *)(iVar9 + 0x40) = *(uint *)(iVar9 + 0x40) ^ 1;
                    *(int *)(iVar9 + 0x34) = *(int *)(pbVar41 + 0x13c) + 1;
                    iVar10 = *(int *)(pbVar41 + 0x13c);
                    *(undefined4 *)(iVar9 + 0x44) = 2;
                    *(int *)(iVar9 + 0x48) = iVar10 + 2;
                  }
                  return puVar11;
                }
                uVar26 = *(int *)(puVar56 + 0x78) * *(int *)(puVar56 + 0x60);
                iVar10 = (int)uVar26 / *(int *)(pbVar41 + 0x13c);
                uVar46 = *(uint *)(puVar56 + 0x80) - uVar26 * (*(uint *)(puVar56 + 0x80) / uVar26);
                if (uVar46 != 0) {
                  uVar26 = uVar46;
                }
                if (pbVar30 == (byte *)0x0) {
                  puVar51[0x12] = (int)(uVar26 - 1) / iVar10 + 1;
                }
                uVar46 = iVar10 * 2;
                iVar9 = *(int *)(puVar51[puVar51[0x10] + 0xe] + (int)pbVar30 * 4);
                puVar56 = puVar55;
              } while (iVar10 < 1);
              iVar10 = uVar26 + 0x3fffffff;
              lVar8 = CONCAT44(iVar10,iVar9);
              lVar59 = CONCAT44(iVar10,iVar9);
              iVar28 = iVar10 * 4;
              unaff_r9 = (uint *)(uVar26 + uVar46);
              puVar44 = (uint *)(iVar9 + iVar10 * 4);
              puVar21 = (undefined *)(uVar26 << 2);
              if (uVar46 - 1 < 6) break;
              if (iVar28 + (int)unaff_r9 * -4 < 0 != SBORROW4(iVar28,(int)unaff_r9 * 4)) {
                in_r12 = iVar28 + 4;
                goto code_r0x0c2ae312;
              }
code_r0x0c2ae33c:
              puVar11 = (undefined4 *)(puVar21 + (int)lVar8);
              uVar34 = *(undefined4 *)((int)lVar8 + (int)((ulonglong)lVar8 >> 0x20) * 4);
              puVar16 = puVar11 + uVar46;
              do {
                *puVar11 = uVar34;
                puVar11[1] = uVar34;
                puVar11 = puVar11 + 2;
              } while (puVar11 != puVar16);
            }
          } while( true );
        case (byte *)0x7:
        case (byte *)0x8:
          *(undefined4 *)(*(int *)pbVar41 + 0x14) = 0x2f;
          (*(code *)**(undefined4 **)pbVar41)(pbVar41);
          iVar9 = *(int *)(pbVar41 + 0x13c);
          puVar51 = *(uint **)(pbVar41 + 0x1a8);
          uVar46 = (*(code *)**(undefined4 **)(pbVar41 + 4))
                             (pbVar41,1,*(int *)(pbVar41 + 0x24) << 3);
          puVar51[0xe] = uVar46;
          puVar11 = (undefined4 *)(uVar46 + *(int *)(pbVar41 + 0x24) * 4);
          puVar51[0xf] = (uint)puVar11;
          unaff_r9 = *(uint **)(pbVar41 + 0xd8);
          if (0 < *(int *)(pbVar41 + 0x24)) {
            unaff_r8 = (byte *)0x0;
            puVar33 = (uint *)(iVar9 + 4);
            unaff_r7[1] = (int)puVar44;
            do {
              pbVar30 = (byte *)unaff_r9[9];
              puVar44 = (uint *)unaff_r9[3];
              puVar21 = *(undefined **)(pbVar41 + 0x13c);
FUN_0c2ae69c:
              iVar10 = ((int)pbVar30 * (int)puVar44) / (int)puVar21;
              iVar28 = (int)puVar33 * iVar10;
              iVar9 = (*(code *)**(undefined4 **)(pbVar41 + 4))(pbVar41,1,iVar28 * 8);
              iVar9 = iVar9 + iVar10 * 4;
              *(int *)(puVar51[0xe] + (int)unaff_r8 * 4) = iVar9;
              puVar11 = (undefined4 *)(iVar9 + iVar28 * 4);
              *(undefined4 **)(puVar51[0xf] + (int)unaff_r8 * 4) = puVar11;
              unaff_r8 = unaff_r8 + 1;
              unaff_r9 = unaff_r9 + 0x15;
            } while ((int)unaff_r8 < *(int *)(pbVar41 + 0x24));
            iVar9 = *(int *)(pbVar41 + 0x13c);
            iVar10 = *(int *)(pbVar41 + 0xd8);
            iVar28 = iVar9 + 2;
            if (0 < *(int *)(pbVar41 + 0x24)) {
              puVar51 = (uint *)(unaff_r7[1] + 4);
              iVar14 = 0;
              while( true ) {
                puVar11 = (undefined4 *)
                          (**(code **)(*(int *)(pbVar41 + 4) + 8))
                                    (pbVar41,1,*(int *)(iVar10 + 0x24) * *(int *)(iVar10 + 0x1c),
                                     iVar28 * ((*(int *)(iVar10 + 0x24) * *(int *)(iVar10 + 0xc)) /
                                              iVar9));
                puVar51 = puVar51 + 1;
                *puVar51 = (uint)puVar11;
                iVar14 = iVar14 + 1;
                iVar10 = iVar10 + 0x54;
                if (*(int *)(pbVar41 + 0x24) <= iVar14) break;
                iVar9 = *(int *)(pbVar41 + 0x13c);
              }
            }
          }
          return puVar11;
        case (byte *)0x9:
        case (byte *)0xa:
        case (byte *)0xb:
        case (byte *)0xc:
        case (byte *)0xd:
        case (byte *)0xe:
          goto FUN_0c2ae69c;
        case (byte *)0x27:
        case (byte *)0x28:
          goto FUN_0c2ae8bc;
        case (byte *)0x2e:
          goto FUN_0c2ae9bc;
        case (byte *)0x4b:
FUN_0c2aea70:
          if (bVar57) {
            uVar46 = 0x6d;
          }
          else if (pbVar30 == (byte *)0x13) {
            uVar46 = 0x6e;
          }
          else {
            if (pbVar30 != (byte *)0x10) {
              puVar44[5] = 0x59;
              *(uint *)(*puVar33 + 0x18) = (uint)unaff_r8[5];
              *(byte **)(*puVar33 + 0x1c) = pbVar41;
              puVar11 = (undefined4 *)(**(code **)(*puVar33 + 4))(puVar33,1);
              return puVar11;
            }
            uVar46 = 0x6c;
          }
          goto code_r0x0c2aea30;
        case (byte *)0x57:
          if ((((pbVar30 == (byte *)0x46) && (*(char *)(iVar9 + 2) == 'X')) && (unaff_r8[3] == 0x58)
              ) && (unaff_r8[4] == 0)) {
            pbVar30 = (byte *)(uint)unaff_r8[5];
            bVar57 = pbVar30 == (byte *)0x11;
            goto FUN_0c2aea70;
          }
          uVar46 = 0x4d;
code_r0x0c2aea30:
          puVar44[5] = uVar46;
code_r0x0c2aea36:
          *(byte **)(*puVar33 + 0x18) = pbVar41;
          puVar11 = (undefined4 *)(**(code **)(*puVar33 + 4))(puVar33,1);
          return puVar11;
        default:
          goto code_r0x0c1ee310;
        }
        puVar33 = *(uint **)unaff_r8;
        pbVar30 = (byte *)(*(int *)(unaff_r8 + 4) + -1);
        pbVar18 = (byte *)(uint)(byte)*puVar33;
        if (pbVar30 == (byte *)0x0) {
code_r0x0c2ae944:
          iVar9 = (**(code **)(unaff_r8 + 0xc))(puVar44);
          if (iVar9 == 0) {
            return (undefined4 *)0x0;
          }
          pbVar15 = *(byte **)unaff_r8;
          pbVar30 = *(byte **)(unaff_r8 + 4);
        }
        else {
code_r0x0c2ae79e:
          pbVar15 = (byte *)((int)puVar33 + 1);
        }
        pbVar30 = pbVar30 + -1;
        puVar44[0x35] = (uint)*pbVar15;
        if (pbVar30 == (byte *)0x0) {
          iVar9 = (**(code **)(unaff_r8 + 0xc))(puVar44);
          if (iVar9 == 0) {
            return (undefined4 *)0x0;
          }
          pbVar15 = *(byte **)unaff_r8;
          pbVar30 = *(byte **)(unaff_r8 + 4);
        }
        else {
          pbVar15 = pbVar15 + 1;
        }
        bVar2 = *pbVar15;
        puVar44[8] = (uint)bVar2 << 8;
        if (pbVar30 == (byte *)0x1) {
          iVar9 = (**(code **)(unaff_r8 + 0xc))(puVar44);
          if (iVar9 == 0) {
            return (undefined4 *)0x0;
          }
          pbVar41 = *(byte **)unaff_r8;
          pbVar30 = (byte *)(*(int *)(unaff_r8 + 4) + -1);
          puVar44[8] = puVar44[8] + (uint)*pbVar41;
          if (pbVar30 == (byte *)0x0) goto code_r0x0c2ae974;
code_r0x0c2ae7cc:
          pbVar30 = pbVar30 + -1;
          uVar46 = (uint)pbVar41[1] << 8;
          pbVar41 = pbVar41 + 1;
          puVar44[7] = uVar46;
          if (pbVar30 != (byte *)0x0) goto code_r0x0c2ae7de;
code_r0x0c2ae992:
          iVar9 = (**(code **)(unaff_r8 + 0xc))(puVar44);
          if (iVar9 == 0) {
            return (undefined4 *)0x0;
          }
          pbVar15 = *(byte **)unaff_r8;
          pbVar30 = (byte *)(*(int *)(unaff_r8 + 4) + -1);
          puVar44[7] = puVar44[7] + (uint)*pbVar15;
        }
        else {
          pbVar30 = pbVar30 + -2;
          pbVar41 = pbVar15 + 1;
          puVar44[8] = (uint)CONCAT11(bVar2,pbVar15[1]);
          if (pbVar30 != (byte *)0x0) goto code_r0x0c2ae7cc;
code_r0x0c2ae974:
          iVar9 = (**(code **)(unaff_r8 + 0xc))(puVar44);
          if (iVar9 == 0) {
            return (undefined4 *)0x0;
          }
          pbVar41 = *(byte **)unaff_r8;
          pbVar30 = (byte *)(*(int *)(unaff_r8 + 4) + -1);
          uVar46 = (uint)*pbVar41 << 8;
          puVar44[7] = uVar46;
          if (pbVar30 == (byte *)0x0) goto code_r0x0c2ae992;
code_r0x0c2ae7de:
          pbVar30 = pbVar30 + -1;
          pbVar15 = pbVar41 + 1;
          puVar44[7] = uVar46 + pbVar41[1];
        }
        if (pbVar30 == (byte *)0x0) {
          iVar9 = (**(code **)(unaff_r8 + 0xc))(puVar44);
          if (iVar9 == 0) {
            return (undefined4 *)0x0;
          }
FUN_0c2ae9bc:
          pbVar15 = *(byte **)unaff_r8;
          pbVar30 = *(byte **)(unaff_r8 + 4);
        }
        else {
          pbVar15 = (byte *)((int)pbVar15 + 1);
        }
        uVar46 = *puVar44;
        pbVar41 = pbVar15 + 1;
        pbVar30 = pbVar30 + -1;
        puVar44[9] = (uint)*pbVar15;
        *(uint *)(uVar46 + 0x18) = puVar44[0x68];
        *(uint *)(uVar46 + 0x1c) = puVar44[7];
        *(uint *)(uVar46 + 0x20) = puVar44[8];
        *(uint *)(uVar46 + 0x24) = puVar44[9];
        *(undefined4 *)(*puVar44 + 0x14) = 100;
        (**(code **)(*puVar44 + 4))(puVar44,1);
        if (*(int *)(puVar44[0x6e] + 0x10) != 0) {
          *(undefined4 *)(*puVar44 + 0x14) = 0x3a;
          (**(code **)*puVar44)(puVar44);
        }
        if (((puVar44[8] == 0) || (puVar44[7] == 0)) || (uVar46 = puVar44[9], (int)uVar46 < 1)) {
          *(undefined4 *)(*puVar44 + 0x14) = 0x20;
          (**(code **)*puVar44)(puVar44);
          uVar46 = puVar44[9];
        }
        if ((byte *)(uVar46 * 3) != pbVar18 + (int)unaff_r9 * 0x100 + -8) {
          *(undefined4 *)(*puVar44 + 0x14) = 0xb;
          (**(code **)*puVar44)(puVar44);
          uVar46 = puVar44[9];
        }
        puVar27 = (uint *)puVar44[0x36];
        if (puVar27 == (uint *)0x0) {
          puVar27 = (uint *)(**(code **)puVar44[1])(puVar44,1,uVar46 * 0x54);
          uVar46 = puVar44[9];
          puVar44[0x36] = (uint)puVar27;
        }
        if (0 < (int)uVar46) {
          unaff_r9 = (uint *)0x0;
          pbVar18 = (byte *)0x65;
          do {
            puVar51 = puVar27 + 0x15;
            puVar27[1] = (uint)unaff_r9;
            if (pbVar30 == (byte *)0x0) {
              iVar9 = (**(code **)(unaff_r8 + 0xc))(puVar44);
              if (iVar9 == 0) {
                return (undefined4 *)0x0;
              }
              pbVar41 = *(byte **)unaff_r8;
              pbVar30 = *(byte **)(unaff_r8 + 4);
            }
            pbVar30 = pbVar30 + -1;
            *puVar27 = (uint)*pbVar41;
            if (pbVar30 == (byte *)0x0) {
              iVar9 = (**(code **)(unaff_r8 + 0xc))(puVar44);
              if (iVar9 == 0) {
                return (undefined4 *)0x0;
              }
              pbVar15 = *(byte **)unaff_r8;
              pbVar30 = *(byte **)(unaff_r8 + 4);
            }
            else {
              pbVar15 = pbVar41 + 1;
            }
            bVar2 = *pbVar15;
            puVar33 = (uint *)(pbVar30 + -1);
            puVar27[2] = (int)(uint)bVar2 >> 4;
            puVar27[3] = bVar2 & 0xf;
            if (puVar33 == (uint *)0x0) {
              iVar9 = (**(code **)(unaff_r8 + 0xc))(puVar44);
              if (iVar9 == 0) {
                return (undefined4 *)0x0;
              }
              pbVar15 = *(byte **)unaff_r8;
              puVar33 = *(uint **)(unaff_r8 + 4);
            }
            else {
              pbVar15 = pbVar15 + 1;
            }
            pbVar41 = pbVar15 + 1;
            puVar27[4] = (uint)*pbVar15;
            puVar21 = (undefined *)*puVar44;
            iVar9 = 1;
            *(uint *)(puVar21 + 0x18) = *puVar27;
            pbVar30 = (byte *)puVar27[2];
FUN_0c2ae8bc:
            *(byte **)(puVar21 + 0x1c) = pbVar30;
            unaff_r9 = (uint *)((int)unaff_r9 + 1);
            *(uint *)(puVar21 + 0x20) = puVar51[-0x12];
            pbVar30 = (byte *)((int)puVar33 + -1);
            *(uint *)(puVar21 + 0x24) = puVar51[-0x11];
            *(byte **)(*puVar44 + 0x14) = pbVar18;
            (**(code **)(*puVar44 + 4))(puVar44,iVar9);
            puVar27 = puVar51;
          } while ((int)unaff_r9 < (int)puVar44[9]);
        }
        *(undefined4 *)(puVar44[0x6e] + 0x10) = 1;
        *(byte **)unaff_r8 = pbVar41;
        *(byte **)(unaff_r8 + 4) = pbVar30;
        return (undefined4 *)0x1;
      }
      if ((uint *)0x57 < puVar33) {
        uVar46 = 1 << ((uint)(puVar33 + -0x16) & 0xff);
        if ((uVar46 & 0x92) != 0) {
          uVar40 = *(undefined2 *)((int)puVar44 + 1);
          iVar9 = FUN_0c1b3c68(unaff_r7 + 0x12,unaff_r8,(byte *)((int)puVar33 + -1),uVar40);
          if (iVar9 == 0) goto code_r0x0c1ee318;
          iVar9 = unaff_r7[0x15];
          bVar57 = iVar9 < 0;
          if (bVar57) {
            iVar9 = unaff_r7[10];
          }
          if (!bVar57) {
            unaff_r7[10] = iVar9;
          }
          FUN_0c1b31e4(unaff_r9,unaff_r7[0xd]);
          puVar55 = &UNK_0c1eebd5;
          lVar59 = FUN_0c1b3e24(unaff_r7 + 0xc,(byte *)((int)puVar33 + 1),uVar40);
          pbVar15 = (byte *)unaff_r7[0x14];
          goto code_r0x0c1ee27a;
        }
        if ((uVar46 & 0x48) != 0) {
          uVar40 = *(undefined2 *)((int)puVar44 + 1);
          goto code_r0x0c1ee318;
        }
        if ((int)(uVar46 << 0x1f) < 0) {
          uVar4 = *(ushort *)((int)puVar44 + 1);
          puVar33 = (uint *)(uint)uVar4;
          if (puVar33 < (uint *)0x100) {
            puVar44 = (uint *)0xe;
            unaff_r7[5] = (int)(unaff_r7 + 0x12);
            iVar9 = FUN_0c1b3c68(unaff_r7 + 0x12,unaff_r8,0x9190,0x59);
            if ((iVar9 == 0) && (iVar9 = FUN_0c1b3c68(unaff_r7[5],unaff_r8,0x8f8e,0x11), iVar9 == 0)
               ) {
              iVar9 = FUN_0c1b3c68(unaff_r7[5],unaff_r8,4,0x9d);
              if (iVar9 == 0) {
                iVar9 = FUN_0c1b3c68(unaff_r7[5],unaff_r8,1,0x9d);
                if (iVar9 == 0) {
                  iVar9 = FUN_0c1b3c68(unaff_r7[5],unaff_r8,0x5e5b58);
                  if (iVar9 == 0) {
                    FUN_0c1b31e4(unaff_r9,unaff_r7[0xd],unaff_r7[10]);
                    puVar55 = &UNK_0c1f016d;
                    lVar59 = FUN_0c1b3e24(unaff_r7 + 0xc,0x58,puVar33);
                    goto code_r0x0c1ee27a;
                  }
                  if (-1 < unaff_r7[0x15]) {
                    unaff_r7[10] = unaff_r7[0x15];
                  }
                  FUN_0c1b31e4(unaff_r9,unaff_r7[0xd],unaff_r7[10]);
                  FUN_0c1b3e24(unaff_r7 + 0xc,unaff_r7[0x16],unaff_r7[0x17]);
                }
                else {
                  if (-1 < unaff_r7[0x15]) {
                    unaff_r7[10] = unaff_r7[0x15];
                  }
                  FUN_0c1b31e4(unaff_r9,unaff_r7[0xd],unaff_r7[10]);
                  system_tz(unaff_r7 + 0xc,unaff_r7[0x18]);
                }
              }
              else {
                iVar9 = unaff_r7[0x15];
                bVar57 = iVar9 < 0;
                if (bVar57) {
                  iVar9 = unaff_r7[10];
                }
                if (!bVar57) {
                  unaff_r7[10] = iVar9;
                }
                FUN_0c1b31e4(unaff_r9,unaff_r7[0xd]);
                iVar9 = unaff_r7[0x1a];
                if (iVar9 == 0x31) {
                  FUN_0c21a21c(unaff_r7 + 0xc,0xbf);
                }
                else {
                  FUN_0c21a21c(unaff_r7 + 0xc,4);
                  unaff_r7[0xb] = iVar9;
                  FUN_0c21a158(unaff_r7 + 0xc,unaff_r7 + 0xb,4);
                }
              }
              uVar34 = 0x94;
            }
            else {
              iVar9 = unaff_r7[0x15];
              if (iVar9 < 0) {
                iVar9 = unaff_r7[10];
              }
              else {
                unaff_r7[10] = iVar9;
              }
              FUN_0c1b31e4(unaff_r9,unaff_r7[0xd],iVar9);
              if (unaff_r7[0x16] == 0x8f) {
                uVar34 = 0x93;
              }
              else if (unaff_r7[0x16] == 0x91) {
                uVar34 = 0x93;
              }
              else {
                uVar34 = 0x92;
              }
            }
            FUN_0c21a21c(unaff_r7 + 0xc,uVar34);
            puVar55 = &UNK_0c1eeb81;
            lVar59 = FUN_0c21a21c(unaff_r7 + 0xc,(char)uVar4);
            pbVar15 = (byte *)unaff_r7[0x14];
            goto code_r0x0c1ee27a;
          }
        }
        goto code_r0x0c1ee310;
      }
      if (0x40 < ((uint)((int)puVar33 + -1) & 0xff)) goto code_r0x0c1ee310;
      switch((byte *)((int)puVar33 + -1)) {
      case (byte *)0x0:
        puVar33 = *(uint **)((int)puVar44 + 1);
        piVar12 = unaff_r7 + 0x12;
        if ((puVar33 == (uint *)0x80000000) || (puVar33 == (uint *)0x0)) {
          unaff_r7[5] = (int)piVar12;
        }
        else {
          unaff_r7[5] = (int)piVar12;
          iVar9 = FUN_0c1b3c68(piVar12,unaff_r8,0x8c,0xffffffff);
          if (iVar9 != 0) {
            if (-1 < unaff_r7[0x15]) {
              unaff_r7[10] = unaff_r7[0x15];
            }
            puVar55 = &UNK_0c1ef0e3;
            lVar59 = FUN_0c1b3c68(unaff_r7[5],unaff_r7[0x14],0xe,0xffffffff);
            if ((int)lVar59 != 0) goto code_r0x0c1ee428;
            FUN_0c1b31e4(unaff_r9,unaff_r7[0xd],unaff_r7[10]);
            puVar55 = &UNK_0c1ef0fd;
            lVar59 = system_tz(unaff_r7 + 0xc,-(int)puVar33);
            goto code_r0x0c1ee430;
          }
        }
        puVar55 = &UNK_0c1ee4d5;
        lVar59 = FUN_0c1b3c68(unaff_r7[5],unaff_r8,0xe,0xffffffff);
        if ((int)lVar59 == 0) {
          puVar55 = &UNK_0c1ee4e9;
          iVar9 = FUN_0c1b3c68(unaff_r7[5],unaff_r8,0x6a69,0xffffffff);
          if (iVar9 == 0) {
            FUN_0c1b31e4(unaff_r9,unaff_r7[0xd],unaff_r7[10]);
            puVar55 = &UNK_0c1efd13;
            lVar59 = system_tz(unaff_r7 + 0xc,puVar33);
            break;
          }
          if (puVar33 != (uint *)0x0) {
            puVar33 = (uint *)0x1;
          }
code_r0x0c1eee34:
          unaff_r8 = (byte *)unaff_r7[0x14];
          if (-1 < unaff_r7[0x15]) {
            unaff_r7[10] = unaff_r7[0x15];
          }
          iVar10 = unaff_r7[0x18];
          pbVar15 = unaff_r8;
          if ((uint *)(unaff_r7[0x16] + -0x69) == puVar33) {
            unaff_r7[0xb] = -1;
            pbVar41 = (byte *)FUN_0c1b59f4(unaff_r9,iVar10,unaff_r7 + 9,unaff_r7 + 0xb);
            puVar33 = (uint *)unaff_r7[0x12];
            if ((int)unaff_r8 < unaff_r7[0x13]) {
              pbVar31 = unaff_r8 + 1 + (int)puVar33;
              pbVar30 = unaff_r8;
              do {
                pbVar30 = pbVar30 + 5;
                bVar2 = pbVar31[-1];
                if (bVar2 != 0xc0) {
                  if (bVar2 == 0xb4) {
                    if (pbVar41 != *(byte **)pbVar31) goto code_r0x0c1ee980;
                  }
                  else if ((bVar2 != 0x6b) ||
                          (puVar33 = (uint *)((int)puVar33 + (int)pbVar30),
                          pbVar41 != (byte *)puVar33[-1])) break;
                  puVar55 = &UNK_0c1ef1ef;
                  lVar59 = FUN_0c1b4584(unaff_r9,pbVar41,0xffffffff);
                  goto code_r0x0c1ee27a;
                }
code_r0x0c1ee980:
                pbVar31 = pbVar31 + 5;
              } while ((int)pbVar30 < unaff_r7[0x13]);
            }
            puVar33 = (uint *)unaff_r7[9];
            puVar44 = (uint *)unaff_r7[10];
            if (((uint *)0x1 < puVar33 + -10) && (puVar33 != (uint *)0x2f)) {
              pbVar30 = (byte *)unaff_r9[0x56];
              uVar26 = unaff_r7[0xd];
              if ((pbVar30 != (byte *)0x0) &&
                 (uVar46 = unaff_r9[0x58], (int)uVar46 < (int)unaff_r9[0x57])) {
                puVar33 = (uint *)0x6b;
                goto code_r0x0c1ee808;
              }
              goto code_r0x0c1ef150;
            }
            FUN_0c1b4584(unaff_r9,pbVar41,0xffffffff);
            FUN_0c1b31e4(unaff_r9,unaff_r7[0xd],puVar44);
            FUN_0c21a21c(unaff_r7 + 0xc,(uint)puVar33 & 0xff);
            puVar55 = &UNK_0c1ef13b;
            lVar59 = FUN_0c1b57a4(unaff_r9,puVar51,unaff_r7[6],unaff_r8);
            pbVar15 = (byte *)lVar59;
          }
          else {
            if ((iVar10 < 0) || ((int)unaff_r9[0x4b] <= iVar10)) goto code_r0x0c1efd1e;
            lVar59 = CONCAT44(iVar10 * 5,iVar9);
            pbVar30 = (byte *)(*(int *)(unaff_r9[0x49] + iVar10 * 0x14) + -1);
            *(byte **)(unaff_r9[0x49] + iVar10 * 0x14) = pbVar30;
            if ((int)pbVar30 < 0) {
              uVar46 = 0;
              FUN_0c124180(0x2cb3a3ec,0x556c);
              uVar26 = extraout_r1;
code_r0x0c1eee80:
              if (puVar44 != (uint *)unaff_r9[0x59]) {
                *(uint *)(pbVar30 + uVar46 * 8) = uVar26;
                *(uint **)(unaff_r9[0x56] + unaff_r9[0x58] * 8 + 4) = puVar44;
                unaff_r9[0x59] = (uint)puVar44;
                unaff_r9[0x5a] = uVar26;
                pbVar30 = (byte *)(unaff_r9[0x58] + 1);
                unaff_r9[0x58] = (uint)pbVar30;
              }
              goto code_r0x0c1ee812;
            }
          }
        }
        else {
code_r0x0c1ee428:
          if (-1 < unaff_r7[0x15]) {
            unaff_r7[10] = unaff_r7[0x15];
          }
code_r0x0c1ee430:
          pbVar15 = (byte *)unaff_r7[0x14];
        }
        break;
      case (byte *)0x1:
      case (byte *)0x2:
        uVar46 = *(uint *)((int)puVar44 + 1);
        if (0xff < (int)uVar46) goto code_r0x0c1ee310;
        FUN_0c1b31e4(unaff_r9,unaff_r7[0xd],unaff_r7[10]);
        FUN_0c21a21c(unaff_r7 + 0xc,(uint)((int)puVar33 + -0x45) & 0xff);
        puVar55 = &UNK_0c1eeecd;
        lVar59 = FUN_0c21a21c(unaff_r7 + 0xc,uVar46 & 0xff);
        break;
      case (byte *)0x3:
        puVar33 = *(uint **)((int)puVar44 + 1);
        puVar55 = &UNK_0c1ee49b;
        lVar59 = FUN_0c1b3c68(unaff_r7 + 0x12,unaff_r8,0xe,0xffffffff);
        if ((int)lVar59 != 0) {
          if (0xd3 < (int)puVar33) {
            puVar55 = &UNK_0c1ee4af;
            lVar59 = FUN_0c1b64b4(*(undefined4 *)(unaff_r7[7] + 0x10),puVar33);
          }
          goto code_r0x0c1ee428;
        }
        if (puVar33 == (uint *)0x31) {
          FUN_0c1b31e4(unaff_r9,unaff_r7[0xd],unaff_r7[10]);
          puVar55 = &UNK_0c1eeeed;
          lVar59 = FUN_0c21a21c(unaff_r7 + 0xc,0xbf);
          break;
        }
      default:
        goto code_r0x0c1ee310;
      case (byte *)0x5:
        unaff_r7[5] = (int)(unaff_r7 + 0x12);
        puVar55 = &UNK_0c1ee423;
        lVar59 = FUN_0c1b3c68(unaff_r7 + 0x12,unaff_r8,0xe,0xffffffff);
        if ((int)lVar59 != 0) goto code_r0x0c1ee428;
        puVar33 = (uint *)FUN_0c1b3c68(unaff_r7[5],unaff_r8,0x28,0xffffffff);
        if (puVar33 == (uint *)0x0) {
          puVar55 = &UNK_0c1efd59;
          iVar9 = FUN_0c1b3c68(unaff_r7[5],unaff_r8,0x6a69,0xffffffff);
          if (iVar9 != 0) goto code_r0x0c1eee34;
          iVar9 = FUN_0c1b3c68(unaff_r7[5],unaff_r8,0xab,0xffffffff);
          if (iVar9 == 0) {
            iVar9 = FUN_0c1b3c68(unaff_r7[5],unaff_r8,0xac,0x6a69);
            if (iVar9 != 0) {
              if (-1 < unaff_r7[0x15]) {
                unaff_r7[10] = unaff_r7[0x15];
              }
              puVar44 = (uint *)unaff_r7[10];
              FUN_0c1b31e4(unaff_r9,unaff_r7[0xd],puVar44);
              uVar34 = 0xf0;
              goto code_r0x0c1ef014;
            }
            goto code_r0x0c1ee310;
          }
          iVar9 = unaff_r7[0x15];
          bVar57 = iVar9 < 0;
          if (bVar57) {
            iVar9 = unaff_r7[10];
          }
          if (!bVar57) {
            unaff_r7[10] = iVar9;
          }
          FUN_0c1b31e4(unaff_r9,unaff_r7[0xd]);
          puVar55 = &UNK_0c1efd91;
          lVar59 = FUN_0c21a21c(unaff_r7 + 0xc,0xf0);
          pbVar15 = (byte *)unaff_r7[0x14];
        }
        else {
          iVar9 = unaff_r7[0x15];
          bVar57 = iVar9 < 0;
          if (bVar57) {
            iVar9 = unaff_r7[10];
          }
          if (!bVar57) {
            unaff_r7[10] = iVar9;
          }
          FUN_0c1b31e4(unaff_r9,unaff_r7[0xd]);
          puVar55 = &UNK_0c1eefdb;
          lVar59 = FUN_0c21a21c(unaff_r7 + 0xc,0x29);
          pbVar15 = (byte *)unaff_r7[0x14];
        }
        break;
      case (byte *)0x6:
        unaff_r7[5] = (int)(unaff_r7 + 0x12);
        iVar9 = FUN_0c1b3c68(unaff_r7 + 0x12,unaff_r8,0xab,0xffffffff);
        if (iVar9 == 0) {
          iVar9 = FUN_0c1b3c68(unaff_r7[5],unaff_r8,0xac,0x6a69);
          if (iVar9 == 0) goto code_r0x0c1eee14;
          puVar44 = (uint *)unaff_r7[0x15];
          bVar57 = (int)puVar44 < 0;
          if (bVar57) {
            puVar44 = (uint *)unaff_r7[10];
          }
          if (!bVar57) {
            unaff_r7[10] = (int)puVar44;
          }
          FUN_0c1b31e4(unaff_r9,unaff_r7[0xd],puVar44);
          uVar34 = 0xf1;
code_r0x0c1ef014:
          FUN_0c21a21c(unaff_r7 + 0xc,uVar34);
          pbVar30 = (byte *)unaff_r9[0x56];
          unaff_r8 = (byte *)unaff_r7[0x14];
          pbVar41 = (byte *)unaff_r7[0x18];
          puVar33 = (uint *)(unaff_r7[0x16] ^ 3);
          if ((pbVar30 != (byte *)0x0) &&
             (uVar46 = unaff_r9[0x58], (int)uVar46 < (int)unaff_r9[0x57])) {
            uVar26 = unaff_r7[0xd];
code_r0x0c1ee808:
            if (unaff_r9[0x5a] <= uVar26) goto code_r0x0c1eee80;
          }
code_r0x0c1ee812:
          if (puVar33 == (uint *)0x6b) {
code_r0x0c1ef150:
            pbVar30 = unaff_r8;
            unaff_r8 = (byte *)FUN_0c1b57a4(unaff_r9,puVar51,unaff_r7[6]);
            puVar33 = (uint *)0x6b;
          }
          pbVar15 = unaff_r8;
          if ((-1 < (int)pbVar41) && (pbVar30 = (byte *)unaff_r9[0x4b], (int)pbVar41 < (int)pbVar30)
             ) {
            uVar26 = unaff_r9[0x55];
            uVar46 = unaff_r9[0x53];
            unaff_r9[0x55] = uVar26 + 1;
            iVar9 = uVar46 + uVar26 * 0x10;
            uVar58 = CONCAT44(uVar46,iVar9);
            pbVar30 = (byte *)(uVar26 * 0x10);
            *(uint **)(pbVar30 + uVar46) = puVar33;
            *(undefined4 *)(iVar9 + 4) = 4;
            puVar44 = (uint *)unaff_r7[0xd];
            iVar10 = unaff_r7[4];
            *(byte **)(iVar9 + 0xc) = pbVar41;
            pbVar41 = (byte *)(iVar10 + (int)pbVar41 * 0x14);
            *(byte **)(iVar9 + 8) = (byte *)((int)puVar44 + 1);
            if (*(int *)(pbVar41 + 0xc) != -1) {
              puVar44 = (uint *)((*(int *)(pbVar41 + 0xc) - (int)puVar44) + -1);
              if (puVar44 != (uint *)(int)(char)puVar44) {
                if ((puVar44 != (uint *)(int)(short)puVar44) || (puVar33 != (uint *)0x6b))
                goto code_r0x0c1ee872;
                puVar33 = (uint *)0x2;
                pbVar30 = pbVar30 + uVar46;
                pbVar30[0] = 0xeb;
                pbVar30[1] = 0;
                pbVar30[2] = 0;
                pbVar30[3] = 0;
                *(undefined4 *)(iVar9 + 4) = 2;
                FUN_0c21a21c(unaff_r7 + 0xc,0xeb);
                *(short *)(unaff_r7 + 0xb) = (short)puVar44;
                puVar55 = &UNK_0c1ef269;
                lVar59 = FUN_0c21a158(unaff_r7 + 0xc,unaff_r7 + 0xb,2);
                break;
              }
              goto code_r0x0c1ef176;
            }
            iVar10 = (*(int *)(pbVar41 + 8) - (int)pbVar18) + -1;
            if (iVar10 < 0x80) {
              if ((byte *)((int)puVar33 + -0x69) < (byte *)0x3) {
                puVar44 = (uint *)0x1;
                *(undefined4 *)(iVar9 + 4) = 1;
                *(byte **)(pbVar30 + uVar46) = (byte *)((int)puVar33 + 0x7f);
                FUN_0c21a21c(unaff_r7 + 0xc,(uint)((int)puVar33 + 0x7f) & 0xff);
                FUN_0c21a21c(unaff_r7 + 0xc,0);
                puVar33 = (uint *)(unaff_r7[0xd] + -1);
                puVar55 = &UNK_0c1eef91;
                lVar59 = FUN_0c1d3ac4(unaff_r7[7],0xc);
                puVar11 = (undefined4 *)lVar59;
                if (puVar11 == (undefined4 *)0x0) goto code_r0x0c1efcda;
                puVar11[1] = puVar33;
                puVar11[2] = 1;
                *puVar11 = *(undefined4 *)(pbVar41 + 0x10);
                *(undefined4 **)(pbVar41 + 0x10) = puVar11;
                break;
              }
              goto code_r0x0c1ee872;
            }
            if ((0x7fff < iVar10) || (puVar33 != (uint *)0x6b)) goto code_r0x0c1ee872;
            puVar33 = (uint *)0x2;
            pbVar30 = pbVar30 + uVar46;
            pbVar30[0] = 0xeb;
            pbVar30[1] = 0;
            pbVar30[2] = 0;
            pbVar30[3] = 0;
            *(undefined4 *)(iVar9 + 4) = 2;
            FUN_0c21a21c(unaff_r7 + 0xc,0xeb);
            *(undefined2 *)(unaff_r7 + 0xb) = 0;
            FUN_0c21a158(unaff_r7 + 0xc,unaff_r7 + 0xb,2);
            puVar44 = (uint *)(unaff_r7[0xd] + -2);
            puVar55 = &UNK_0c1eed91;
            lVar59 = FUN_0c1d3ac4(unaff_r7[7],0xc);
            puVar11 = (undefined4 *)lVar59;
            if (puVar11 != (undefined4 *)0x0) {
              puVar11[1] = puVar44;
              puVar11[2] = 2;
              *puVar11 = *(undefined4 *)(pbVar41 + 0x10);
              *(undefined4 **)(pbVar41 + 0x10) = puVar11;
              break;
            }
code_r0x0c1efcda:
            FUN_0c21a344(unaff_r7 + 0xc);
            goto code_r0x0c1edfc2;
          }
          uVar58 = FUN_0c124180(0x2cb3a3ec,0x7cdf,0);
code_r0x0c1ef176:
          if ((byte *)((int)puVar33 + -0x69) < (byte *)0x3) {
            puVar33 = (uint *)((int)puVar33 + 0x7f);
            *(undefined4 *)((int)uVar58 + 4) = 1;
            *(uint **)(pbVar30 + (int)((ulonglong)uVar58 >> 0x20)) = puVar33;
            FUN_0c21a21c(unaff_r7 + 0xc,(uint)puVar33 & 0xff);
            puVar55 = &UNK_0c1ef19d;
            lVar59 = FUN_0c21a21c(unaff_r7 + 0xc,(uint)puVar44 & 0xff);
          }
          else {
code_r0x0c1ee872:
            FUN_0c21a21c(unaff_r7 + 0xc,(uint)puVar33 & 0xff);
            unaff_r7[0xb] = *(int *)(pbVar41 + 0xc) - unaff_r7[0xd];
            puVar55 = &UNK_0c1ee893;
            lVar59 = FUN_0c21a158(unaff_r7 + 0xc,unaff_r7 + 0xb,4);
            if (*(int *)(pbVar41 + 0xc) == -1) {
              puVar33 = (uint *)(unaff_r7[0xd] + -4);
              puVar55 = &UNK_0c1ee8a7;
              lVar59 = FUN_0c1d3ac4(unaff_r7[7],0xc);
              puVar11 = (undefined4 *)lVar59;
              if (puVar11 == (undefined4 *)0x0) goto code_r0x0c1efcda;
              puVar11[1] = puVar33;
              puVar11[2] = 4;
              *puVar11 = *(undefined4 *)(pbVar41 + 0x10);
              *(undefined4 **)(pbVar41 + 0x10) = puVar11;
            }
          }
        }
        else {
          iVar9 = unaff_r7[0x15];
          bVar57 = iVar9 < 0;
          if (bVar57) {
            iVar9 = unaff_r7[10];
          }
          if (!bVar57) {
            unaff_r7[10] = iVar9;
          }
          FUN_0c1b31e4(unaff_r9,unaff_r7[0xd]);
          puVar55 = &UNK_0c1ee409;
          lVar59 = FUN_0c21a21c(unaff_r7 + 0xc,0xf1);
          pbVar15 = (byte *)unaff_r7[0x14];
        }
        break;
      case (byte *)0x8:
      case (byte *)0x9:
        unaff_r7[5] = (int)(unaff_r7 + 0x12);
code_r0x0c1eee14:
        puVar55 = &UNK_0c1eee25;
        iVar9 = FUN_0c1b3c68(unaff_r7[5],unaff_r8,0x6a69,0xffffffff);
        if (iVar9 != 0) {
          puVar33 = (uint *)(uint)(puVar33 == (uint *)0xa);
          goto code_r0x0c1eee34;
        }
        goto code_r0x0c1ee310;
      case (byte *)0xd:
        puVar55 = &UNK_0c1ee3c1;
        lVar59 = FUN_0c1b3c68(unaff_r7 + 0x12,unaff_r8,0x29,0xffffffff);
        if ((int)lVar59 == 0) goto code_r0x0c1ee310;
        if (-1 < unaff_r7[0x15]) {
          unaff_r7[10] = unaff_r7[0x15];
        }
        break;
      case (byte *)0x10:
        unaff_r7[5] = (int)(unaff_r7 + 0x12);
        iVar9 = FUN_0c1b3c68(unaff_r7 + 0x12,unaff_r8,0x5f5c59);
        if (iVar9 == 0) goto code_r0x0c1ee310;
        pbVar15 = (byte *)unaff_r7[0x14];
        puVar27 = (uint *)unaff_r7[0x16];
        if (-1 < unaff_r7[0x15]) {
          unaff_r7[10] = unaff_r7[0x15];
        }
        puVar44 = (uint *)((int)puVar27 + 1);
        iVar9 = FUN_0c1b3c68(unaff_r7[5],pbVar15,0xe,0xffffffff);
        if (iVar9 == 0) {
          puVar33 = (uint *)unaff_r7[10];
          puVar27 = puVar44;
        }
        else {
          puVar35 = (uint *)unaff_r7[0x15];
          bVar57 = (int)puVar35 < 0;
          if (bVar57) {
            puVar35 = (uint *)unaff_r7[10];
          }
          if (!bVar57) {
            unaff_r7[10] = (int)puVar35;
          }
          pbVar15 = (byte *)unaff_r7[0x14];
          iVar9 = FUN_0c1b3c68(unaff_r7[5],pbVar15,(byte *)((int)puVar27 + -1),unaff_r7[0x17]);
          puVar33 = puVar35;
          if (iVar9 != 0) {
            pbVar15 = (byte *)unaff_r7[0x14];
            puVar33 = (uint *)unaff_r7[0x15];
            FUN_0c1b31e4(unaff_r9,unaff_r7[0xd],puVar35);
            puVar55 = &UNK_0c1ef233;
            lVar59 = FUN_0c1b3e24(unaff_r7 + 0xc,puVar44,unaff_r7[0x17]);
            if (-1 < (int)puVar33) {
              unaff_r7[10] = (int)puVar33;
            }
            break;
          }
        }
        puVar44 = puVar27;
        FUN_0c1b31e4(unaff_r9,unaff_r7[0xd],puVar33);
        puVar55 = &UNK_0c1ee3af;
        lVar59 = FUN_0c1b3e24(unaff_r7 + 0xc,puVar44,unaff_r7[0x17]);
        break;
      case (byte *)0x14:
        iVar9 = FUN_0c1b3c68(unaff_r7 + 0x12,unaff_r8,0x3b43,0xe);
        if (iVar9 != 0) {
          iVar9 = unaff_r7[0x15];
          bVar57 = iVar9 < 0;
          if (bVar57) {
            iVar9 = unaff_r7[10];
          }
          if (!bVar57) {
            unaff_r7[10] = iVar9;
          }
          FUN_0c1b31e4(unaff_r9,unaff_r7[0xd]);
          FUN_0c21a21c(unaff_r7 + 0xc,(char)unaff_r7[0x16]);
          unaff_r7[0xb] = unaff_r7[0x1a];
          puVar55 = &UNK_0c1ee485;
          lVar59 = FUN_0c21a158(unaff_r7 + 0xc,unaff_r7 + 0xb,4);
          goto code_r0x0c1ee430;
        }
code_r0x0c1ee310:
code_r0x0c1ee22c:
        if ((((unaff_r9[0x56] != 0) && ((int)unaff_r9[0x58] < (int)unaff_r9[0x57])) &&
            (uVar46 = unaff_r7[0xd], unaff_r9[0x5a] <= uVar46)) &&
           (puVar33 = (uint *)unaff_r7[10], puVar33 != (uint *)unaff_r9[0x59])) {
          *(uint *)(unaff_r9[0x56] + unaff_r9[0x58] * 8) = uVar46;
          *(uint **)(unaff_r9[0x56] + unaff_r9[0x58] * 8 + 4) = puVar33;
          unaff_r9[0x59] = (uint)puVar33;
          unaff_r9[0x5a] = uVar46;
          unaff_r9[0x58] = unaff_r9[0x58] + 1;
        }
        puVar55 = &UNK_0c1ee27b;
        lVar59 = FUN_0c21a158(unaff_r7 + 0xc,puVar44,pbVar41);
        break;
      case (byte *)0x21:
      case (byte *)0x23:
        goto code_r0x0c1ee2b4;
      case (byte *)0x27:
      case (byte *)0x28:
      case (byte *)0x2d:
      case (byte *)0x2e:
      case (byte *)0x2f:
        pbVar15 = (byte *)FUN_0c1b57a4(unaff_r9,puVar51,unaff_r7[6],unaff_r8);
        goto code_r0x0c1ee22c;
      case (byte *)0x40:
        if (*(int *)((int)puVar44 + 1) != 0x32) goto code_r0x0c1ee310;
        FUN_0c1b31e4(unaff_r9,unaff_r7[0xd],unaff_r7[10]);
        puVar55 = &UNK_0c1ee517;
        lVar59 = FUN_0c21a21c(unaff_r7 + 0xc,0xe7);
      }
code_r0x0c1ee27a:
      pbVar18 = pbVar15;
      if (unaff_r7[6] <= (int)pbVar15) {
code_r0x0c1ee282:
        if ((int)unaff_r9[0x4b] < 1) {
code_r0x0c1ef300:
          uVar46 = unaff_r9[0x55];
          piVar12 = (int *)unaff_r9[0x53];
          if ((int)uVar46 < 1) goto code_r0x0c1ef470;
          iVar9 = 0;
          unaff_r7[6] = 0;
          goto code_r0x0c1ef35a;
        }
        iVar9 = 0;
        while (*(int *)(unaff_r7[4] + 0x10 + iVar9 * 4) == 0) {
          iVar9 = iVar9 + 5;
          if (unaff_r9[0x4b] * 5 == iVar9) goto code_r0x0c1ef300;
        }
        FUN_0c124180(0x2cb3a3ec,0x7ef7,0);
code_r0x0c1ee2b4:
        uVar40 = *(undefined2 *)((int)puVar44 + 1);
        iVar9 = FUN_0c1b3c68(unaff_r7 + 0x12,unaff_r8,0x28,0xffffffff);
        if (iVar9 == 0) {
code_r0x0c1ee318:
          FUN_0c1b31e4(unaff_r9,unaff_r7[0xd],unaff_r7[10]);
          puVar55 = &UNK_0c1ee32f;
          lVar59 = FUN_0c1b3e24(unaff_r7 + 0xc,puVar33,uVar40);
          pbVar15 = unaff_r8;
        }
        else {
          iVar9 = unaff_r7[0x15];
          bVar57 = iVar9 < 0;
          if (bVar57) {
            iVar9 = unaff_r7[10];
          }
          if (!bVar57) {
            unaff_r7[10] = iVar9;
          }
          FUN_0c1b31e4(unaff_r9,unaff_r7[0xd]);
          FUN_0c1b3e24(unaff_r7 + 0xc,(byte *)((int)puVar33 + 1),uVar40);
          puVar55 = &UNK_0c1ee2fd;
          lVar59 = FUN_0c1b57a4(unaff_r9,puVar51,unaff_r7[6],unaff_r7[0x14]);
          pbVar15 = (byte *)lVar59;
        }
        goto code_r0x0c1ee27a;
      }
    } while( true );
  }
  goto code_r0x0c1edfc2;
code_r0x0c1efd1e:
  FUN_0c124180(0x2cb3a3ec,0x5569,0);
code_r0x0c1efd2a:
  FUN_0c21a21c(unaff_r7 + 0xc,0x59);
  *(short *)(unaff_r7 + 0xb) = (short)puVar33;
  puVar55 = &UNK_0c1efd45;
  lVar59 = FUN_0c21a158(unaff_r7 + 0xc,unaff_r7 + 0xb,2);
  goto code_r0x0c1ee0c6;
FUN_0c2af700:
  piVar37[0x3f] = iVar28;
  piVar37[0x40] = iVar28;
  piVar37[0x48] = iVar9;
  piVar37[0x45] = (int)pcVar20;
  uVar1 = SUB41(pcVar20,0);
  *(undefined1 *)(piVar37 + 10) = uVar1;
  piVar37[0x4b] = (int)pcVar20;
  piVar37[0x46] = (int)pcVar20;
  *(short *)(piVar37 + 0x47) = (short)uVar46;
  *(undefined1 *)((int)piVar37 + 0x11e) = uVar1;
  piVar37[0x49] = (int)pcVar20;
  *(undefined1 *)(piVar37 + 0x4a) = uVar1;
  piVar17[3] = (int)pcVar24;
code_r0x0c2af0f4:
  while (piVar37[0x68] = 0, *(int *)(piVar37[0x6e] + 0xc) == 0) {
    puVar11 = (undefined4 *)piVar37[6];
    pbVar18 = (byte *)*puVar11;
    iVar9 = puVar11[1];
    if (iVar9 == 0) {
      iVar9 = (*(code *)puVar11[3])(piVar37);
      if (iVar9 == 0) {
        return (undefined4 *)0x0;
      }
      pbVar18 = (byte *)*puVar11;
      iVar9 = puVar11[1];
    }
    uVar46 = (uint)*pbVar18;
    if (iVar9 == 1) {
      iVar9 = (*(code *)puVar11[3])(piVar37);
      if (iVar9 == 0) {
        return (undefined4 *)0x0;
      }
      pbVar15 = (byte *)*puVar11 + 1;
      uVar26 = (uint)*(byte *)*puVar11;
      iVar9 = puVar11[1] + -1;
      if (uVar46 == 0xff) goto code_r0x0c2af1ce;
code_r0x0c2af136:
      *(undefined4 *)(*piVar37 + 0x14) = 0x35;
      *(uint *)(*piVar37 + 0x18) = uVar46;
      *(uint *)(*piVar37 + 0x1c) = uVar26;
      (**(code **)*piVar37)(piVar37);
    }
    else {
      pbVar15 = pbVar18 + 2;
      uVar26 = (uint)pbVar18[1];
      iVar9 = iVar9 + -2;
      if (uVar46 != 0xff) goto code_r0x0c2af136;
code_r0x0c2af1ce:
      if (uVar26 != 0xd8) goto code_r0x0c2af136;
    }
    piVar37[0x68] = uVar26;
    *puVar11 = pbVar15;
    puVar11[1] = iVar9;
    iVar9 = piVar37[0x68];
    if (iVar9 != 1) goto code_r0x0c2af050;
code_r0x0c2af162:
    *(undefined4 *)(*piVar37 + 0x14) = 0x5c;
    *(int *)(*piVar37 + 0x18) = piVar37[0x68];
    (**(code **)(*piVar37 + 4))(piVar37,1);
  }
  iVar9 = FUN_0c2aec10(piVar37);
  if (iVar9 == 0) {
    return (undefined4 *)0x0;
  }
  iVar9 = piVar37[0x68];
  if (iVar9 == 1) goto code_r0x0c2af162;
code_r0x0c2af050:
  switch(iVar9) {
  case 0xc0:
  case 0xc1:
    iVar9 = FUN_0c2ae760(piVar37,0);
    break;
  case 0xc2:
    iVar9 = FUN_0c2ae760(piVar37,1,0);
    break;
  case 0xc3:
  case 0xc5:
  case 0xc6:
  case 199:
  case 200:
  case 0xcb:
  case 0xcd:
  case 0xce:
  case 0xcf:
    uVar34 = 0x3c;
    goto code_r0x0c2af1a2;
  case 0xc4:
    iVar9 = FUN_0c2aed7c(piVar37);
    break;
  case 0xc9:
    iVar9 = FUN_0c2ae760(piVar37,0,1);
    break;
  case 0xca:
    iVar9 = FUN_0c2ae760(piVar37,1);
    bVar57 = iVar9 == 0;
FUN_0c2af6a8:
    if (bVar57) {
      return (undefined4 *)0x0;
    }
    goto code_r0x0c2af0f4;
  case 0xcc:
code_r0x0c2af5c8:
    puVar11 = (undefined4 *)piVar37[6];
    puVar29 = (undefined1 *)*puVar11;
    iVar9 = puVar11[1];
    if (iVar9 == 0) {
      iVar9 = (*(code *)puVar11[3])(piVar37);
      if (iVar9 == 0) {
        return (undefined4 *)0x0;
      }
      puVar29 = (undefined1 *)*puVar11;
      iVar9 = puVar11[1];
    }
    uVar1 = *puVar29;
    iVar9 = iVar9 + -1;
    if (iVar9 == 0) {
      iVar9 = (*(code *)puVar11[3])(piVar37);
      if (iVar9 == 0) {
        return (undefined4 *)0x0;
      }
      puVar29 = (undefined1 *)*puVar11;
      iVar9 = puVar11[1];
    }
    else {
      puVar29 = puVar29 + 1;
    }
    pbVar18 = puVar29 + 1;
    iVar9 = iVar9 + -1;
    uVar46 = (uint)CONCAT11(uVar1,*puVar29);
    piVar17 = (int *)(uVar46 - 2);
    if (0 < (int)piVar17) {
      unaff_r7[3] = (uVar46 - 4) - (uVar46 - 3 & 0xfffffffe);
      piVar12 = piVar17;
      do {
        if (iVar9 == 0) {
          iVar9 = (*(code *)puVar11[3])(piVar37);
          if (iVar9 == 0) {
            return (undefined4 *)0x0;
          }
          pbVar18 = (byte *)*puVar11;
          iVar9 = puVar11[1];
        }
        iVar9 = iVar9 + -1;
        uVar46 = (uint)*pbVar18;
        if (iVar9 == 0) {
          piVar17 = (int *)(*(code *)puVar11[3])(piVar37);
FUN_0c2af7c0:
          if (piVar17 == (int *)0x0) {
            return (undefined4 *)0x0;
          }
          pbVar15 = (byte *)*puVar11;
          iVar9 = puVar11[1];
        }
        else {
          pbVar15 = pbVar18 + 1;
        }
        pbVar18 = pbVar15 + 1;
        bVar2 = *pbVar15;
        uVar26 = (uint)bVar2;
        *(undefined4 *)(*piVar37 + 0x14) = 0x4f;
        *(uint *)(*piVar37 + 0x18) = uVar46;
        *(uint *)(*piVar37 + 0x1c) = uVar26;
        iVar9 = iVar9 + -1;
        (**(code **)(*piVar37 + 4))(piVar37,1);
        piVar12 = (int *)((int)piVar12 + -2);
        if (uVar46 < 0x20) {
          if (0xf < (int)uVar46) goto code_r0x0c2af674;
          *(char *)((int)piVar37 + uVar46 + 0xe4) = (char)(uVar26 & 0xf);
          *(byte *)((int)piVar37 + uVar46 + 0xf4) = bVar2 >> 4;
          if ((uint)(bVar2 >> 4) < (uVar26 & 0xf)) {
            *(undefined4 *)(*piVar37 + 0x14) = 0x1d;
            *(uint *)(*piVar37 + 0x18) = uVar26;
            (**(code **)*piVar37)(piVar37);
          }
        }
        else {
          *(undefined4 *)(*piVar37 + 0x14) = 0x1c;
          *(uint *)(*piVar37 + 0x18) = uVar46;
          (**(code **)*piVar37)(piVar37);
code_r0x0c2af674:
          *(byte *)((int)piVar37 + uVar46 + 0xf4) = bVar2;
        }
        piVar17 = (int *)unaff_r7[3];
      } while (piVar12 != piVar17);
    }
    if (piVar17 != (int *)0x0) {
      *(undefined4 *)(*piVar37 + 0x14) = 0xb;
      (**(code **)*piVar37)(piVar37);
    }
    *puVar11 = pbVar18;
    puVar11[1] = iVar9;
    goto code_r0x0c2af0f4;
  case 0xd0:
  case 0xd1:
  case 0xd2:
  case 0xd3:
  case 0xd4:
  case 0xd5:
  case 0xd6:
  case 0xd7:
    goto code_r0x0c2af162;
  case 0xd8:
    goto code_r0x0c2af6ae;
  case 0xd9:
    *(undefined4 *)(*piVar37 + 0x14) = 0x55;
    (**(code **)(*piVar37 + 4))(piVar37,1);
    piVar37[0x68] = 0;
    return (undefined4 *)0x2;
  case 0xda:
    piVar12 = (int *)piVar37[6];
    pbVar18 = (byte *)*piVar12;
    iVar10 = piVar12[1];
    if (*(int *)(piVar37[0x6e] + 0x10) == 0) {
      *(undefined4 *)(*piVar37 + 0x14) = 0x3e;
      (**(code **)*piVar37)(piVar37);
    }
    if (iVar10 == 0) {
      iVar9 = (*(code *)piVar12[3])(piVar37);
      if (iVar9 == 0) {
        return (undefined4 *)0x0;
      }
      pbVar18 = (byte *)*piVar12;
      iVar10 = piVar12[1];
    }
    iVar9 = (uint)*pbVar18 * 0x100;
    if (iVar10 == 1) {
      iVar10 = (*(code *)piVar12[3])(piVar37);
      if (iVar10 == 0) {
        return (undefined4 *)0x0;
      }
FUN_0c2af794:
      pbVar15 = (byte *)*piVar12;
      iVar10 = piVar12[1] + -1;
      iVar9 = (uint)*pbVar15 + iVar9;
    }
    else {
      iVar10 = iVar10 + -2;
      pbVar15 = pbVar18 + 1;
      iVar9 = (uint)pbVar18[1] + iVar9;
    }
    if (iVar10 == 0) {
      iVar10 = (**(code **)((int)piVar12 + 0xc))(piVar37);
      if (iVar10 == 0) {
        return (undefined4 *)0x0;
      }
      pbVar15 = (byte *)*piVar12;
      iVar10 = *(int *)((int)piVar12 + 4);
    }
    else {
      pbVar15 = (byte *)((int)pbVar15 + 1);
    }
    iVar10 = iVar10 + -1;
    pbVar18 = pbVar15 + 1;
    uVar46 = (uint)*pbVar15;
    *(undefined4 *)(*piVar37 + 0x14) = 0x67;
    *(uint *)(*piVar37 + 0x18) = uVar46;
    pcVar20 = *(code **)(*piVar37 + 4);
    unaff_r7[1] = uVar46;
    (*pcVar20)(piVar37,1);
    if (iVar9 == (uVar46 + 3) * 2) {
      iVar9 = unaff_r7[1];
      if (iVar9 == 0) {
        *(undefined4 *)(*piVar37 + 0x14) = 0xb;
        (**(code **)*piVar37)(piVar37);
        iVar9 = unaff_r7[1];
        piVar37[0x52] = iVar9;
        piVar37[0x53] = iVar9;
        piVar37[0x54] = iVar9;
        piVar37[0x55] = iVar9;
        piVar37[0x56] = iVar9;
        goto code_r0x0c2af560;
      }
      if (4 < iVar9) {
        *(undefined4 *)(*piVar37 + 0x14) = 0xb;
        (**(code **)*piVar37)(piVar37);
        iVar9 = unaff_r7[1];
      }
      piVar37[0x52] = iVar9;
      piVar37[0x53] = 0;
      piVar37[0x54] = 0;
      piVar37[0x55] = 0;
      piVar37[0x56] = 0;
    }
    else {
      *(undefined4 *)(*piVar37 + 0x14) = 0xb;
      (**(code **)*piVar37)(piVar37);
      iVar9 = unaff_r7[1];
      piVar37[0x54] = 0;
      piVar37[0x55] = 0;
      piVar37[0x52] = iVar9;
      piVar37[0x53] = 0;
      piVar37[0x56] = 0;
      if (iVar9 == 0) goto code_r0x0c2af560;
    }
    iVar9 = 0;
    unaff_r7[3] = (int)(piVar37 + 0x52);
    do {
      if (iVar10 == 0) {
        iVar10 = (**(code **)((int)piVar12 + 0xc))(piVar37);
        if (iVar10 == 0) {
          return (undefined4 *)0x0;
        }
        pbVar18 = (byte *)*piVar12;
        iVar10 = *(int *)((int)piVar12 + 4);
      }
      iVar10 = iVar10 + -1;
      uVar46 = (uint)*pbVar18;
      if (iVar10 == 0) {
        iVar10 = (**(code **)((int)piVar12 + 0xc))(piVar37);
        if (iVar10 == 0) {
          return (undefined4 *)0x0;
        }
        pbVar15 = (byte *)*piVar12;
        iVar10 = *(int *)((int)piVar12 + 4);
      }
      else {
        pbVar15 = pbVar18 + 1;
      }
      iVar10 = iVar10 + -1;
      iVar28 = piVar37[9];
      puVar33 = (uint *)piVar37[0x36];
      pbVar18 = pbVar15 + 1;
      uVar26 = (uint)*pbVar15;
      puVar51 = puVar33;
      if (iVar28 < 1) {
code_r0x0c2af4ce:
        *(undefined4 *)(*piVar37 + 0x14) = 5;
        iVar28 = *piVar37;
        unaff_r7[2] = uVar26;
        *(uint *)(iVar28 + 0x18) = uVar46;
        (**(code **)*piVar37)(piVar37);
        uVar26 = unaff_r7[2];
      }
      else {
        if (uVar46 == *puVar33) {
          if (piVar37[0x53] == 0) goto code_r0x0c2af4e4;
          puVar51 = puVar33 + 0x15;
          if (iVar28 != 1) goto code_r0x0c2af49a;
          goto code_r0x0c2af4ce;
        }
        puVar51 = puVar33 + 0x15;
        if (iVar28 == 1) goto code_r0x0c2af4ce;
code_r0x0c2af49a:
        puVar51 = puVar33 + 0x15;
        if ((uVar46 != *puVar51) || (piVar37[0x54] != 0)) {
          puVar51 = puVar33 + 0x2a;
          if (iVar28 != 2) {
            if ((uVar46 == puVar33[0x2a]) && (piVar37[0x55] == 0)) goto code_r0x0c2af4e4;
            puVar51 = puVar33 + 0x3f;
            if (iVar28 != 3) {
              if ((uVar46 == puVar33[0x3f]) && (piVar37[0x56] == 0)) goto code_r0x0c2af4e4;
              puVar51 = puVar33 + 0x54;
            }
          }
          goto code_r0x0c2af4ce;
        }
      }
code_r0x0c2af4e4:
      iVar28 = unaff_r7[3];
      *(undefined4 *)(iVar28 + 4) = puVar51;
      unaff_r7[3] = iVar28 + 4;
      puVar51[6] = uVar26 & 0xf;
      puVar51[5] = (int)uVar26 >> 4;
      iVar28 = *piVar37;
      *(uint *)(iVar28 + 0x18) = uVar46;
      *(uint *)(iVar28 + 0x1c) = puVar51[5];
      *(uint *)(iVar28 + 0x20) = puVar51[6];
      *(undefined4 *)(*piVar37 + 0x14) = 0x68;
      (**(code **)(*piVar37 + 4))(piVar37,1);
      if (iVar9 != 0) {
        if (puVar51 == (uint *)piVar37[0x53]) {
          *(undefined4 *)(*piVar37 + 0x14) = 5;
          *(uint *)(*piVar37 + 0x18) = uVar46;
          (**(code **)*piVar37)(piVar37);
        }
        if (iVar9 != 1) {
          if (puVar51 == (uint *)piVar37[0x54]) {
            *(undefined4 *)(*piVar37 + 0x14) = 5;
            *(uint *)(*piVar37 + 0x18) = uVar46;
            (**(code **)*piVar37)(piVar37);
          }
          if (iVar9 != 2) {
            if (puVar51 == (uint *)piVar37[0x55]) {
              *(undefined4 *)(*piVar37 + 0x14) = 5;
              *(uint *)(*piVar37 + 0x18) = uVar46;
              (**(code **)*piVar37)(piVar37);
            }
            if ((iVar9 == 4) && (puVar51 == (uint *)piVar37[0x56])) {
              *(undefined4 *)(*piVar37 + 0x14) = 5;
              *(uint *)(*piVar37 + 0x18) = uVar46;
              (**(code **)*piVar37)(piVar37);
            }
          }
        }
      }
      iVar9 = iVar9 + 1;
      if (unaff_r7[1] <= iVar9) {
code_r0x0c2af560:
        if (iVar10 == 0) {
          iVar9 = (**(code **)((int)piVar12 + 0xc))(piVar37);
          if (iVar9 == 0) {
            return (undefined4 *)0x0;
          }
          pbVar18 = (byte *)*piVar12;
          iVar10 = *(int *)((int)piVar12 + 4);
        }
        piVar37[100] = (uint)*pbVar18;
        iVar10 = iVar10 + -1;
        if (iVar10 == 0) {
          iVar9 = (**(code **)((int)piVar12 + 0xc))(piVar37);
          if (iVar9 == 0) {
            return (undefined4 *)0x0;
          }
          pbVar18 = (byte *)*piVar12;
          iVar10 = *(int *)((int)piVar12 + 4);
        }
        else {
          pbVar18 = pbVar18 + 1;
        }
        iVar10 = iVar10 + -1;
        piVar37[0x65] = (uint)*pbVar18;
        if (iVar10 == 0) {
          iVar9 = (**(code **)((int)piVar12 + 0xc))(piVar37);
          if (iVar9 == 0) {
            return (undefined4 *)0x0;
          }
          pbVar18 = (byte *)*piVar12;
          iVar10 = *(int *)((int)piVar12 + 4);
        }
        else {
          pbVar18 = pbVar18 + 1;
        }
        bVar2 = *pbVar18;
        iVar9 = *piVar37;
        piVar37[0x66] = (int)(uint)bVar2 >> 4;
        piVar37[0x67] = bVar2 & 0xf;
        *(int *)(iVar9 + 0x18) = piVar37[100];
        *(int *)(iVar9 + 0x1c) = piVar37[0x65];
        *(int *)(iVar9 + 0x20) = piVar37[0x66];
        *(int *)(iVar9 + 0x24) = piVar37[0x67];
        *(undefined4 *)(*piVar37 + 0x14) = 0x69;
        (**(code **)(*piVar37 + 4))(piVar37,1);
        *(undefined4 *)(piVar37[0x6e] + 0x14) = 0;
        piVar37[0x24] = piVar37[0x24] + 1;
        *piVar12 = (int)(pbVar18 + 1);
        *(int *)((int)piVar12 + 4) = iVar10 + -1;
        piVar37[0x68] = 0;
        return (undefined4 *)0x1;
      }
    } while( true );
  case 0xdb:
    pcVar36 = (code *)piVar37[6];
    pbVar18 = *(byte **)pcVar36;
    iVar9 = *(int *)(pcVar36 + 4);
    if (iVar9 == 0) {
      iVar9 = (**(code **)(pcVar36 + 0xc))(piVar37);
      if (iVar9 == 0) {
        return (undefined4 *)0x0;
      }
      pbVar18 = *(byte **)pcVar36;
      iVar9 = *(int *)(pcVar36 + 4);
    }
    iVar9 = iVar9 + -1;
    unaff_r9 = (uint *)((uint)*pbVar18 << 8);
    piVar17 = piVar37;
    if (iVar9 == 0) {
FUN_0c2af762:
      pcVar20 = *(code **)(pcVar36 + 0xc);
FUN_0c2af766:
      iVar9 = (*pcVar20)(piVar17);
      if (iVar9 == 0) {
        return (undefined4 *)0x0;
      }
      pbVar18 = *(byte **)pcVar36;
      iVar9 = *(int *)(pcVar36 + 4);
    }
    else {
      pbVar18 = pbVar18 + 1;
    }
    pbVar15 = pbVar18 + 1;
    iVar9 = iVar9 + -1;
    pbVar18 = (byte *)((int)unaff_r9 + (*pbVar18 - 2));
    if (0 < (int)pbVar18) {
      unaff_r7[2] = (int)pbVar18;
      do {
        pbVar18 = pbVar15;
        if (iVar9 == 0) {
          iVar9 = (**(code **)(pcVar36 + 0xc))(piVar37);
          if (iVar9 == 0) {
            return (undefined4 *)0x0;
          }
          pbVar18 = *(byte **)pcVar36;
          iVar9 = *(int *)(pcVar36 + 4);
        }
        pbVar15 = pbVar18 + 1;
        bVar2 = *pbVar18;
        *(undefined4 *)(*piVar37 + 0x14) = 0x51;
        uVar46 = bVar2 & 0xf;
        *(uint *)(*piVar37 + 0x18) = uVar46;
        iVar10 = (int)(uint)bVar2 >> 4;
        *(int *)(*piVar37 + 0x1c) = iVar10;
        pcVar20 = *(code **)(*piVar37 + 4);
        unaff_r7[3] = iVar10;
        (*pcVar20)(piVar37,1);
        iVar9 = iVar9 + -1;
        if ((bVar2 & 0xc) != 0) {
          *(undefined4 *)(*piVar37 + 0x14) = 0x1f;
          *(uint *)(*piVar37 + 0x18) = uVar46;
          (**(code **)*piVar37)(piVar37);
        }
        puVar47 = (ushort *)piVar37[uVar46 + 0x29];
        if (puVar47 == (ushort *)0x0) {
          puVar47 = (ushort *)FUN_0c2a6404(piVar37);
          piVar37[uVar46 + 0x29] = (int)puVar47;
        }
        piVar12 = (int *)0x2ccfd1d0;
        pbVar18 = pbVar15;
        if (unaff_r7[3] == 0) {
          do {
            if (iVar9 == 0) {
              iVar9 = (**(code **)(pcVar36 + 0xc))(piVar37);
              if (iVar9 == 0) {
                return (undefined4 *)0x0;
              }
              pbVar18 = *(byte **)pcVar36;
              iVar9 = *(int *)(pcVar36 + 4);
            }
            piVar17 = piVar12 + 1;
            pbVar15 = pbVar18 + 1;
            iVar9 = iVar9 + -1;
            puVar47[*piVar12] = (ushort)*pbVar18;
            pbVar18 = pbVar15;
            piVar12 = piVar17;
          } while (piVar17 != (int *)0x2ccfd2d0);
          iVar10 = *piVar37;
          if (1 < *(int *)(iVar10 + 0x68)) {
code_r0x0c2af95c:
            puVar48 = puVar47;
            while( true ) {
              *(uint *)(iVar10 + 0x18) = (uint)*puVar48;
              *(uint *)(iVar10 + 0x1c) = (uint)puVar48[1];
              *(uint *)(iVar10 + 0x20) = (uint)puVar48[2];
              *(uint *)(iVar10 + 0x24) = (uint)puVar48[3];
              *(uint *)(iVar10 + 0x28) = (uint)puVar48[4];
              *(uint *)(iVar10 + 0x2c) = (uint)puVar48[5];
              *(uint *)(iVar10 + 0x30) = (uint)puVar48[6];
              *(uint *)(iVar10 + 0x34) = (uint)puVar48[7];
              *(undefined4 *)(*piVar37 + 0x14) = 0x5d;
              (**(code **)(*piVar37 + 4))(piVar37,2);
              if (puVar48 + 8 == puVar47 + 0x40) break;
              iVar10 = *piVar37;
              puVar48 = puVar48 + 8;
            }
            if (unaff_r7[3] != 0) goto code_r0x0c2af902;
          }
          pbVar18 = (byte *)(unaff_r7[2] + -0x41);
          unaff_r7[2] = (int)pbVar18;
        }
        else {
          do {
            if (iVar9 == 0) {
              iVar9 = (**(code **)(pcVar36 + 0xc))(piVar37);
              if (iVar9 == 0) {
                return (undefined4 *)0x0;
              }
              pbVar15 = *(byte **)pcVar36;
              iVar9 = *(int *)(pcVar36 + 4);
            }
            bVar2 = *pbVar15;
            iVar9 = iVar9 + -1;
            pbVar18 = pbVar15 + 1;
            if (iVar9 == 0) {
              iVar9 = (**(code **)(pcVar36 + 0xc))(piVar37);
              if (iVar9 == 0) {
                return (undefined4 *)0x0;
              }
              pbVar18 = *(byte **)pcVar36;
              iVar9 = *(int *)(pcVar36 + 4);
            }
            piVar17 = piVar12 + 1;
            pbVar15 = pbVar18 + 1;
            iVar9 = iVar9 + -1;
            puVar47[*piVar12] = CONCAT11(bVar2,*pbVar18);
            piVar12 = piVar17;
          } while (piVar17 != (int *)0x2ccfd2d0);
          iVar10 = *piVar37;
          if (1 < *(int *)(iVar10 + 0x68)) goto code_r0x0c2af95c;
code_r0x0c2af902:
          pbVar18 = (byte *)(unaff_r7[2] + -0x81);
          unaff_r7[2] = (int)pbVar18;
        }
      } while (0 < (int)pbVar18);
    }
    if (pbVar18 != (byte *)0x0) {
      *(undefined4 *)(*piVar37 + 0x14) = 0xb;
      (**(code **)*piVar37)(piVar37);
    }
    *(byte **)pcVar36 = pbVar15;
    *(int *)(pcVar36 + 4) = iVar9;
    goto code_r0x0c2af0f4;
  case 0xdc:
    iVar9 = FUN_0c2aeb8c(piVar37);
    break;
  case 0xdd:
    goto code_r0x0c2af20a;
  default:
    uVar34 = 0x44;
code_r0x0c2af1a2:
    *(undefined4 *)(*piVar37 + 0x14) = uVar34;
    *(int *)(*piVar37 + 0x18) = piVar37[0x68];
    (**(code **)*piVar37)(piVar37);
    goto code_r0x0c2af0f4;
  case 0xe0:
  case 0xe1:
  case 0xe2:
  case 0xe3:
  case 0xe4:
  case 0xe5:
  case 0xe6:
  case 0xe7:
  case 0xe8:
  case 0xe9:
  case 0xea:
  case 0xeb:
  case 0xec:
  case 0xed:
  case 0xee:
  case 0xef:
    iVar9 = (**(code **)(piVar37[0x6e] + (iVar9 + -0xd8) * 4))(piVar37);
    break;
  case 0xfe:
    iVar9 = (**(code **)(piVar37[0x6e] + 0x1c))(piVar37);
  }
  if (iVar9 == 0) {
    return (undefined4 *)0x0;
  }
  goto code_r0x0c2af0f4;
code_r0x0c2af20a:
  puVar11 = (undefined4 *)piVar37[6];
  puVar29 = (undefined1 *)*puVar11;
  iVar9 = puVar11[1];
  if (iVar9 == 0) {
    iVar9 = (*(code *)puVar11[3])(piVar37);
    if (iVar9 == 0) {
      return (undefined4 *)0x0;
    }
    puVar29 = (undefined1 *)*puVar11;
    iVar9 = puVar11[1];
  }
  uVar1 = *puVar29;
  iVar9 = iVar9 + -1;
  if (iVar9 == 0) {
    iVar9 = (*(code *)puVar11[3])(piVar37);
    if (iVar9 == 0) {
      return (undefined4 *)0x0;
    }
    puVar29 = (undefined1 *)*puVar11;
    iVar9 = puVar11[1];
  }
  else {
    puVar29 = puVar29 + 1;
  }
  iVar9 = iVar9 + -1;
  if (CONCAT11(uVar1,*puVar29) != 4) {
    *(undefined4 *)(*piVar37 + 0x14) = 0xb;
    (**(code **)*piVar37)(piVar37);
  }
  if (iVar9 == 0) {
    iVar9 = (*(code *)puVar11[3])(piVar37);
    if (iVar9 == 0) {
      return (undefined4 *)0x0;
    }
    puVar29 = (undefined1 *)*puVar11;
    iVar9 = puVar11[1];
  }
  else {
    puVar29 = puVar29 + 1;
  }
  uVar1 = *puVar29;
  iVar9 = iVar9 + -1;
  if (iVar9 == 0) {
    iVar9 = (*(code *)puVar11[3])(piVar37);
    if (iVar9 == 0) {
      return (undefined4 *)0x0;
    }
    puVar29 = (undefined1 *)*puVar11;
    iVar9 = puVar11[1];
  }
  else {
    puVar29 = puVar29 + 1;
  }
  uVar3 = *puVar29;
  *(undefined4 *)(*piVar37 + 0x14) = 0x52;
  *(uint *)(*piVar37 + 0x18) = (uint)CONCAT11(uVar1,uVar3);
  (**(code **)(*piVar37 + 4))(piVar37,1);
  piVar37[0x45] = (uint)CONCAT11(uVar1,uVar3);
  *puVar11 = puVar29 + 1;
  puVar11[1] = iVar9 + -1;
  goto code_r0x0c2af0f4;
code_r0x0c2af6ae:
  *(undefined4 *)(*piVar37 + 0x14) = 0x66;
  (**(code **)(*piVar37 + 4))(piVar37,1);
  piVar17 = (int *)piVar37[0x6e];
  if (piVar17[3] != 0) {
    *(undefined4 *)(*piVar37 + 0x14) = 0x3d;
    (**(code **)*piVar37)(piVar37);
    piVar17 = (int *)piVar37[0x6e];
  }
  pcVar20 = (code *)0x0;
  iVar28 = 0x1010101;
  piVar37[0x41] = 0x5050505;
  piVar37[0x42] = 0x5050505;
  piVar37[0x43] = 0x5050505;
  piVar37[0x44] = 0x5050505;
  uVar46 = 0x101;
  iVar9 = 0x10001;
  pcVar24 = (code *)0x1;
  piVar37[0x39] = 0;
  piVar37[0x3a] = 0;
  piVar37[0x3b] = 0;
  piVar37[0x3c] = 0;
  piVar37[0x3d] = 0x1010101;
  piVar37[0x3e] = 0x1010101;
  goto FUN_0c2af700;
code_r0x0c1ef8e6:
  do {
    while (*(int *)(unaff_r9[0x1d] + iVar28 * 0x10) < 0xd4) {
      iVar28 = iVar28 + 1;
      if ((int)uVar46 <= iVar28) goto code_r0x0c1ef8fa;
    }
    iVar28 = iVar28 + 1;
    FUN_0c1b64b4(*(undefined4 *)(unaff_r7[7] + 0x10));
    uVar46 = unaff_r9[0x1f];
  } while (iVar28 < (int)uVar46);
code_r0x0c1ef8fa:
  uVar26 = unaff_r9[0x22];
code_r0x0c1ef8fe:
  if (0 < (int)uVar26) {
    iVar28 = 0;
    do {
      while (*(int *)(unaff_r9[0x20] + iVar28 * 0x10) < 0xd4) {
        iVar28 = iVar28 + 1;
        if ((int)uVar26 <= iVar28) goto code_r0x0c1ef91a;
      }
      iVar28 = iVar28 + 1;
      FUN_0c1b64b4(*(undefined4 *)(unaff_r7[7] + 0x10));
      uVar26 = unaff_r9[0x22];
    } while (iVar28 < (int)uVar26);
  }
code_r0x0c1ef91a:
  if (0 < (int)unaff_r9[0x50]) {
    iVar28 = 0;
    do {
      while( true ) {
        iVar50 = unaff_r9[0x52] + iVar28 * 8;
        if (0xd3 < *(int *)(iVar50 + 4)) break;
        *(undefined4 *)(iVar50 + 4) = 0;
        iVar28 = iVar28 + 1;
        if ((int)unaff_r9[0x50] <= iVar28) goto code_r0x0c1ef946;
      }
      unaff_r7[6] = iVar28 << 3;
      FUN_0c1b64b4(*(undefined4 *)(unaff_r7[7] + 0x10));
      iVar28 = iVar28 + 1;
      *(undefined4 *)(unaff_r9[0x52] + unaff_r7[6] + 4) = 0;
    } while (iVar28 < (int)unaff_r9[0x50]);
  }
code_r0x0c1ef946:
  uVar46 = unaff_r9[0x1f];
code_r0x0c1ef94a:
  *(short *)((int)puVar11 + 0x2a) = (short)uVar46;
  iVar50 = unaff_r7[7];
  *(short *)(puVar11 + 10) = (short)unaff_r9[0x22];
  *(short *)(puVar11 + 0xb) = (short)unaff_r9[0x23];
  iVar28 = *(int *)(iVar50 + 0x10);
  (**(code **)(iVar28 + 4))(iVar28 + 0x10,unaff_r9[0x20]);
  iVar28 = *(int *)(iVar50 + 0x10);
  (**(code **)(iVar28 + 4))(iVar28 + 0x10,unaff_r9[0x1d]);
code_r0x0c1ef972:
  uVar46 = unaff_r9[0x4e];
  puVar11[0xe] = uVar46;
  if (uVar46 != 0) {
    puVar11[0xd] = (int)puVar11 + iVar10;
    func_0x0c4c8db0((int)puVar11 + iVar10,unaff_r9[0x4d],uVar46 << 3);
  }
  (**(code **)(*(int *)(unaff_r7[7] + 0x10) + 4))
            (*(int *)(unaff_r7[7] + 0x10) + 0x10,unaff_r9[0x4d]);
  unaff_r9[0x4d] = 0;
  *(short *)((int)puVar11 + 0x2e) = (short)iVar9;
  if ((int)((uint)*(byte *)((int)unaff_r9 + 0x6e) << 0x1e) < 0) {
    if (0xd3 < (int)unaff_r9[0x5b]) {
      FUN_0c1b64b4(*(undefined4 *)(unaff_r7[7] + 0x10));
    }
    FUN_0c21a344(unaff_r9 + 0x5d);
  }
  else {
    *(byte *)((int)puVar11 + 0x12) = *(byte *)((int)puVar11 + 0x12) | 4;
    puVar11[0x10] = unaff_r9[0x5b];
    puVar11[0x11] = unaff_r9[0x5c];
    uVar26 = unaff_r9[0x5e];
    uVar46 = (**(code **)(*(int *)(unaff_r7[7] + 0x10) + 8))
                       (*(int *)(unaff_r7[7] + 0x10) + 0x10,unaff_r9[0x5d],uVar26);
    if (uVar46 == 0) {
      if (uVar26 != 0) {
        FUN_0c1cfe3c(unaff_r7[7]);
      }
      puVar11[0x14] = 0;
      uVar46 = unaff_r9[0x5d];
    }
    puVar11[0x14] = uVar46;
    puVar11[0x13] = unaff_r9[0x5e];
    puVar11[0x15] = unaff_r9[99];
    puVar11[0x12] = unaff_r9[100];
  }
  if ((uint *)unaff_r9[0x33] != unaff_r9 + 0x34) {
    (**(code **)(*(int *)(unaff_r7[7] + 0x10) + 4))(*(int *)(unaff_r7[7] + 0x10) + 0x10);
  }
  uVar46 = unaff_r9[0x50];
  puVar11[0xf] = uVar46;
  if (uVar46 != 0) {
    puVar11[9] = (int)puVar11 + iVar14;
    func_0x0c4c8db0((int)puVar11 + iVar14,unaff_r9[0x52],uVar46 << 3);
  }
  (**(code **)(*(int *)(unaff_r7[7] + 0x10) + 4))
            (*(int *)(unaff_r7[7] + 0x10) + 0x10,unaff_r9[0x52]);
  unaff_r9[0x52] = 0;
  bVar2 = *(byte *)((int)puVar11 + 0x11);
  bVar5 = (byte)unaff_r9[0xd] & 1;
  *(byte *)((int)puVar11 + 0x11) = bVar2 & 0xfe | bVar5;
  *(byte *)((int)puVar11 + 0x11) = bVar2 & 0xfc | bVar5 | (byte)((unaff_r9[0xe] & 1) << 1);
  bVar2 = *(byte *)((int)puVar11 + 0x11);
  *(byte *)(puVar11 + 4) = *(byte *)((int)unaff_r9 + 0x6e);
  bVar5 = (byte)((unaff_r9[0x18] & 1) << 2);
  *(byte *)((int)puVar11 + 0x11) = bVar2 & 0xfb | bVar5;
  *(byte *)((int)puVar11 + 0x11) = bVar2 & 0xcb | bVar5 | (byte)(((byte)unaff_r9[0x1b] & 3) << 4);
  if ((int)unaff_r9[0x2d] < 0) {
    uVar46 = unaff_r9[0x2e];
    if (uVar46 != 0) {
      uVar46 = 1;
    }
  }
  else {
    uVar46 = 1;
  }
  bVar2 = *(byte *)((int)puVar11 + 0x11);
  bVar6 = (byte)((uVar46 & 1) << 3);
  *(byte *)((int)puVar11 + 0x11) = bVar2 & 0xf7 | bVar6;
  bVar5 = *(byte *)((int)puVar11 + 0x12);
  bVar7 = (byte)((unaff_r9[0x14] & 1) << 6);
  *(byte *)((int)puVar11 + 0x11) = bVar2 & 0xb7 | bVar6 | bVar7;
  *(byte *)((int)puVar11 + 0x11) = bVar2 & 0x37 | bVar6 | bVar7 | (byte)((unaff_r9[0x15] & 1) << 7);
  bVar7 = (byte)unaff_r9[0x16] & 1;
  *(byte *)((int)puVar11 + 0x12) = bVar5 & 0xfe | bVar7;
  bVar2 = (byte)((unaff_r9[0x17] & 1) << 1);
  *(byte *)((int)puVar11 + 0x12) = bVar5 & 0xfc | bVar7 | bVar2;
  *(byte *)((int)puVar11 + 0x12) = bVar5 & 0xf4 | bVar7 | bVar2 | (byte)((unaff_r9[0x1a] & 1) << 3);
  piVar12 = (int *)unaff_r7[7];
  *piVar12 = *piVar12 + 1;
  puVar11[0xc] = piVar12;
  iVar9 = piVar12[4];
  *(undefined1 *)(puVar11 + 1) = 1;
  piVar12 = (int *)(iVar9 + 0x50);
  iVar10 = *piVar12;
  *(undefined4 **)(iVar10 + 4) = puVar11 + 2;
  puVar11[2] = iVar10;
  puVar11[3] = piVar12;
  *(undefined4 **)(iVar9 + 0x50) = puVar11 + 2;
  if (unaff_r9[1] != 0) {
    uVar46 = unaff_r9[6];
    puVar51 = (uint *)unaff_r9[7];
    *(uint **)(uVar46 + 4) = puVar51;
    *puVar51 = uVar46;
    unaff_r9[6] = 0;
    unaff_r9[7] = 0;
  }
  (**(code **)(*(int *)(unaff_r7[7] + 0x10) + 4))(*(int *)(unaff_r7[7] + 0x10) + 0x10,unaff_r9);
  return puVar11;
code_r0x0c1ef35a:
  do {
    iVar10 = *piVar12;
    iVar9 = iVar9 + 1;
    if (iVar10 < 0x6c) {
      if (0x68 < iVar10) {
        iVar28 = 3;
        iVar14 = 0x82;
        iVar50 = 3;
        goto code_r0x0c1ef326;
      }
    }
    else if (iVar10 == 0xeb) {
      iVar28 = 1;
      iVar50 = 1;
      iVar14 = 0x80;
code_r0x0c1ef326:
      uVar26 = piVar12[2];
      iVar22 = *(int *)(unaff_r9[0x49] + piVar12[3] * 0x14 + 0xc) - uVar26;
      if ((iVar22 + 0x80 < 0 == SCARRY4(iVar22,0x80)) && (iVar22 <= iVar14)) {
        if (iVar10 == 0xeb) {
          iVar10 = 0xea;
        }
        else {
          iVar10 = iVar10 + 0x7f;
        }
        piVar12[1] = 1;
        *piVar12 = iVar10;
        *(char *)(unaff_r7[0xc] + (uVar26 - 1)) = (char)iVar10;
      }
      else {
        if ((iVar22 != (short)iVar22) || (iVar10 != 0x6b)) goto code_r0x0c1ef350;
        iVar28 = 2;
        iVar50 = 2;
        *piVar12 = 0xeb;
        piVar12[1] = 2;
        *(undefined1 *)(unaff_r7[0xc] + uVar26 + -1) = 0xeb;
      }
      iVar10 = piVar12[1] + uVar26;
      iVar10 = func_0x0c4c7d80(iVar10 + unaff_r7[0xc],iVar10 + iVar28 + unaff_r7[0xc],
                               (unaff_r7[0xd] - iVar28) - iVar10);
      unaff_r7[6] = unaff_r7[6] + 1;
      uVar46 = unaff_r9[0x4b];
      unaff_r7[0xd] = unaff_r7[0xd] - iVar28;
      if (0 < (int)uVar46) {
        iVar10 = 0;
      }
      uVar52 = unaff_r9[0x49];
      if (0 < (int)uVar46) {
        do {
          while ((int)uVar26 < *(int *)(uVar52 + 0xc)) {
            *(int *)(uVar52 + 0xc) = *(int *)(uVar52 + 0xc) - iVar50;
            uVar46 = unaff_r9[0x4b];
            iVar10 = iVar10 + 1;
            uVar52 = uVar52 + 0x14;
            if ((int)uVar46 <= iVar10) goto code_r0x0c1ef3e8;
          }
          iVar10 = iVar10 + 1;
          uVar52 = uVar52 + 0x14;
        } while (iVar10 < (int)uVar46);
      }
code_r0x0c1ef3e8:
      uVar46 = unaff_r9[0x55];
      iVar10 = iVar9;
      piVar17 = piVar12 + 4;
      if (iVar9 < (int)uVar46) {
        do {
          while ((int)uVar26 < piVar17[2]) {
            piVar17[2] = piVar17[2] - iVar50;
            uVar46 = unaff_r9[0x55];
            iVar10 = iVar10 + 1;
            piVar17 = piVar17 + 4;
            if ((int)uVar46 <= iVar10) goto code_r0x0c1ef414;
          }
          iVar10 = iVar10 + 1;
          piVar17 = piVar17 + 4;
        } while (iVar10 < (int)uVar46);
code_r0x0c1ef414:
        uVar52 = unaff_r9[0x58];
        if ((int)uVar52 < 1) goto code_r0x0c1ef350;
      }
      else {
        uVar52 = unaff_r9[0x58];
        if ((int)uVar52 < 1) break;
      }
      iVar10 = 0;
      do {
        while (uVar46 = *(uint *)(unaff_r9[0x56] + iVar10 * 8), uVar46 <= uVar26) {
          iVar10 = iVar10 + 1;
          if ((int)uVar52 <= iVar10) goto code_r0x0c1ef444;
        }
        *(uint *)(unaff_r9[0x56] + iVar10 * 8) = uVar46 - iVar28;
        uVar52 = unaff_r9[0x58];
        iVar10 = iVar10 + 1;
      } while (iVar10 < (int)uVar52);
code_r0x0c1ef444:
      uVar46 = unaff_r9[0x55];
    }
code_r0x0c1ef350:
    piVar12 = piVar12 + 4;
  } while (iVar9 < (int)uVar46);
  piVar12 = (int *)unaff_r9[0x53];
  if ((unaff_r7[6] != 0) && (0 < (int)uVar46)) {
    iVar9 = 0;
    do {
      iVar10 = piVar12[1];
      iVar14 = piVar12[2];
      iVar28 = *(int *)(unaff_r9[0x49] + piVar12[3] * 0x14 + 0xc) - iVar14;
      if (iVar10 == 2) {
        *(short *)(unaff_r7[0xc] + iVar14) = (short)iVar28;
        uVar46 = unaff_r9[0x55];
      }
      else if (iVar10 == 4) {
        *(int *)(unaff_r7[0xc] + iVar14) = iVar28;
        uVar46 = unaff_r9[0x55];
      }
      else if (iVar10 == 1) {
        *(char *)(unaff_r7[0xc] + iVar14) = (char)iVar28;
        uVar46 = unaff_r9[0x55];
      }
      iVar9 = iVar9 + 1;
      piVar12 = piVar12 + 4;
    } while (iVar9 < (int)uVar46);
    piVar12 = (int *)unaff_r9[0x53];
  }
code_r0x0c1ef470:
  iVar10 = unaff_r7[7];
  iVar9 = *(int *)(iVar10 + 0x10);
  (**(code **)(iVar9 + 4))(iVar9 + 0x10,piVar12);
  unaff_r9[0x53] = 0;
  iVar9 = *(int *)(iVar10 + 0x10);
  (**(code **)(iVar9 + 4))(iVar9 + 0x10,unaff_r9[0x49]);
  unaff_r9[0x49] = 0;
  uVar26 = *(byte *)((int)unaff_r9 + 0x6e) & 2;
  uVar46 = unaff_r9[0x56];
  if (((*(byte *)((int)unaff_r9 + 0x6e) & 2) == 0) && (uVar46 != 0)) {
    puVar51 = unaff_r9 + 0x5d;
    uVar52 = unaff_r9[0x5c];
    FUN_0c21a0f4(puVar51,*(undefined4 *)(*unaff_r9 + 0x10),&UNK_0c272f11);
    uVar23 = unaff_r9[0x58];
    if ((int)uVar23 < 1) {
      uVar46 = unaff_r9[0x56];
    }
    else {
      uVar46 = unaff_r9[0x56];
      iVar9 = unaff_r7[3];
      do {
        piVar12 = (int *)(uVar46 + iVar9 * 8);
        uVar42 = piVar12[1];
        if ((-1 < (int)uVar42) && (iVar10 = uVar42 - uVar52, iVar10 != 0)) {
          iVar28 = *piVar12;
          iVar14 = iVar28 - uVar26;
          unaff_r7[6] = iVar28;
          if (-1 < iVar14) {
            uVar52 = uVar42;
            if ((iVar10 + 1U < 5) && (iVar14 < 0x33)) {
              FUN_0c21a21c(puVar51,iVar10 + 2 + iVar14 * 5 & 0xff);
              uVar26 = unaff_r7[6];
              uVar23 = unaff_r9[0x58];
              uVar46 = unaff_r9[0x56];
            }
            else {
              FUN_0c21a21c(puVar51,0);
              FUN_0c1b3df8(puVar51,iVar14);
              FUN_0c1b3df8(puVar51,iVar10 >> 0x1f ^ iVar10 * 2);
              uVar26 = unaff_r7[6];
              uVar23 = unaff_r9[0x58];
              uVar46 = unaff_r9[0x56];
            }
          }
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)uVar23);
    }
  }
  (**(code **)(*(int *)(unaff_r7[7] + 0x10) + 4))(*(int *)(unaff_r7[7] + 0x10) + 0x10,uVar46);
  unaff_r9[0x56] = 0;
  FUN_0c21a344(unaff_r9 + 0x40);
  uVar46 = unaff_r7[0xd];
  uVar26 = unaff_r7[0xe];
  uVar52 = unaff_r7[0xf];
  unaff_r9[0x40] = unaff_r7[0xc];
  unaff_r9[0x41] = uVar46;
  unaff_r9[0x42] = uVar26;
  unaff_r9[0x43] = uVar52;
  uVar46 = unaff_r7[0x11];
  unaff_r9[0x44] = unaff_r7[0x10];
  unaff_r9[0x45] = uVar46;
  unaff_r9[0x48] = 1;
  if (unaff_r9[0x43] == 0) {
    uVar26 = unaff_r9[0x41];
    puVar11 = *(undefined4 **)(unaff_r7[7] + 0x10);
    uVar46 = unaff_r9[0x40];
    unaff_r7[0x12] = uVar26;
    pcVar20 = (code *)*puVar11;
    unaff_r7[4] = uVar46;
    iVar9 = (*pcVar20)(puVar11 + 4,uVar26 << 1);
    if (iVar9 == 0) {
      iVar9 = unaff_r7[7];
      iVar10 = *(int *)(iVar9 + 0x10);
      if (*(char *)(iVar10 + 0x88) == '\0') {
        *(undefined1 *)(iVar10 + 0x88) = 1;
        FUN_0c1cfd50(iVar9,0x2cb4f760);
        *(undefined1 *)(iVar10 + 0x88) = 0;
        if (*(code **)(iVar10 + 0xdc) != (code *)0x0) {
          (**(code **)(iVar10 + 0xdc))(iVar9);
        }
      }
    }
    else {
      unaff_r7[0x14] = iVar9;
      if (0 < (int)uVar26) {
        func_0x0c4c8980(iVar9,0xff,uVar26 << 1);
      }
      piVar12 = unaff_r7 + 0x12;
      unaff_r7[0x16] = 0;
      unaff_r7[0x17] = 0;
      unaff_r7[0x13] = 0;
      unaff_r7[0x15] = 0;
      iVar9 = FUN_0c1d2ab8(unaff_r7[7],piVar12,0);
      if (iVar9 == 0) {
        iVar10 = unaff_r7[0x15];
        piVar17 = (int *)unaff_r7[0x16];
        iVar9 = unaff_r7[0x14];
        puVar11 = (undefined4 *)0x2cce9038;
        unaff_r7[5] = unaff_r7[0x12];
code_r0x0c1ef5be:
        piVar53 = (int *)(iVar10 + (int)piVar17 * 4);
        unaff_r7[1] = iVar10;
code_r0x0c1ef5c6:
        if ((int)piVar17 < 1) {
          iVar28 = unaff_r7[7];
          iVar10 = *(int *)(iVar28 + 0x10);
          iVar14 = unaff_r7[1];
          (**(code **)(iVar10 + 4))(iVar10 + 0x10,iVar9);
          iVar9 = *(int *)(iVar28 + 0x10);
          (**(code **)(iVar9 + 4))(iVar9 + 0x10,iVar14);
          iVar9 = unaff_r7[0x13];
          if ((int)((uint)*(byte *)((int)unaff_r9 + 0x6e) << 0x1e) < 0) {
            iVar28 = unaff_r9[0x4e] * 8 + 0x40;
            if (unaff_r9[0x11] != 0) {
              iVar10 = 0x40;
              goto code_r0x0c1ef860;
            }
            iVar10 = 0x40;
            iVar14 = iVar28;
          }
          else {
            iVar10 = 0x58;
            iVar28 = unaff_r9[0x4e] * 8 + 0x58;
code_r0x0c1ef860:
            iVar14 = iVar28 + (unaff_r9[0x22] + unaff_r9[0x1f]) * 0x10;
          }
          iVar50 = iVar14 + unaff_r9[0x50] * 8;
          puVar11 = (undefined4 *)FUN_0c1d4020(unaff_r7[7],unaff_r9[0x41] + iVar50);
          if (puVar11 == (undefined4 *)0x0) goto code_r0x0c1edfc2;
          iVar50 = (int)puVar11 + iVar50;
          puVar11[5] = iVar50;
          *puVar11 = 1;
          puVar11[6] = unaff_r9[0x41];
          func_0x0c4c8db0(iVar50,unaff_r9[0x40],unaff_r9[0x41]);
          (**(code **)(*(int *)(unaff_r7[7] + 0x10) + 4))
                    (*(int *)(unaff_r7[7] + 0x10) + 0x10,unaff_r9[0x40]);
          unaff_r9[0x40] = 0;
          puVar11[7] = unaff_r9[0x1c];
          uVar46 = unaff_r9[0x1f];
          uVar26 = unaff_r9[0x22];
          if ((int)(uVar46 + uVar26) < 1) goto code_r0x0c1ef972;
          if (((int)((uint)*(byte *)((int)unaff_r9 + 0x6e) << 0x1e) < 0) && (unaff_r9[0x11] == 0)) {
            if ((int)uVar46 < 1) goto code_r0x0c1ef8fe;
            iVar28 = 0;
            goto code_r0x0c1ef8e6;
          }
          iVar28 = (int)puVar11 + iVar28;
          puVar11[8] = iVar28;
          iVar50 = unaff_r9[0x22] << 4;
          if (iVar50 != 0) {
            func_0x0c4c8db0(iVar28,unaff_r9[0x20],iVar50);
            iVar28 = puVar11[8];
            iVar50 = unaff_r9[0x22] << 4;
          }
          uVar46 = unaff_r9[0x1f];
          if ((uVar46 & 0xfffffff) == 0) goto code_r0x0c1ef94a;
          func_0x0c4c8db0(iVar28 + iVar50,unaff_r9[0x1d]);
          goto code_r0x0c1ef946;
        }
        piVar53 = piVar53 + -1;
        iVar28 = *piVar53;
        pcVar20 = (code *)(uint)*(byte *)(unaff_r7[4] + iVar28);
        unaff_r7[6] = (uint)*(ushort *)(iVar9 + iVar28 * 2);
        piVar17 = (int *)((int)piVar17 - 1);
        unaff_r7[2] = (int)pcVar20;
        if (0xf2 < ((uint)(pcVar20 + -1) & 0xff)) {
          iVar10 = unaff_r7[1];
          FUN_0c1cfd50(unaff_r7[7],0x2cb3b838,pcVar20,iVar28);
          goto code_r0x0c1ef720;
        }
        pcVar24 = pcVar20;
        if ((code *)0xb1 < pcVar20) {
          pcVar24 = pcVar20 + 0xf;
        }
        uVar46 = (uint)*(byte *)((int)pcVar24 * 4 + 0x2cce9038) + iVar28;
        if (unaff_r7[5] < (int)uVar46) {
          iVar10 = unaff_r7[1];
          FUN_0c1cfd50(unaff_r7[7],0x2cb3b1e4,pcVar20,iVar28);
          goto code_r0x0c1ef720;
        }
        bVar2 = *(byte *)((int)pcVar24 * 4 + 0x2cce903b);
        pcVar36 = (code *)(uint)*(byte *)((int)pcVar24 * 4 + 0x2cce9039);
        unaff_r7[3] = (int)pcVar36;
        if ((bVar2 & 0xfd) == 0xd) {
          pcVar36 = (code *)((uint)*(ushort *)(unaff_r7[4] + iVar28 + 1) + unaff_r7[3]);
        }
        else if (bVar2 == 0xe) {
          pcVar36 = pcVar36 + (int)(pcVar20 + -0xec);
        }
        if (unaff_r7[6] < (int)pcVar36) {
          iVar10 = unaff_r7[1];
          FUN_0c1cfd50(unaff_r7[7],0x2cb3b858,pcVar20,iVar28);
          goto code_r0x0c1ef720;
        }
        piVar37 = (int *)(unaff_r7[6] +
                         ((uint)*(byte *)((int)pcVar24 * 4 + 0x2cce903a) - (int)pcVar36));
        if ((unaff_r7[0x13] < (int)piVar37) &&
           (unaff_r7[0x13] = (int)piVar37, 0xfffe < (int)piVar37)) {
          iVar10 = unaff_r7[1];
          FUN_0c1cfd50(unaff_r7[7],0x2cb3b20c,pcVar20,iVar28);
          goto code_r0x0c1ef720;
        }
        if (pcVar20 < (code *)0x78) {
          if ((code *)0x68 < pcVar20) {
            pcVar24 = pcVar20 + -0x69;
            bVar57 = pcVar24 == (code *)0xe;
            switch(pcVar24) {
            case (code *)0x0:
            case (code *)0x1:
            case (code *)0x3:
              goto FUN_0c2af700;
            case (code *)0x2:
              goto FUN_0c2af7c0;
            case (code *)0x4:
              goto FUN_0c2af794;
            case (code *)0x5:
              goto code_r0x0c2af5c8;
            case (code *)0x6:
            case (code *)0x7:
            case (code *)0x8:
              goto FUN_0c2af762;
            case (code *)0x9:
            case (code *)0xb:
              return (undefined4 *)0x0;
            case (code *)0xa:
              goto FUN_0c2af766;
            case (code *)0xc:
            case (code *)0xd:
            case (code *)0xe:
              goto FUN_0c2af6a8;
            }
            goto code_r0x0c1ef762;
          }
          if ((0xd < ((uint)(pcVar20 + -0x23) & 0xff)) ||
             (-1 < (int)((0x3865U >> ((uint)(pcVar20 + -0x23) & 0xff)) << 0x1f)))
          goto code_r0x0c1ef762;
          goto code_r0x0c1ef5c6;
        }
        if (pcVar20 == (code *)0xea) {
          unaff_r7[2] = 0xea;
          unaff_r7[0x16] = (int)piVar17;
          uVar46 = (int)*(char *)(unaff_r7[4] + iVar28 + 1) + iVar28 + 1;
          goto code_r0x0c1ef6ca;
        }
        if (pcVar20 < (code *)0xeb) {
          if (((uint)(pcVar20 + 0x18) & 0xff) < 2) {
            unaff_r7[0x16] = (int)piVar17;
            iVar9 = FUN_0c1d2ab8(unaff_r7[7],piVar12,(int)*(char *)(unaff_r7[4] + iVar28 + 1) + iVar28 + 1);
            if (iVar9 != 0) goto code_r0x0c1ef71c;
            iVar9 = unaff_r7[0x14];
            unaff_r7[5] = unaff_r7[0x12];
            goto code_r0x0c1ef6ca;
          }
        }
        else if (pcVar20 == (code *)0xeb) {
          unaff_r7[2] = 0xeb;
          unaff_r7[0x16] = (int)piVar17;
          uVar46 = (int)*(short *)(unaff_r7[4] + iVar28 + 1) + iVar28 + 1;
          goto code_r0x0c1ef6ca;
        }
code_r0x0c1ef762:
        unaff_r7[0x16] = (int)piVar17;
code_r0x0c1ef6ca:
        if ((uint)unaff_r7[5] <= uVar46) {
          FUN_0c1cfd50(unaff_r7[7],0x2cb3b1e4,unaff_r7[2],uVar46);
          iVar10 = unaff_r7[0x15];
          goto code_r0x0c1ef720;
        }
        if ((unaff_r7[0x13] < (int)piVar37) &&
           (unaff_r7[0x13] = (int)piVar37, 0xfffe < (int)piVar37)) {
          FUN_0c1cfd50(unaff_r7[7],0x2cb3b20c,unaff_r7[2],uVar46);
          iVar10 = unaff_r7[0x15];
          goto code_r0x0c1ef720;
        }
        piVar17 = (int *)(uint)*(ushort *)(iVar9 + uVar46 * 2);
        if (piVar17 == (int *)0xffff) {
          *(short *)(iVar9 + uVar46 * 2) = (short)piVar37;
          iVar28 = unaff_r7[0x16];
          piVar17 = (int *)(iVar28 + 1);
          if (unaff_r7[0x17] < (int)piVar17) {
            iVar9 = FUN_0c1d05bc(unaff_r7[7],unaff_r7 + 0x15,4,unaff_r7 + 0x17);
            if (iVar9 != 0) goto code_r0x0c1ef71c;
            iVar28 = unaff_r7[0x16];
            iVar9 = unaff_r7[0x14];
            unaff_r7[5] = unaff_r7[0x12];
            piVar17 = (int *)(iVar28 + 1);
          }
          iVar10 = unaff_r7[0x15];
          unaff_r7[0x16] = (int)piVar17;
          *(uint *)(iVar10 + iVar28 * 4) = uVar46;
          goto code_r0x0c1ef5be;
        }
        iVar10 = unaff_r7[0x15];
        if (piVar37 == piVar17) {
          piVar17 = (int *)unaff_r7[0x16];
          goto code_r0x0c1ef5be;
        }
        FUN_0c1cfd50(unaff_r7[7],0x2cb3b22c,piVar17,piVar37);
      }
      else {
code_r0x0c1ef71c:
        iVar9 = unaff_r7[0x14];
        iVar10 = unaff_r7[0x15];
      }
code_r0x0c1ef720:
      iVar14 = unaff_r7[7];
      iVar28 = *(int *)(iVar14 + 0x10);
      (**(code **)(iVar28 + 4))(iVar28 + 0x10,iVar9);
      iVar9 = *(int *)(iVar14 + 0x10);
      (**(code **)(iVar9 + 4))(iVar9 + 0x10,iVar10);
    }
  }
  else {
    FUN_0c1cfe3c(unaff_r7[7]);
  }
code_r0x0c1edfc2:
  FUN_0c1b8534(unaff_r7[7],unaff_r9);
  return (undefined4 *)0x0;
}


