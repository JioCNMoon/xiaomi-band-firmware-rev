/* encodings @ 0xc12eda4 */

/* WARNING: Instruction at (ram,0x0c1ee13c) overlaps instruction at (ram,0x0c1ee13a)
    */
/* WARNING: Type propagation algorithm not settling */

byte * encodings(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  ushort uVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  byte *pbVar10;
  uint *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  uint extraout_r1;
  code *pcVar14;
  byte *pbVar15;
  int iVar16;
  uint uVar17;
  byte bVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  byte *pbVar24;
  byte *pbVar25;
  undefined4 *puVar26;
  int *piVar27;
  byte *pbVar28;
  undefined4 uVar29;
  byte *pbVar30;
  uint *puVar31;
  undefined2 uVar32;
  byte *unaff_r5;
  byte *pbVar33;
  byte *pbVar34;
  uint uVar35;
  undefined4 *puVar36;
  uint *puVar37;
  byte *unaff_r6;
  int *unaff_r7;
  byte *unaff_r8;
  byte *unaff_r9;
  ushort *puVar38;
  ushort *puVar39;
  undefined1 *puVar40;
  undefined1 *puVar41;
  byte *unaff_r10;
  int iVar42;
  int iVar43;
  int *piVar44;
  undefined8 *puVar45;
  int unaff_r11;
  uint *puVar46;
  int iVar47;
  byte *pbVar48;
  bool bVar49;
  undefined4 in_cr8;
  undefined4 in_cr14;
  undefined8 unaff_d8;
  undefined4 unaff_s18;
  undefined8 uVar50;
  
LAB_0c12e74e:
  do {
    *(byte *)(param_4 + ((int)unaff_r10 >> 3)) =
         (byte)(unaff_r11 << ((uint)unaff_r10 & 7)) | *(byte *)(param_4 + ((int)unaff_r10 >> 3));
    unaff_r5 = unaff_r5 + 1;
    pbVar48 = unaff_r10;
    while (unaff_r10 = (byte *)(uint)unaff_r5[-1], unaff_r10 == (byte *)0x2d) {
      uVar22 = (uint)*unaff_r5;
      if ((uVar22 == 0x5d) || ((int)uVar22 < (int)pbVar48)) goto LAB_0c12e74e;
      unaff_r7[10] = (int)unaff_r5;
      pbVar28 = pbVar48;
      do {
        pbVar28 = pbVar28 + 1;
        *(byte *)(param_4 + ((int)pbVar28 >> 3)) =
             (byte)(1 << ((uint)pbVar28 & 7)) | *(byte *)(param_4 + ((int)pbVar28 >> 3));
      } while ((int)pbVar28 < (int)uVar22);
      iVar20 = (uVar22 - (int)pbVar48) + -1;
      if ((int)uVar22 <= (int)pbVar48) {
        iVar20 = 0;
      }
      pbVar48 = pbVar48 + iVar20 + 1;
      unaff_r5 = (byte *)(unaff_r7[10] + 2);
    }
  } while ((unaff_r10 != (byte *)0x5d) && (unaff_r10 != (byte *)0x0));
  if (param_1 == 0) goto code_r0x0c12e21a;
code_r0x0c12e840:
  unaff_r7[0x14] = ~unaff_r7[0x14];
  unaff_r7[0x15] = ~unaff_r7[0x15];
  unaff_r7[0x16] = ~unaff_r7[0x16];
  unaff_r7[0x17] = ~unaff_r7[0x17];
  unaff_r7[0x18] = ~unaff_r7[0x18];
  unaff_r7[0x19] = ~unaff_r7[0x19];
  unaff_r7[0x1a] = ~unaff_r7[0x1a];
  unaff_r7[0x1b] = ~unaff_r7[0x1b];
code_r0x0c12e21a:
  do {
    if (unaff_r7[0xf] == 0) {
      if (unaff_r7[0xb] == 0) {
        puVar40 = (undefined1 *)unaff_r7[0x10];
        unaff_r7[0x10] = (int)(puVar40 + (int)unaff_r9);
      }
      else {
        puVar40 = *(undefined1 **)unaff_r7[0x10];
        unaff_r7[0x10] = (int)((undefined4 *)unaff_r7[0x10] + 1);
      }
      *puVar40 = 0;
      uVar22 = unaff_r7[0x11];
      if (0 < (int)uVar22) {
        if (unaff_r9 == (byte *)0x0) goto code_r0x0c12eb92;
        puVar41 = puVar40 + -1;
        while ((((int)unaff_r6 < (int)unaff_r9 && (0 < (int)uVar22)) &&
               (unaff_r10 = (byte *)(uVar22 & 7),
               ((int)(uint)*(byte *)((int)unaff_r7 + ((int)uVar22 >> 3) + 0x50) >> (int)unaff_r10)
               << 0x1f < 0))) {
          puVar41 = puVar41 + 1;
          *puVar41 = (char)uVar22;
          uVar22 = (**(code **)(unaff_r8 + 8))(unaff_r8);
          unaff_r6 = unaff_r6 + 1;
          unaff_r7[0x12] = uVar22;
        }
        unaff_r7[0x11] = uVar22;
        if (unaff_r6 == (byte *)0x0) goto code_r0x0c12e268;
code_r0x0c12e69c:
        unaff_r7[0xe] = unaff_r7[0xe] + 1;
        puVar40[(int)unaff_r6] = 0;
        goto code_r0x0c12e6a8;
      }
    }
    else {
      uVar22 = unaff_r7[0x11];
      if (0 < (int)uVar22) {
        if (unaff_r9 == (byte *)0x0) {
          puVar40 = (undefined1 *)0x0;
code_r0x0c12eb92:
          iVar20 = unaff_r7[0xf];
          while( true ) {
            unaff_r10 = (byte *)((int)unaff_r7 + ((int)uVar22 >> 3) + 0xf0);
            if (((int)uVar22 < 1) ||
               (unaff_r10 = (byte *)(((int)(uint)unaff_r10[-0xa0] >> (uVar22 & 7)) << 0x1f),
               -1 < (int)unaff_r10)) break;
            if (iVar20 == 0) {
              puVar40[(int)unaff_r6] = (char)uVar22;
            }
            uVar22 = (**(code **)(unaff_r8 + 8))(unaff_r8);
            unaff_r6 = unaff_r6 + 1;
            unaff_r7[0x12] = uVar22;
          }
          unaff_r7[0x11] = uVar22;
          if (unaff_r6 == (byte *)0x0) {
code_r0x0c12ec2e:
            uVar22 = unaff_r7[0x11];
            puVar37 = (uint *)unaff_r7[0xd];
            pbVar48 = (byte *)unaff_r7[0xe];
code_r0x0c12ecc2:
            *puVar37 = uVar22;
            return pbVar48;
          }
          if (unaff_r7[0xf] == 0) goto code_r0x0c12e69c;
        }
        else {
          while( true ) {
            unaff_r10 = (byte *)(uVar22 & 7);
            if ((((int)unaff_r9 <= (int)unaff_r6) || ((int)uVar22 < 1)) ||
               (-1 < ((int)(uint)*(byte *)((int)unaff_r7 + ((int)uVar22 >> 3) + 0x50) >>
                     (int)unaff_r10) << 0x1f)) break;
            uVar22 = (**(code **)(unaff_r8 + 8))(unaff_r8);
            unaff_r6 = unaff_r6 + 1;
            unaff_r7[0x12] = uVar22;
          }
          unaff_r7[0x11] = uVar22;
          if (unaff_r6 == (byte *)0x0) {
code_r0x0c12e268:
            puVar37 = (uint *)unaff_r7[0xd];
            pbVar48 = (byte *)unaff_r7[0xe];
            goto code_r0x0c12ecc2;
          }
        }
code_r0x0c12e6a8:
        unaff_r7[0xc] = unaff_r7[0xc] + 1;
      }
    }
code_r0x0c12dfc4:
    if (*unaff_r5 == 0) {
      iVar20 = unaff_r7[0xc];
      pbVar48 = (byte *)unaff_r7[0xe];
      *(int *)unaff_r7[0xd] = unaff_r7[0x11];
joined_r0x0c12e316:
      if (iVar20 == 0) {
        if (unaff_r7[6] != 0) {
          pbVar48 = (byte *)0xffffffff;
        }
        return pbVar48;
      }
      return pbVar48;
    }
    iVar20 = func_0x0c124318();
    if (iVar20 != 0) {
      iVar20 = unaff_r7[0x11];
      while (iVar47 = func_0x0c124318(iVar20), iVar47 != 0) {
        iVar20 = (**(code **)(unaff_r8 + 8))(unaff_r8);
        unaff_r7[0x12] = iVar20;
      }
      unaff_r7[0x11] = iVar20;
    }
    do {
      pbVar48 = unaff_r5;
      unaff_r5 = pbVar48 + 1;
      uVar22 = (uint)*pbVar48;
      iVar20 = func_0x0c124318(uVar22);
    } while (iVar20 != 0);
    if (uVar22 != 0x25) {
      uVar19 = unaff_r7[0x11];
      if (((int)uVar19 < 1) || (uVar22 != uVar19)) {
code_r0x0c12e308:
        pbVar48 = (byte *)unaff_r7[0xe];
        iVar20 = unaff_r7[0xc];
        *(uint *)unaff_r7[0xd] = uVar19;
        goto joined_r0x0c12e316;
      }
      iVar20 = (**(code **)(unaff_r8 + 8))(unaff_r8);
      unaff_r7[0x11] = iVar20;
      unaff_r7[0x12] = iVar20;
      unaff_r5 = pbVar48 + 1;
      goto code_r0x0c12dfc4;
    }
    pbVar48 = (byte *)(uint)pbVar48[1];
    if (pbVar48 == (byte *)0x0) {
      unaff_r10 = (byte *)((int *)unaff_r7[0x10] + 1);
      if (unaff_r7[0xb] != 0) {
        unaff_r7[0x10] = *(int *)unaff_r7[0x10];
      }
      iVar20 = 0;
      puVar12 = (undefined4 *)unaff_r7[0x10];
      unaff_r7[0xf] = 0;
      unaff_r7[0x10] = (int)unaff_r10;
      iVar47 = unaff_r7[0x11];
      unaff_r7[3] = (int)puVar12;
      *puVar12 = 0;
      unaff_r9 = (byte *)0x0;
code_r0x0c12e298:
      while (iVar7 = func_0x0c124318(iVar47), iVar7 != 0) {
        iVar47 = (**(code **)(unaff_r8 + 8))(unaff_r8);
        unaff_r7[0x12] = iVar47;
      }
      unaff_r7[0x11] = iVar47;
      if (iVar47 < 1) {
code_r0x0c12e356:
        unaff_r5 = unaff_r5 + 1;
        goto code_r0x0c12dfc4;
      }
      if ((byte *)0x7e < unaff_r9 + -1) {
        unaff_r9 = (byte *)0x7f;
      }
      pbVar48 = (byte *)0x0;
      switch(*unaff_r5) {
      case 0x58:
      case 0x70:
      case 0x78:
        iVar47 = 0;
        uVar22 = unaff_r7[0x11];
        unaff_r7[10] = (int)(unaff_r7 + 0x1c);
        pbVar48 = (byte *)0x0;
        piVar13 = unaff_r7 + 0x1c;
        do {
          if (uVar22 == 0x30) {
            if (iVar47 == 0) {
              iVar47 = 1;
            }
          }
          else {
            if ((int)uVar22 < 0x31) {
              if ((uVar22 == 0x2b) || (uVar22 == 0x2d)) {
                if (pbVar48 == (byte *)0x0) goto code_r0x0c12e916;
                break;
              }
code_r0x0c12e90c:
              if (5 < (uVar22 & 0xffffffdf) - 0x41) break;
            }
            else if ((uVar22 & 0xffffffdf) == 0x58) {
              if (iVar47 != 1) break;
            }
            else if (9 < uVar22 - 0x30) goto code_r0x0c12e90c;
            iVar47 = 2;
          }
code_r0x0c12e916:
          *(char *)piVar13 = (char)uVar22;
          uVar22 = (**(code **)(unaff_r8 + 8))(unaff_r8);
          pbVar48 = pbVar48 + 1;
          unaff_r7[0x12] = uVar22;
          piVar13 = (int *)((int)piVar13 + 1);
        } while (unaff_r9 != pbVar48);
        iVar47 = 0x10;
        break;
      default:
        unaff_r7[4] = 1;
        goto code_r0x0c12e42a;
      case 0x62:
        piVar13 = unaff_r7 + 0x1c;
        unaff_r7[10] = (int)piVar13;
        if ((unaff_r7[0x11] != 0x2d) && (unaff_r7[0x11] != 0x2b)) goto code_r0x0c12e4dc;
        do {
          *(char *)piVar13 = (char)unaff_r7[0x11];
          iVar47 = (**(code **)(unaff_r8 + 8))(unaff_r8);
          pbVar48 = pbVar48 + 1;
          unaff_r7[0x11] = iVar47;
          unaff_r7[0x12] = iVar47;
          if ((unaff_r9 == pbVar48) || ((iVar47 == 0x2d || (iVar47 == 0x2b)))) break;
          piVar13 = (int *)((int)piVar13 + 1);
code_r0x0c12e4dc:
        } while (unaff_r7[0x11] - 0x30U < 2);
        iVar47 = 2;
        break;
      case 0x69:
        unaff_r7[10] = (int)(unaff_r7 + 0x1c);
        unaff_r7[4] = (int)unaff_r5;
        pbVar48 = (byte *)0x0;
        uVar19 = 10;
        uVar22 = unaff_r7[0x11];
        iVar47 = 0;
        piVar13 = unaff_r7 + 0x1c;
        do {
          if (uVar22 != 0x30) {
            if ((int)uVar22 < 0x31) {
              if (((uVar22 == 0x2b) || (uVar22 == 0x2d)) && (pbVar48 == (byte *)0x0))
              goto code_r0x0c12e9e2;
            }
            else if ((uVar22 & 0xffffffdf) == 0x58) {
              if (iVar47 == 1) {
                iVar47 = 2;
                uVar19 = 0x10;
                goto code_r0x0c12e9e2;
              }
            }
            else if (uVar22 - 0x30 < 8) {
              if (7 < uVar19) goto code_r0x0c12eab0;
            }
            else if (uVar22 - 0x38 < 2) {
              if (9 < uVar19) {
code_r0x0c12eab0:
                iVar47 = 2;
                goto code_r0x0c12e9e2;
              }
            }
            else if (((uVar22 - 0x61 < 6) || (uVar22 - 0x41 < 6)) && (uVar19 == 0x10))
            goto code_r0x0c12eab0;
            unaff_r5 = (byte *)unaff_r7[4];
            unaff_r7[4] = uVar19;
            (pbVar48 + (int)unaff_r7)[0x70] = 0;
            unaff_r7[0x11] = uVar22;
            puVar12 = (undefined4 *)func_0x0c124610();
            uVar29 = *puVar12;
            puVar12 = (undefined4 *)func_0x0c124610();
            iVar47 = unaff_r7[4];
            *puVar12 = 0;
            if (iVar20 == 2) goto code_r0x0c12ec58;
            goto code_r0x0c12e9ca;
          }
          if (iVar47 == 0) {
            iVar47 = 1;
            uVar19 = 8;
          }
code_r0x0c12e9e2:
          *(char *)piVar13 = (char)uVar22;
          uVar22 = (**(code **)(unaff_r8 + 8))(unaff_r8);
          pbVar48 = pbVar48 + 1;
          unaff_r7[0x12] = uVar22;
          piVar13 = (int *)((int)piVar13 + 1);
        } while (unaff_r9 != pbVar48);
        unaff_r7[0x11] = uVar19;
        (unaff_r9 + (int)unaff_r7)[0x70] = 0;
        unaff_r5 = (byte *)unaff_r7[4];
        puVar12 = (undefined4 *)func_0x0c124610();
        uVar29 = *puVar12;
        puVar12 = (undefined4 *)func_0x0c124610();
        iVar47 = unaff_r7[0x11];
        *puVar12 = 0;
        if (iVar20 == 2) goto code_r0x0c12ec58;
        unaff_r7[0x11] = unaff_r7[0x12];
        goto code_r0x0c12e9ca;
      case 0x6f:
        piVar13 = unaff_r7 + 0x1c;
        unaff_r7[10] = (int)piVar13;
        if ((unaff_r7[0x11] != 0x2d) && (unaff_r7[0x11] != 0x2b)) goto code_r0x0c12e552;
        do {
          *(char *)piVar13 = (char)unaff_r7[0x11];
          iVar47 = (**(code **)(unaff_r8 + 8))(unaff_r8);
          pbVar48 = pbVar48 + 1;
          unaff_r7[0x11] = iVar47;
          unaff_r7[0x12] = iVar47;
          if (unaff_r9 == pbVar48) {
            iVar47 = 8;
            goto code_r0x0c12e4e8;
          }
          if ((iVar47 == 0x2d) || (iVar47 == 0x2b)) break;
          piVar13 = (int *)((int)piVar13 + 1);
code_r0x0c12e552:
        } while (unaff_r7[0x11] - 0x30U < 8);
        (pbVar48 + (int)unaff_r7)[0x70] = 0;
        puVar12 = (undefined4 *)func_0x0c124610();
        uVar29 = *puVar12;
        puVar12 = (undefined4 *)func_0x0c124610();
        iVar47 = 8;
        *puVar12 = 0;
        if (iVar20 != 2) goto code_r0x0c12e586;
        goto code_r0x0c12ec6e;
      case 0x75:
        unaff_r7[4] = 0;
code_r0x0c12e42a:
        piVar13 = unaff_r7 + 0x1c;
        unaff_r7[10] = (int)piVar13;
        if (unaff_r7[0x11] == 0x2d) goto code_r0x0c12e47c;
        if (unaff_r7[0x11] == 0x2b) goto code_r0x0c12e47c;
        while (unaff_r7[0x11] - 0x30U < 10) {
code_r0x0c12e47c:
          *(char *)piVar13 = (char)unaff_r7[0x11];
          iVar47 = (**(code **)(unaff_r8 + 8))(unaff_r8);
          pbVar48 = pbVar48 + 1;
          unaff_r7[0x11] = iVar47;
          unaff_r7[0x12] = iVar47;
          if (((unaff_r9 == pbVar48) || (iVar47 == 0x2d)) || (iVar47 == 0x2b)) break;
          piVar13 = (int *)((int)piVar13 + 1);
        }
        (pbVar48 + (int)unaff_r7)[0x70] = 0;
        puVar12 = (undefined4 *)func_0x0c124610();
        uVar29 = *puVar12;
        puVar12 = (undefined4 *)func_0x0c124610();
        *puVar12 = 0;
        if (iVar20 == 2) {
          iVar47 = 10;
          if (unaff_r7[4] == 0) goto code_r0x0c12ec6e;
code_r0x0c12ec58:
          func_0x0c12c294(unaff_r7[10],unaff_r7 + 0x13,iVar47);
          goto code_r0x0c12ec62;
        }
        iVar47 = 10;
        unaff_r7[0x11] = unaff_r7[0x12];
        if (unaff_r7[4] == 0) goto code_r0x0c12e586;
code_r0x0c12e9ca:
        uVar9 = func_0x0c12c1f4(unaff_r7[10],unaff_r7 + 0x13,iVar47);
        goto code_r0x0c12e598;
      }
code_r0x0c12e4e8:
      unaff_r7[0x11] = iVar47;
      (pbVar48 + (int)unaff_r7)[0x70] = 0;
      puVar12 = (undefined4 *)func_0x0c124610();
      uVar29 = *puVar12;
      puVar12 = (undefined4 *)func_0x0c124610();
      *puVar12 = 0;
      iVar47 = unaff_r7[0x11];
      if (iVar20 == 2) {
code_r0x0c12ec6e:
        func_0x0c12c458(unaff_r7[10],unaff_r7 + 0x13,iVar47);
code_r0x0c12ec62:
        uVar9 = 0;
        unaff_r7[0x11] = unaff_r7[0x12];
      }
      else {
        unaff_r7[0x11] = unaff_r7[0x12];
code_r0x0c12e586:
        uVar9 = func_0x0c12c344(unaff_r7[10],unaff_r7 + 0x13);
      }
code_r0x0c12e598:
      if (unaff_r7[0x13] != unaff_r7[10]) {
        puVar12 = (undefined4 *)func_0x0c124610();
        unaff_r10 = (byte *)*puVar12;
        if (unaff_r10 != (byte *)0x22) {
          puVar12 = (undefined4 *)func_0x0c124610();
          iVar47 = unaff_r7[0xf];
          *puVar12 = uVar29;
          if (iVar47 == 0) {
            if (iVar20 + 2U < 5) {
                    /* WARNING: Could not recover jumptable at 0x0c12e5c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              pbVar48 = (byte *)(*(code *)((uint)*(ushort *)((iVar20 + 2U) * 2 + 0xc12e5cc) * 2 +
                                          0xc12e5cc))();
              return pbVar48;
            }
            *(undefined4 *)unaff_r7[5] = uVar9;
code_r0x0c12e628:
            unaff_r7[0xe] = unaff_r7[0xe] + 1;
          }
code_r0x0c12e62e:
          unaff_r5 = unaff_r5 + 1;
          unaff_r7[0xc] = unaff_r7[0xc] + 1;
          goto code_r0x0c12dfc4;
        }
      }
code_r0x0c12edb0:
      pbVar48 = (byte *)unaff_r7[0xe];
      *(int *)unaff_r7[0xd] = unaff_r7[0x11];
      return pbVar48;
    }
    unaff_r7[0xf] = 0;
    unaff_r9 = (byte *)0x0;
    iVar20 = 0;
    pbVar28 = pbVar48;
    while( true ) {
      iVar47 = 0xc12e027;
      uVar50 = func_0x0c130c04(uRam0c12e280,pbVar28);
      iVar7 = (int)((ulonglong)uVar50 >> 0x20);
      unaff_r6 = (byte *)0x0;
      if ((int)uVar50 != 0) break;
      if ((byte *)0x4c < pbVar28) {
        pbVar28 = pbVar28 + -0x68;
        if (0x12 < ((uint)pbVar28 & 0xff)) {
code_r0x0c12e066:
          unaff_r5 = unaff_r5 + 1;
          pbVar28 = (byte *)(uint)*unaff_r5;
          goto joined_r0x0c12e12a;
        }
        iVar21 = 0xc12e144;
        iVar23 = 0;
        switch(pbVar28) {
        case (byte *)0x0:
          goto code_r0x0c1ee0bc;
        case (byte *)0x1:
        case (byte *)0x3:
        case (byte *)0x5:
        case (byte *)0x6:
        case (byte *)0x7:
        case (byte *)0x8:
        case (byte *)0x9:
        case (byte *)0xa:
        case (byte *)0xb:
        case (byte *)0xc:
        case (byte *)0xd:
        case (byte *)0xe:
        case (byte *)0xf:
        case (byte *)0x10:
        case (byte *)0x11:
          goto code_r0x0c1ee088;
        case (byte *)0x2:
          goto code_r0x0c1ee140;
        case (byte *)0x4:
          goto code_r0x0c1ee09e;
        case (byte *)0x12:
          goto code_r0x0c1ee00e;
        default:
          goto code_r0x0c12e066;
        }
      }
      switch(pbVar28) {
      case (byte *)0x2a:
        unaff_r5 = unaff_r5 + 1;
        pbVar28 = (byte *)(uint)*unaff_r5;
        unaff_r7[0xf] = 1;
        break;
      default:
        goto code_r0x0c12e066;
      case (byte *)0x31:
      case (byte *)0x32:
      case (byte *)0x33:
      case (byte *)0x34:
      case (byte *)0x35:
      case (byte *)0x36:
      case (byte *)0x37:
      case (byte *)0x38:
      case (byte *)0x39:
        pbVar34 = unaff_r5;
        do {
          pbVar34 = pbVar34 + 1;
        } while (*pbVar34 - 0x30 < 10);
        unaff_r10 = pbVar34 + (1 - (int)unaff_r5);
        func_0x0c130b0c(unaff_r7 + 0x1c,unaff_r5);
        unaff_r9 = (byte *)func_0x0c12bd2c(unaff_r7 + 0x1c);
        pbVar28 = (byte *)(uint)*pbVar34;
        unaff_r5 = pbVar34;
        break;
      case (byte *)0x48:
        pbVar28 = (byte *)(uint)unaff_r5[1];
        if (((uint)pbVar28 & 0xdf) == 0x48) {
          unaff_r5 = unaff_r5 + 2;
          pbVar28 = (byte *)(uint)*unaff_r5;
          iVar20 = -2;
        }
        else {
          iVar20 = -1;
          unaff_r5 = unaff_r5 + 1;
        }
        break;
      case (byte *)0x4c:
        pbVar28 = (byte *)(uint)unaff_r5[1];
        if (((uint)pbVar28 & 0xdf) == 0x4c) {
          unaff_r5 = unaff_r5 + 2;
          pbVar28 = (byte *)(uint)*unaff_r5;
          iVar20 = 2;
        }
        else {
          iVar20 = 1;
          unaff_r5 = unaff_r5 + 1;
        }
      }
joined_r0x0c12e12a:
      if (pbVar28 == (byte *)0x0) goto code_r0x0c12e070;
    }
    if (pbVar28 == (byte *)0x25) goto code_r0x0c12e070;
    if (pbVar28 != (byte *)0x73) {
      unaff_r7[6] = 1;
      goto joined_r0x0c12e33a;
    }
    if (unaff_r7[0xf] != 0) {
      iVar47 = unaff_r7[0x11];
      unaff_r7[10] = 0;
      goto code_r0x0c12e6ca;
    }
    if (unaff_r7[0xb] == 0) {
      unaff_r7[10] = unaff_r7[0x10];
      unaff_r7[0x10] = (int)(unaff_r9 + unaff_r7[0x10]);
    }
    else {
      unaff_r7[10] = *(int *)unaff_r7[0x10];
      unaff_r7[0x10] = (int)((int *)unaff_r7[0x10] + 1);
    }
    unaff_r10 = (byte *)unaff_r7[10];
    iVar47 = unaff_r7[0x11];
    *unaff_r10 = 0;
    iVar7 = func_0x0c124318(iVar47);
    if (iVar7 == 0) {
      unaff_r7[0x11] = iVar47;
    }
    else {
      do {
        iVar47 = (**(code **)(unaff_r8 + 8))(unaff_r8);
        unaff_r7[0x12] = iVar47;
code_r0x0c12e6ca:
        iVar7 = func_0x0c124318(iVar47);
      } while (iVar7 != 0);
      unaff_r7[0x11] = iVar47;
    }
    if (0 < iVar47) {
      iVar7 = 0;
      if (unaff_r9 == (byte *)0x0) {
        unaff_r7[6] = (int)unaff_r5;
        iVar23 = unaff_r7[0xf];
        iVar47 = unaff_r7[0x11];
        do {
          iVar21 = func_0x0c124318(iVar47);
          if (iVar21 != 0) break;
          if (iVar23 == 0) {
            *(char *)(unaff_r7[10] + iVar7) = (char)iVar47;
          }
          iVar47 = (**(code **)(unaff_r8 + 8))(unaff_r8);
          iVar7 = iVar7 + 1;
          unaff_r7[0x12] = iVar47;
        } while (0 < iVar47);
        unaff_r7[0x11] = iVar47;
        unaff_r5 = (byte *)unaff_r7[6];
        if (unaff_r7[0xf] == 0) goto code_r0x0c12e72a;
      }
      else if (unaff_r7[0xf] == 0) {
        unaff_r7[6] = unaff_r7[10] + -1;
        while (((iVar7 < (int)unaff_r9 && (0 < iVar47)) &&
               (iVar23 = func_0x0c124318(iVar47), iVar23 == 0))) {
          iVar23 = unaff_r7[6];
          *(undefined1 *)(iVar23 + 1) = (char)iVar47;
          pcVar14 = *(code **)(unaff_r8 + 8);
          unaff_r7[6] = iVar23 + 1;
          iVar47 = (*pcVar14)(unaff_r8);
          iVar7 = iVar7 + 1;
          unaff_r7[0x12] = iVar47;
        }
        unaff_r7[0x11] = iVar47;
code_r0x0c12e72a:
        unaff_r10 = (byte *)0x0;
        unaff_r7[0xe] = unaff_r7[0xe] + 1;
        *(undefined1 *)(unaff_r7[10] + iVar7) = 0;
      }
      else {
        iVar47 = unaff_r7[0x11];
        while ((iVar7 < (int)unaff_r9 && (0 < iVar47))) {
          iVar23 = func_0x0c124318(iVar47);
          iVar7 = iVar7 + 1;
          if (iVar23 != 0) break;
          iVar47 = (**(code **)(unaff_r8 + 8))(unaff_r8);
          unaff_r7[0x12] = iVar47;
        }
        unaff_r7[0x11] = iVar47;
      }
      unaff_r7[0xc] = unaff_r7[0xc] + 1;
    }
    pbVar28 = (byte *)(uint)*unaff_r5;
    unaff_r7[6] = 1;
joined_r0x0c12e33a:
    if (pbVar28 != (byte *)0x5b) {
      if (pbVar28 == (byte *)0x63) {
        if (unaff_r7[0xf] != 0) {
          uVar22 = unaff_r7[0x11];
          if ((int)uVar22 < 1) goto code_r0x0c12e356;
          if (unaff_r9 == (byte *)0x0) {
            unaff_r9 = (byte *)0x1;
          }
          else if ((int)unaff_r9 < 1) {
            puVar37 = (uint *)unaff_r7[0xd];
            pbVar48 = (byte *)unaff_r7[0xe];
            goto code_r0x0c12ecc2;
          }
          do {
            if ((int)uVar22 < 1) {
              unaff_r7[0x11] = uVar22;
              goto joined_r0x0c12eb88;
            }
            uVar22 = (**(code **)(unaff_r8 + 8))(unaff_r8);
            unaff_r6 = unaff_r6 + 1;
            unaff_r7[0x12] = uVar22;
          } while ((int)unaff_r6 < (int)unaff_r9);
          unaff_r7[0x11] = uVar22;
joined_r0x0c12eb88:
          if (unaff_r6 == unaff_r9) goto code_r0x0c12e62e;
          goto code_r0x0c12e268;
        }
        puVar12 = (undefined4 *)unaff_r7[0x10];
        if (unaff_r7[0xb] == 0) {
          unaff_r7[0x10] = (int)((int)puVar12 + (int)unaff_r9);
        }
        else {
          puVar8 = puVar12 + 1;
          puVar12 = (undefined4 *)*puVar12;
          unaff_r7[0x10] = (int)puVar8;
        }
        *(undefined1 *)puVar12 = 0;
        unaff_r10 = (byte *)unaff_r7[0x11];
        if ((int)unaff_r10 < 1) goto code_r0x0c12e356;
        if (unaff_r9 != (byte *)0x0) {
          if (0 < (int)unaff_r9) goto code_r0x0c12e5fe;
          goto code_r0x0c12ec2e;
        }
        unaff_r9 = (byte *)0x1;
code_r0x0c12e5fe:
        uVar22 = unaff_r7[0x11];
        puVar40 = (undefined1 *)((int)puVar12 + -1);
        pbVar48 = (byte *)0x0;
        do {
          if ((int)uVar22 < 1) {
            unaff_r7[0x11] = uVar22;
            goto joined_r0x0c12e624;
          }
          puVar40 = puVar40 + 1;
          *puVar40 = (char)uVar22;
          uVar22 = (**(code **)(unaff_r8 + 8))(unaff_r8);
          pbVar48 = pbVar48 + 1;
          unaff_r7[0x12] = uVar22;
        } while ((int)pbVar48 < (int)unaff_r9);
        unaff_r7[0x11] = uVar22;
joined_r0x0c12e624:
        if (pbVar48 == unaff_r9) goto code_r0x0c12e628;
        goto code_r0x0c12e268;
      }
code_r0x0c12e070:
      iVar47 = func_0x0c130c04(uRam0c12e284,pbVar28);
      if (iVar47 != 0) {
        if (unaff_r7[0xf] == 0) {
          if (iVar20 + 2U < 5) {
                    /* WARNING: Could not recover jumptable at 0x0c12e418. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            pbVar48 = (byte *)(*(code *)((uint)*(ushort *)((iVar20 + 2U) * 2 + 0xc12e41c) * 2 +
                                        0xc12e41c))();
            return pbVar48;
          }
          unaff_r10 = (byte *)unaff_r7[0x10];
          pbVar48 = unaff_r10 + 4;
          if (unaff_r7[0xb] == 0) {
            unaff_r7[5] = (int)unaff_r10;
          }
          else {
            unaff_r10 = *(byte **)unaff_r10;
            unaff_r7[5] = (int)unaff_r10;
          }
          unaff_r7[0x10] = (int)pbVar48;
          iVar47 = unaff_r7[0x11];
          unaff_r10[0] = 0;
          unaff_r10[1] = 0;
          unaff_r10[2] = 0;
          unaff_r10[3] = 0;
        }
        else {
          iVar47 = unaff_r7[0x11];
        }
        goto code_r0x0c12e298;
      }
      iVar47 = func_0x0c130c04(uRam0c12e288,pbVar28);
      if (iVar47 != 0) {
        puVar12 = (undefined4 *)0x0;
        if (unaff_r7[0xf] != 0) {
          iVar47 = unaff_r7[0x11];
          puVar45 = (undefined8 *)0x0;
          goto code_r0x0c12e794;
        }
        if (iVar20 < 1) {
          piVar13 = (int *)unaff_r7[0x10];
          if (unaff_r7[0xb] != 0) {
            unaff_r7[0x10] = *piVar13;
          }
          unaff_r10 = (byte *)0x0;
          puVar12 = (undefined4 *)unaff_r7[0x10];
          puVar45 = (undefined8 *)0x0;
          iVar47 = unaff_r7[0x11];
          *puVar12 = 0;
          unaff_r7[0x10] = (int)(piVar13 + 1);
          goto code_r0x0c12e794;
        }
        if (unaff_r7[0xb] == 0) {
          puVar45 = (undefined8 *)unaff_r7[0x10];
          unaff_r7[0x10] = (int)(puVar45 + 1);
        }
        else {
          puVar45 = *(undefined8 **)unaff_r7[0x10];
          unaff_r7[0x10] = (int)((undefined4 *)unaff_r7[0x10] + 1);
        }
        unaff_r10 = (byte *)0x0;
        iVar47 = unaff_r7[0x11];
        *(undefined4 *)puVar45 = 0;
        *(undefined4 *)((int)puVar45 + 4) = 0;
        iVar7 = func_0x0c124318(iVar47);
        if (iVar7 != 0) {
          do {
            iVar47 = (**(code **)(unaff_r8 + 8))(unaff_r8);
            unaff_r7[0x12] = iVar47;
code_r0x0c12e794:
            iVar7 = func_0x0c124318(iVar47);
          } while (iVar7 != 0);
          iVar7 = 0;
        }
        unaff_r7[0x11] = iVar47;
        if (iVar47 < 1) goto code_r0x0c12e356;
        if ((byte *)0x7e < unaff_r9 + -1) {
          unaff_r9 = (byte *)0x7f;
        }
        unaff_r7[10] = (int)unaff_r5;
        iVar23 = unaff_r7[0x11];
        unaff_r7[4] = iVar7;
        *unaff_r7 = iVar7;
        unaff_r7[1] = iVar7;
        iVar47 = iVar7;
        do {
          if (unaff_r7[4] != 0) break;
          if (iVar23 < 0x46) {
            if (0x2a < iVar23) {
              switch(iVar23) {
              case 0x2b:
              case 0x2d:
                if (iVar47 == 0) goto code_r0x0c12e7a0;
                unaff_r7[4] = iVar47;
                goto code_r0x0c12e7be;
              case 0x2e:
                if (*unaff_r7 == 0) {
                  iVar47 = 1;
                  *unaff_r7 = 1;
                  goto code_r0x0c12e7a2;
                }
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
code_r0x0c12e7a0:
                iVar47 = 1;
                goto code_r0x0c12e7a2;
              case 0x45:
                goto code_r0x0c12e95c;
              }
            }
            break;
          }
          if (iVar23 != 0x65) break;
code_r0x0c12e95c:
          if (unaff_r7[1] != 0) break;
          unaff_r7[1] = 1;
          iVar47 = 0;
code_r0x0c12e7a2:
          *(char *)((int)unaff_r7 + iVar7 + 0x70) = (char)iVar23;
          iVar23 = (**(code **)(unaff_r8 + 8))(unaff_r8);
          iVar7 = iVar7 + 1;
          unaff_r7[0x12] = iVar23;
code_r0x0c12e7be:
        } while (iVar7 < (int)unaff_r9);
        unaff_r7[0x11] = iVar23;
        unaff_r5 = (byte *)unaff_r7[10];
        *(undefined1 *)((int)unaff_r7 + iVar7 + 0x70) = 0;
        puVar8 = (undefined4 *)func_0x0c124610();
        uVar29 = *puVar8;
        puVar8 = (undefined4 *)func_0x0c124610();
        *puVar8 = 0;
        unaff_r7[10] = (int)(unaff_r7 + 0x1c);
        if (iVar20 < 1) {
          unaff_s18 = func_0x0c12d020(unaff_r7 + 0x1c,unaff_r7 + 0x13);
        }
        else {
          unaff_d8 = func_0x0c12d038();
        }
        unaff_r10 = (byte *)unaff_r7[10];
        if (((byte *)unaff_r7[0x13] == unaff_r10) ||
           (piVar13 = (int *)func_0x0c124610(), *piVar13 == 0x22)) goto code_r0x0c12edb0;
        puVar8 = (undefined4 *)func_0x0c124610();
        iVar47 = unaff_r7[0xf];
        *puVar8 = uVar29;
        if (iVar47 != 0) goto code_r0x0c12e62e;
        if (iVar20 < 1) {
          *puVar12 = unaff_s18;
        }
        else {
          *puVar45 = unaff_d8;
        }
        goto code_r0x0c12e628;
      }
      if (pbVar28 == (byte *)0x6e) {
        if (unaff_r7[0xf] == 0) {
          iVar47 = *(int *)unaff_r8 - unaff_r7[2];
          if (0 < unaff_r7[0x11]) {
            iVar47 = iVar47 + -1;
          }
          if (iVar20 + 2U < 5) {
                    /* WARNING: Could not recover jumptable at 0x0c12eb32. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            pbVar48 = (byte *)(*(code *)((uint)*(ushort *)((iVar20 + 2U) * 2 + 0xc12eb36) * 2 +
                                        0xc12eb36))();
            return pbVar48;
          }
          unaff_r10 = (byte *)((int *)unaff_r7[0x10] + 1);
          if (unaff_r7[0xb] != 0) {
            unaff_r7[0x10] = *(int *)unaff_r7[0x10];
          }
          piVar13 = (int *)unaff_r7[0x10];
          unaff_r7[0x10] = (int)unaff_r10;
          *piVar13 = iVar47;
          unaff_r7[5] = (int)piVar13;
        }
        goto code_r0x0c12e62e;
      }
      if (pbVar28 != (byte *)0x25) goto code_r0x0c12e356;
      uVar19 = unaff_r7[0x11];
      if (uVar19 != 0x25) goto code_r0x0c12e308;
      iVar20 = (**(code **)(unaff_r8 + 8))(unaff_r8);
      unaff_r5 = unaff_r5 + 1;
      unaff_r7[0x11] = iVar20;
      unaff_r7[0x12] = iVar20;
      goto code_r0x0c12dfc4;
    }
    pbVar48 = (byte *)(uint)*(byte *)((int)unaff_r5 + 1);
    if (pbVar48 == (byte *)0x5e) break;
    unaff_r10 = (byte *)0x20;
    param_4 = func_0x0c4c89d4(unaff_r7 + 0x14,0);
    unaff_r5 = (byte *)((int)unaff_r5 + 2);
    if (pbVar48 != (byte *)0x0) {
      param_1 = 0;
      goto code_r0x0c12e74a;
    }
  } while( true );
  unaff_r10 = (byte *)0x20;
  pbVar48 = (byte *)(uint)*(byte *)((int)unaff_r5 + 2);
  param_4 = func_0x0c4c89d4(unaff_r7 + 0x14,0);
  unaff_r5 = (byte *)((int)unaff_r5 + 3);
  if (pbVar48 != (byte *)0x0) goto code_r0x0c12ead2;
  goto code_r0x0c12e840;
code_r0x0c12ead2:
  param_1 = 1;
code_r0x0c12e74a:
  unaff_r11 = 1;
  unaff_r10 = pbVar48;
  goto LAB_0c12e74e;
code_r0x0c1ee00e:
  coprocessor_moveto(0,6,7,0,in_cr14,in_cr8);
code_r0x0c1ee088:
  iVar20 = *(int *)(unaff_r9 + 0x124);
  unaff_r7[10] = *(int *)(unaff_r9 + 0x170);
  iVar21 = unaff_r7[7];
  unaff_r6 = *(byte **)(unaff_r9 + 0x100);
  unaff_r10 = *(byte **)(unaff_r9 + 0x104);
  unaff_r7[4] = iVar20;
  unaff_r7[0x12] = (int)unaff_r6;
  unaff_r7[0x13] = (int)unaff_r10;
code_r0x0c1ee09e:
  uVar29 = *(undefined4 *)(iVar21 + 0x10);
  unaff_r7[6] = (int)unaff_r10;
  iVar47 = 0xc1ee0ad;
  iVar23 = func_0x0c21a148(unaff_r7 + 0xc,uVar29,uRam0c1ee264);
  if (*(int *)(unaff_r9 + 0x150) != 0) {
    iVar47 = 0xc1eee21;
    iVar23 = func_0x0c1d4074(*(undefined4 *)unaff_r9,*(int *)(unaff_r9 + 0x150) << 4);
    *(int *)(unaff_r9 + 0x14c) = iVar23;
    if (iVar23 == 0) goto code_r0x0c1ee016;
  }
  iVar7 = *(int *)(unaff_r9 + 0x15c);
  uVar50 = CONCAT44(iVar7,iVar23);
  if (iVar7 != 0) {
code_r0x0c1ee0bc:
    uVar50 = CONCAT44(iVar7,iVar23);
    pbVar28 = (byte *)(unaff_r9[0x6e] & 2);
    if ((unaff_r9[0x6e] & 2) == 0) {
      iVar47 = 0xc1ef253;
      uVar50 = func_0x0c1d4074(*(undefined4 *)unaff_r9,iVar7 << 3);
      *(int *)(unaff_r9 + 0x158) = (int)uVar50;
      if ((int)uVar50 == 0) goto code_r0x0c1ee016;
      *(byte **)(unaff_r9 + 0x168) = pbVar28;
      *(undefined4 *)(unaff_r9 + 0x164) = *(undefined4 *)(unaff_r9 + 0x170);
    }
  }
  if (-1 < *(int *)(unaff_r9 + 0xb4)) {
    func_0x0c21a270(unaff_r7 + 0xc,0xc);
    func_0x0c21a270(unaff_r7 + 0xc,4);
    pbVar28 = *(byte **)(unaff_r9 + 0xb4);
    if ((int)pbVar28 < 4) {
      iVar47 = 0xc1eef67;
      uVar50 = func_0x0c21a270(unaff_r7 + 0xc,(uint)(pbVar28 + -0x39) & 0xff);
    }
    else if ((int)pbVar28 < 0x100) {
      func_0x0c21a270(unaff_r7 + 0xc,0xc1);
      iVar47 = 0xc1eed95;
      uVar50 = func_0x0c21a270(unaff_r7 + 0xc,(uint)pbVar28 & 0xff);
    }
    else {
      func_0x0c21a270(unaff_r7 + 0xc,0x59);
      *(short *)(unaff_r7 + 0xb) = (short)pbVar28;
      iVar47 = 0xc1efc55;
      uVar50 = func_0x0c21a1ac(unaff_r7 + 0xc,unaff_r7 + 0xb,2);
    }
  }
  if (-1 < *(int *)(unaff_r9 + 0xb0)) {
    func_0x0c21a270(unaff_r7 + 0xc,0xc);
    func_0x0c21a270(unaff_r7 + 0xc,2);
    pbVar28 = *(byte **)(unaff_r9 + 0xb0);
    if ((int)pbVar28 < 4) {
      iVar47 = 0xc1eef79;
      uVar50 = func_0x0c21a270(unaff_r7 + 0xc,(uint)(pbVar28 + -0x39) & 0xff);
    }
    else if ((int)pbVar28 < 0x100) {
      func_0x0c21a270(unaff_r7 + 0xc,0xc1);
      iVar47 = 0xc1eed59;
      uVar50 = func_0x0c21a270(unaff_r7 + 0xc,(uint)pbVar28 & 0xff);
    }
    else {
      func_0x0c21a270(unaff_r7 + 0xc,0x59);
      *(short *)(unaff_r7 + 0xb) = (short)pbVar28;
      iVar47 = 0xc1efc73;
      uVar50 = func_0x0c21a1ac(unaff_r7 + 0xc,unaff_r7 + 0xb,2);
    }
  }
  if (-1 < *(int *)(unaff_r9 + 0xac)) {
    func_0x0c21a270(unaff_r7 + 0xc,0xc);
    func_0x0c21a270(unaff_r7 + 0xc,3);
    pbVar28 = *(byte **)(unaff_r9 + 0xac);
    if ((int)pbVar28 < 4) {
      iVar47 = 0xc1eefaf;
      uVar50 = func_0x0c21a270(unaff_r7 + 0xc,(uint)(pbVar28 + -0x39) & 0xff);
    }
    else if ((int)pbVar28 < 0x100) {
      func_0x0c21a270(unaff_r7 + 0xc,0xc1);
      iVar47 = 0xc1eeca5;
      uVar50 = func_0x0c21a270(unaff_r7 + 0xc,(uint)pbVar28 & 0xff);
    }
    else {
      func_0x0c21a270(unaff_r7 + 0xc,0x59);
      *(short *)(unaff_r7 + 0xb) = (short)pbVar28;
      iVar47 = 0xc1efd0d;
      uVar50 = func_0x0c21a1ac(unaff_r7 + 0xc,unaff_r7 + 0xb,2);
    }
  }
  if (-1 < *(int *)(unaff_r9 + 0xa8)) {
    if (*(int *)(unaff_r9 + 0x60) == 0) {
      func_0x0c21a270(unaff_r7 + 0xc,8);
      pbVar28 = *(byte **)(unaff_r9 + 0xa8);
      if ((int)pbVar28 < 4) {
        iVar47 = 0xc1ee11b;
        uVar50 = func_0x0c21a270(unaff_r7 + 0xc,(uint)(pbVar28 + -0x39) & 0xff);
      }
      else {
        if (0xff < (int)pbVar28) goto code_r0x0c1efd7e;
        func_0x0c21a270(unaff_r7 + 0xc,0xc1);
        iVar47 = 0xc1ef301;
        uVar50 = func_0x0c21a270(unaff_r7 + 0xc,(uint)pbVar28 & 0xff);
      }
    }
    else {
      func_0x0c21a270(unaff_r7 + 0xc,0x61);
      *(short *)(unaff_r7 + 0xb) = (short)*(undefined4 *)(unaff_r9 + 0xa8);
      iVar47 = 0xc1eee5f;
      uVar50 = func_0x0c21a1ac(unaff_r7 + 0xc,unaff_r7 + 0xb,2);
    }
  }
code_r0x0c1ee11a:
  if (-1 < *(int *)(unaff_r9 + 0x98)) {
    if (((int)((uint)unaff_r9[0x6e] << 0x1f) < 0) || (*(int *)(unaff_r9 + 0x38) == 0)) {
      func_0x0c21a270(unaff_r7 + 0xc,0xc);
      iVar7 = 0;
code_r0x0c1ee140:
      func_0x0c21a270(unaff_r7 + 0xc,iVar7);
    }
    else {
      func_0x0c21a270(unaff_r7 + 0xc,0xc);
      func_0x0c21a270(unaff_r7 + 0xc,1);
    }
    if (-1 < *(int *)(unaff_r9 + 0x9c)) {
      func_0x0c1b3e78(unaff_r7 + 0xc,0x5a);
    }
    pbVar28 = *(byte **)(unaff_r9 + 0x98);
    if ((int)pbVar28 < 4) {
      iVar47 = 0xc1eee3d;
      uVar50 = func_0x0c21a270(unaff_r7 + 0xc,(uint)(pbVar28 + -0x39) & 0xff);
    }
    else if ((int)pbVar28 < 0x100) {
      func_0x0c21a270(unaff_r7 + 0xc,0xc1);
      iVar47 = 0xc1ee17f;
      uVar50 = func_0x0c21a270(unaff_r7 + 0xc,(uint)pbVar28 & 0xff);
    }
    else {
      func_0x0c21a270(unaff_r7 + 0xc,0x59);
      *(short *)(unaff_r7 + 0xb) = (short)pbVar28;
      iVar47 = 0xc1ef345;
      uVar50 = func_0x0c21a1ac(unaff_r7 + 0xc,unaff_r7 + 0xb,2);
    }
  }
  if (-1 < *(int *)(unaff_r9 + 0xa0)) {
    func_0x0c21a270(unaff_r7 + 0xc,0xc);
    func_0x0c21a270(unaff_r7 + 0xc,2);
    pbVar28 = *(byte **)(unaff_r9 + 0xa0);
    if ((int)pbVar28 < 4) {
      iVar47 = 0xc1eef8b;
      uVar50 = func_0x0c21a270(unaff_r7 + 0xc,(uint)(pbVar28 + -0x39) & 0xff);
    }
    else if ((int)pbVar28 < 0x100) {
      func_0x0c21a270(unaff_r7 + 0xc,0xc1);
      iVar47 = 0xc1eed1d;
      uVar50 = func_0x0c21a270(unaff_r7 + 0xc,(uint)pbVar28 & 0xff);
    }
    else {
      func_0x0c21a270(unaff_r7 + 0xc,0x59);
      *(short *)(unaff_r7 + 0xb) = (short)pbVar28;
      iVar47 = 0xc1efcef;
      uVar50 = func_0x0c21a1ac(unaff_r7 + 0xc,unaff_r7 + 0xb,2);
    }
  }
  if (-1 < *(int *)(unaff_r9 + 0x90)) {
    func_0x0c21a270(unaff_r7 + 0xc,0xc);
    func_0x0c21a270(unaff_r7 + 0xc,5);
    pbVar28 = *(byte **)(unaff_r9 + 0x90);
    if ((int)pbVar28 < 4) {
      iVar47 = 0xc1eef9d;
      uVar50 = func_0x0c21a270(unaff_r7 + 0xc,(uint)(pbVar28 + -0x39) & 0xff);
    }
    else if ((int)pbVar28 < 0x100) {
      func_0x0c21a270(unaff_r7 + 0xc,0xc1);
      iVar47 = 0xc1eece1;
      uVar50 = func_0x0c21a270(unaff_r7 + 0xc,(uint)pbVar28 & 0xff);
    }
    else {
      func_0x0c21a270(unaff_r7 + 0xc,0x59);
      *(short *)(unaff_r7 + 0xb) = (short)pbVar28;
      iVar47 = 0xc1efc91;
      uVar50 = func_0x0c21a1ac(unaff_r7 + 0xc,unaff_r7 + 0xb,2);
    }
  }
  if (-1 < *(int *)(unaff_r9 + 0x94)) {
    func_0x0c21a270(unaff_r7 + 0xc,0xc);
    func_0x0c21a270(unaff_r7 + 0xc,5);
    pbVar28 = *(byte **)(unaff_r9 + 0x94);
    if ((int)pbVar28 < 4) {
      iVar47 = 0xc1eef55;
      uVar50 = func_0x0c21a270(unaff_r7 + 0xc,(uint)(pbVar28 + -0x39) & 0xff);
    }
    else if ((int)pbVar28 < 0x100) {
      func_0x0c21a270(unaff_r7 + 0xc,0xc1);
      iVar47 = 0xc1eec69;
      uVar50 = func_0x0c21a270(unaff_r7 + 0xc,(uint)pbVar28 & 0xff);
    }
    else {
      func_0x0c21a270(unaff_r7 + 0xc,0x59);
      *(short *)(unaff_r7 + 0xb) = (short)pbVar28;
      iVar47 = 0xc1efd2b;
      uVar50 = func_0x0c21a1ac(unaff_r7 + 0xc,unaff_r7 + 0xb,2);
    }
  }
  if (unaff_r7[6] < 1) goto code_r0x0c1ee2d6;
  pbVar34 = (byte *)0x0;
  pbVar48 = unaff_r6;
  do {
    pbVar25 = (byte *)((ulonglong)uVar50 >> 0x20);
    pbVar30 = (byte *)uVar50;
    pbVar28 = (byte *)(uint)pbVar48[(int)pbVar34];
    pbVar33 = (byte *)(uint)*(byte *)(iRam0c1ee268 + (int)pbVar28 * 4);
    unaff_r6 = pbVar48 + (int)pbVar34;
    unaff_r8 = pbVar33 + (int)pbVar34;
    pbVar10 = unaff_r8;
    if ((byte *)0x5f < pbVar28) {
      pbVar24 = pbVar28 + -0x69;
      if (0x57 < ((uint)pbVar24 & 0xff)) goto code_r0x0c1ee364;
      bVar49 = pbVar24 == (byte *)0x57;
      pbVar15 = (byte *)0xc1ee590;
      switch(pbVar24) {
      case (byte *)0x0:
      case (byte *)0x1:
        goto code_r0x0c2ae798;
      case (byte *)0x2:
        goto code_r0x0c2ae93e;
      case (byte *)0x3:
        goto code_r0x0c2ae92c;
      case (byte *)0x4:
code_r0x0c2aeaea:
        if (pbVar24 == (byte *)0x0) {
          pbVar30[0x118] = 1;
          pbVar30[0x119] = 0;
          pbVar30[0x11a] = 0;
          pbVar30[0x11b] = 0;
          uVar22 = (uint)pbVar25[5];
          pbVar30[0x11c] = pbVar25[5];
          pbVar30[0x11d] = pbVar25[6];
          pbVar30[0x11e] = pbVar25[7];
          *(ushort *)(pbVar30 + 0x120) =
               (ushort)((*(ushort *)(pbVar25 + 8) & 0xff) << 8) | *(ushort *)(pbVar25 + 8) >> 8;
          *(ushort *)(pbVar30 + 0x122) =
               (ushort)((*(ushort *)(pbVar25 + 10) & 0xff) << 8) | *(ushort *)(pbVar25 + 10) >> 8;
          if (uVar22 != 1) {
            unaff_r6[0x14] = 0x77;
            unaff_r6[0x15] = 0;
            unaff_r6[0x16] = 0;
            unaff_r6[0x17] = 0;
            *(uint *)(*(int *)pbVar30 + 0x18) = (uint)pbVar30[0x11c];
            *(uint *)(*(int *)pbVar30 + 0x1c) = (uint)pbVar30[0x11d];
            (**(code **)(*(int *)pbVar30 + 4))(pbVar30,0xffffffff);
            uVar22 = (uint)pbVar28[0x11c];
            unaff_r6 = *(byte **)pbVar28;
          }
          *(uint *)(unaff_r6 + 0x18) = uVar22;
          *(uint *)(unaff_r6 + 0x1c) = (uint)pbVar28[0x11d];
          *(uint *)(unaff_r6 + 0x20) = (uint)*(ushort *)(pbVar28 + 0x120);
          *(uint *)(unaff_r6 + 0x24) = (uint)*(ushort *)(pbVar28 + 0x122);
          *(uint *)(unaff_r6 + 0x28) = (uint)pbVar28[0x11e];
          *(undefined4 *)(*(int *)pbVar28 + 0x14) = 0x57;
          pbVar48 = (byte *)(**(code **)(*(int *)pbVar28 + 4))(pbVar28,1);
          if (unaff_r8[0xc] == 0 && unaff_r8[0xd] == 0) {
            bVar4 = 0;
            bVar18 = 0;
          }
          else {
            *(undefined4 *)(*(int *)pbVar28 + 0x14) = 0x5a;
            *(uint *)(*(int *)pbVar28 + 0x18) = (uint)unaff_r8[0xc];
            *(uint *)(*(int *)pbVar28 + 0x1c) = (uint)unaff_r8[0xd];
            pbVar48 = (byte *)(**(code **)(*(int *)pbVar28 + 4))(pbVar28,1);
            bVar18 = unaff_r8[0xc];
            bVar4 = unaff_r8[0xd];
          }
          pbVar33 = pbVar33 + -0xe;
          if ((byte *)((int)(short)(ushort)bVar18 * (int)(short)(ushort)bVar4 * 3) == pbVar33) {
            return pbVar48;
          }
          *(undefined4 *)(*(int *)pbVar28 + 0x14) = 0x58;
          goto code_r0x0c2aea8a;
        }
code_r0x0c2aea82:
        uVar29 = 0x4d;
        break;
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
        goto code_r0x0c2ae310;
      case (byte *)0x7:
      case (byte *)0x8:
        goto code_r0x0c2ae748;
      case (byte *)0x9:
      case (byte *)0xa:
      case (byte *)0xb:
      case (byte *)0xc:
      case (byte *)0xd:
      case (byte *)0xe:
        pbVar30 = (byte *)(**(code **)pbVar24)();
        pbVar28 = *(byte **)(pbVar33 + 0x13c);
        if (*(int *)(*(int *)(pbVar33 + 0x1c4) + 8) == 0) {
          unaff_r8 = *(byte **)(pbVar33 + 0xd8);
          pbVar24 = *(byte **)(pbVar33 + 0x24);
          pbVar48 = pbVar28;
          goto code_r0x0c2ae748;
        }
        if ((int)pbVar28 < 2) {
          *(undefined4 *)(*(int *)pbVar33 + 0x14) = 0x2f;
          (*(code *)**(undefined4 **)pbVar33)(pbVar33);
          pbVar28 = *(byte **)(pbVar33 + 0x13c);
        }
        iVar47 = *(int *)(pbVar33 + 0x1a8);
        iVar20 = (*(code *)**(undefined4 **)(pbVar33 + 4))(pbVar33,1,*(int *)(pbVar33 + 0x24) << 3);
        *(int *)(iVar47 + 0x38) = iVar20;
        pbVar30 = (byte *)(iVar20 + *(int *)(pbVar33 + 0x24) * 4);
        *(byte **)(iVar47 + 0x3c) = pbVar30;
        iVar20 = *(int *)(pbVar33 + 0xd8);
        if (0 < *(int *)(pbVar33 + 0x24)) {
          iVar7 = 0;
          unaff_r7[1] = (int)unaff_r6;
          do {
            iVar21 = (*(int *)(iVar20 + 0x24) * *(int *)(iVar20 + 0xc)) / *(int *)(pbVar33 + 0x13c);
            iVar42 = (int)(pbVar28 + 4) * iVar21;
            iVar23 = (*(code *)**(undefined4 **)(pbVar33 + 4))(pbVar33,1,iVar42 * 8);
            iVar23 = iVar23 + iVar21 * 4;
            *(int *)(*(int *)(iVar47 + 0x38) + iVar7 * 4) = iVar23;
            pbVar30 = (byte *)(iVar23 + iVar42 * 4);
            *(byte **)(*(int *)(iVar47 + 0x3c) + iVar7 * 4) = pbVar30;
            pbVar24 = *(byte **)(pbVar33 + 0x24);
            iVar7 = iVar7 + 1;
            iVar20 = iVar20 + 0x54;
          } while (iVar7 < (int)pbVar24);
          pbVar28 = *(byte **)(pbVar33 + 0x13c);
          unaff_r6 = (byte *)unaff_r7[1];
          unaff_r8 = *(byte **)(pbVar33 + 0xd8);
          pbVar48 = pbVar28 + 2;
code_r0x0c2ae748:
          if (0 < (int)pbVar24) {
            pbVar34 = unaff_r6 + 4;
            iVar20 = 0;
            while( true ) {
              pbVar30 = (byte *)(**(code **)(*(int *)(pbVar33 + 4) + 8))
                                          (pbVar33,1,
                                           *(int *)(unaff_r8 + 0x24) * *(int *)(unaff_r8 + 0x1c),
                                           (int)pbVar48 *
                                           ((*(int *)(unaff_r8 + 0x24) * *(int *)(unaff_r8 + 0xc)) /
                                           (int)pbVar28));
              pbVar34 = pbVar34 + 4;
              *(byte **)pbVar34 = pbVar30;
              iVar20 = iVar20 + 1;
              unaff_r8 = unaff_r8 + 0x54;
              if (*(int *)(pbVar33 + 0x24) <= iVar20) break;
              pbVar28 = *(byte **)(pbVar33 + 0x13c);
            }
          }
        }
code_r0x0c2ae798:
        return pbVar30;
      case (byte *)0x27:
      case (byte *)0x28:
code_r0x0c2ae8bc:
        (*(code *)**(undefined4 **)unaff_r6)(pbVar30);
        pbVar24 = *(byte **)(unaff_r6 + 0x24);
        goto code_r0x0c2ae8c4;
      case (byte *)0x2e:
        *(uint *)(unaff_r6 + 0x20) = *pbVar28 + 0xc1ee590;
        if (pbVar28 == (byte *)0x6a) {
          iVar20 = (**(code **)(unaff_r8 + 0xc))(unaff_r6);
          if (iVar20 == 0) {
            return (byte *)0x0;
          }
          pbVar30 = *(byte **)unaff_r8;
          pbVar48 = (byte *)(*(int *)(unaff_r8 + 4) + -1);
          iVar20 = (uint)*pbVar30 << 8;
          *(int *)(unaff_r6 + 0x1c) = iVar20;
          if (pbVar48 != (byte *)0x0) goto code_r0x0c2ae832;
code_r0x0c2ae9e6:
          iVar20 = (**(code **)(unaff_r8 + 0xc))(unaff_r6);
          if (iVar20 == 0) {
            return (byte *)0x0;
          }
          pbVar48 = *(byte **)unaff_r8;
          pbVar28 = (byte *)(*(int *)(unaff_r8 + 4) + -1);
          *(uint *)(unaff_r6 + 0x1c) = *(int *)(unaff_r6 + 0x1c) + (uint)*pbVar48;
          if (pbVar28 != (byte *)0x0) goto code_r0x0c2ae842;
code_r0x0c2aea04:
          iVar20 = (**(code **)(unaff_r8 + 0xc))(unaff_r6);
          if (iVar20 == 0) {
            return (byte *)0x0;
          }
          pbVar48 = *(byte **)unaff_r8;
          pbVar28 = *(byte **)(unaff_r8 + 4);
        }
        else {
          pbVar48 = pbVar28 + -0x6b;
          iVar20 = (uint)pbVar28[1] << 8;
          pbVar30 = pbVar28 + 1;
          *(int *)(unaff_r6 + 0x1c) = iVar20;
          if (pbVar48 == (byte *)0x0) goto code_r0x0c2ae9e6;
code_r0x0c2ae832:
          pbVar28 = pbVar48 + -1;
          pbVar48 = pbVar30 + 1;
          *(uint *)(unaff_r6 + 0x1c) = iVar20 + (uint)pbVar30[1];
          if (pbVar28 == (byte *)0x0) goto code_r0x0c2aea04;
code_r0x0c2ae842:
          pbVar48 = pbVar48 + 1;
        }
        iVar20 = *(int *)unaff_r6;
        pbVar33 = pbVar48 + 1;
        pbVar28 = pbVar28 + -1;
        *(uint *)(unaff_r6 + 0x24) = (uint)*pbVar48;
        *(undefined4 *)(iVar20 + 0x18) = *(undefined4 *)(unaff_r6 + 0x1a0);
        *(undefined4 *)(iVar20 + 0x1c) = *(undefined4 *)(unaff_r6 + 0x1c);
        *(undefined4 *)(iVar20 + 0x20) = *(undefined4 *)(unaff_r6 + 0x20);
        *(undefined4 *)(iVar20 + 0x24) = *(undefined4 *)(unaff_r6 + 0x24);
        *(undefined4 *)(*(int *)unaff_r6 + 0x14) = 100;
        (**(code **)(*(int *)unaff_r6 + 4))(unaff_r6,1);
        if (*(int *)(*(int *)(unaff_r6 + 0x1b8) + 0x10) != 0) {
          *(undefined4 *)(*(int *)unaff_r6 + 0x14) = 0x3a;
          (*(code *)**(undefined4 **)unaff_r6)(unaff_r6);
        }
        if (((*(int *)(unaff_r6 + 0x20) == 0) || (*(int *)(unaff_r6 + 0x1c) == 0)) ||
           (pbVar24 = *(byte **)(unaff_r6 + 0x24), (int)pbVar24 < 1)) {
          *(undefined4 *)(*(int *)unaff_r6 + 0x14) = 0x20;
          (*(code *)**(undefined4 **)unaff_r6)(unaff_r6);
          pbVar24 = *(byte **)(unaff_r6 + 0x24);
        }
        if ((byte *)((int)pbVar24 * 3) != pbVar34 + (int)unaff_r9 * 0x100 + -8) {
          *(undefined4 *)(*(int *)unaff_r6 + 0x14) = 0xb;
          pbVar30 = unaff_r6;
          goto code_r0x0c2ae8bc;
        }
code_r0x0c2ae8c4:
        iVar20 = *(int *)(unaff_r6 + 0xd8);
        if (iVar20 == 0) {
code_r0x0c2aea50:
          iVar20 = (*(code *)**(undefined4 **)(unaff_r6 + 4))(unaff_r6,1,(int)pbVar24 * 0x54);
          pbVar24 = *(byte **)(unaff_r6 + 0x24);
          *(int *)(unaff_r6 + 0xd8) = iVar20;
        }
        if (0 < (int)pbVar24) {
          unaff_r9 = (byte *)0x0;
          pbVar34 = (byte *)0x65;
          pbVar48 = (byte *)(iVar20 + 0x54);
code_r0x0c2ae93e:
          do {
            *(byte **)(pbVar48 + -0x50) = unaff_r9;
            if (pbVar28 == (byte *)0x0) {
              iVar20 = (**(code **)(unaff_r8 + 0xc))(unaff_r6);
              if (iVar20 == 0) {
                return (byte *)0x0;
              }
              pbVar33 = *(byte **)unaff_r8;
              pbVar28 = *(byte **)(unaff_r8 + 4);
            }
            pbVar28 = pbVar28 + -1;
            *(uint *)(pbVar48 + -0x54) = (uint)*pbVar33;
            if (pbVar28 == (byte *)0x0) {
              iVar20 = (**(code **)(unaff_r8 + 0xc))(unaff_r6);
              if (iVar20 == 0) {
                return (byte *)0x0;
              }
              pbVar30 = *(byte **)unaff_r8;
              pbVar28 = *(byte **)(unaff_r8 + 4);
            }
            else {
              pbVar30 = pbVar33 + 1;
            }
            bVar18 = *pbVar30;
            pbVar28 = pbVar28 + -1;
            *(int *)(pbVar48 + -0x4c) = (int)(uint)bVar18 >> 4;
            *(uint *)(pbVar48 + -0x48) = bVar18 & 0xf;
            if (pbVar28 == (byte *)0x0) {
              iVar20 = (**(code **)(unaff_r8 + 0xc))(unaff_r6);
              if (iVar20 == 0) {
                return (byte *)0x0;
              }
              pbVar30 = *(byte **)unaff_r8;
              pbVar28 = *(byte **)(unaff_r8 + 4);
            }
            else {
              pbVar30 = pbVar30 + 1;
            }
            pbVar33 = pbVar30 + 1;
            *(uint *)(pbVar48 + -0x44) = (uint)*pbVar30;
            iVar20 = *(int *)unaff_r6;
            uVar50 = CONCAT44(1,unaff_r6);
            *(undefined4 *)(iVar20 + 0x18) = *(undefined4 *)(pbVar48 + -0x54);
            *(undefined4 *)(iVar20 + 0x1c) = *(undefined4 *)(pbVar48 + -0x4c);
            unaff_r9 = unaff_r9 + 1;
            *(undefined4 *)(iVar20 + 0x20) = *(undefined4 *)(pbVar48 + -0x48);
            pbVar28 = pbVar28 + -1;
            *(undefined4 *)(iVar20 + 0x24) = *(undefined4 *)(pbVar48 + -0x44);
            pbVar24 = *(byte **)unaff_r6;
            pbVar48 = pbVar48 + 0x54;
code_r0x0c2ae92c:
            *(byte **)(pbVar24 + 0x14) = pbVar34;
            (**(code **)(*(int *)unaff_r6 + 4))((int)uVar50,(int)((ulonglong)uVar50 >> 0x20));
          } while ((int)unaff_r9 < *(int *)(unaff_r6 + 0x24));
        }
        *(undefined4 *)(*(int *)(unaff_r6 + 0x1b8) + 0x10) = 1;
        *(byte **)unaff_r8 = pbVar33;
        *(byte **)(unaff_r8 + 4) = pbVar28;
        return (byte *)0x1;
      case (byte *)0x4b:
        unaff_r6 = *(byte **)pbVar30;
        pbVar33 = pbVar28 + 0xc1ee527;
        if ((byte *)0x57 < pbVar24) {
          if ((*pbVar25 == 0x4a) && (pbVar25[1] == 0x46)) {
            bVar18 = pbVar25[2];
            if (bVar18 != 0x49) goto code_r0x0c2aeaaa;
            if (pbVar25[3] == 0x46) {
              pbVar24 = (byte *)(uint)pbVar25[4];
              unaff_r8 = pbVar25;
              goto code_r0x0c2aeaea;
            }
          }
          goto code_r0x0c2aea82;
        }
        if ((*pbVar25 != 0x4a) || (pbVar25[1] != 0x46)) goto code_r0x0c2aea82;
        bVar18 = pbVar25[2];
code_r0x0c2aeaaa:
        if (((bVar18 != 0x58) || (pbVar25[3] != 0x58)) || (pbVar25[4] != 0)) goto code_r0x0c2aea82;
        bVar18 = pbVar25[5];
        if (bVar18 == 0x11) {
          uVar29 = 0x6d;
        }
        else if (bVar18 == 0x13) {
          uVar29 = 0x6e;
        }
        else {
          if (bVar18 != 0x10) {
            unaff_r6[0x14] = 0x59;
            unaff_r6[0x15] = 0;
            unaff_r6[0x16] = 0;
            unaff_r6[0x17] = 0;
            *(uint *)(*(int *)pbVar28 + 0x18) = (uint)pbVar25[5];
            *(byte **)(*(int *)pbVar28 + 0x1c) = pbVar33;
            pbVar48 = (byte *)(**(code **)(*(int *)pbVar28 + 4))(pbVar28,1);
            return pbVar48;
          }
          uVar29 = 0x6c;
        }
        break;
      case (byte *)0x57:
        goto code_r0x0c2aea50;
      default:
        goto code_r0x0c1ee364;
      }
      *(undefined4 *)(unaff_r6 + 0x14) = uVar29;
code_r0x0c2aea8a:
      *(byte **)(*(int *)pbVar28 + 0x18) = pbVar33;
      pbVar48 = (byte *)(**(code **)(*(int *)pbVar28 + 4))(pbVar28,1);
      return pbVar48;
    }
    if ((byte *)0x57 < pbVar28) {
      uVar22 = 1 << ((uint)(pbVar28 + -0x58) & 0xff);
      if ((uVar22 & 0x92) != 0) {
        uVar32 = *(undefined2 *)(unaff_r6 + 1);
        iVar20 = func_0x0c1b3cbc(unaff_r7 + 0x12,unaff_r8,pbVar28 + -1,uVar32);
        if (iVar20 == 0) goto code_r0x0c1ee36c;
        iVar20 = unaff_r7[0x15];
        bVar49 = iVar20 < 0;
        if (bVar49) {
          iVar20 = unaff_r7[10];
        }
        if (!bVar49) {
          unaff_r7[10] = iVar20;
        }
        func_0x0c1b3238(unaff_r9,unaff_r7[0xd]);
        iVar47 = 0xc1eec29;
        uVar50 = func_0x0c1b3e78(unaff_r7 + 0xc,pbVar28 + 1,uVar32);
        pbVar10 = (byte *)unaff_r7[0x14];
        goto code_r0x0c1ee2ce;
      }
      if ((uVar22 & 0x48) != 0) {
        uVar32 = *(undefined2 *)(unaff_r6 + 1);
        goto code_r0x0c1ee36c;
      }
      if ((int)(uVar22 << 0x1f) < 0) {
        uVar2 = *(ushort *)(unaff_r6 + 1);
        pbVar28 = (byte *)(uint)uVar2;
        if (pbVar28 < (byte *)0x100) {
          unaff_r6 = (byte *)0xe;
          unaff_r7[5] = (int)(unaff_r7 + 0x12);
          iVar20 = func_0x0c1b3cbc(unaff_r7 + 0x12,unaff_r8,0x9190,0x59);
          if ((iVar20 == 0) &&
             (iVar20 = func_0x0c1b3cbc(unaff_r7[5],unaff_r8,0x8f8e,0x11), iVar20 == 0)) {
            iVar20 = func_0x0c1b3cbc(unaff_r7[5],unaff_r8,4,0x9d);
            if (iVar20 == 0) {
              iVar20 = func_0x0c1b3cbc(unaff_r7[5],unaff_r8,1,0x9d);
              if (iVar20 == 0) {
                iVar20 = func_0x0c1b3cbc(unaff_r7[5],unaff_r8,uRam0c1f01e8);
                if (iVar20 == 0) {
                  func_0x0c1b3238(unaff_r9,unaff_r7[0xd],unaff_r7[10]);
                  iVar47 = 0xc1f01c1;
                  uVar50 = func_0x0c1b3e78(unaff_r7 + 0xc,0x58,pbVar28);
                  goto code_r0x0c1ee2ce;
                }
                if (-1 < unaff_r7[0x15]) {
                  unaff_r7[10] = unaff_r7[0x15];
                }
                func_0x0c1b3238(unaff_r9,unaff_r7[0xd],unaff_r7[10]);
                func_0x0c1b3e78(unaff_r7 + 0xc,unaff_r7[0x16],unaff_r7[0x17]);
              }
              else {
                if (-1 < unaff_r7[0x15]) {
                  unaff_r7[10] = unaff_r7[0x15];
                }
                func_0x0c1b3238(unaff_r9,unaff_r7[0xd],unaff_r7[10]);
                func_0x0c1b472c(unaff_r7 + 0xc,unaff_r7[0x18]);
              }
            }
            else {
              iVar20 = unaff_r7[0x15];
              bVar49 = iVar20 < 0;
              if (bVar49) {
                iVar20 = unaff_r7[10];
              }
              if (!bVar49) {
                unaff_r7[10] = iVar20;
              }
              func_0x0c1b3238(unaff_r9,unaff_r7[0xd]);
              iVar20 = unaff_r7[0x1a];
              if (iVar20 == 0x31) {
                func_0x0c21a270(unaff_r7 + 0xc,0xbf);
              }
              else {
                func_0x0c21a270(unaff_r7 + 0xc,4);
                unaff_r7[0xb] = iVar20;
                func_0x0c21a1ac(unaff_r7 + 0xc,unaff_r7 + 0xb,4);
              }
            }
            uVar29 = 0x94;
          }
          else {
            iVar20 = unaff_r7[0x15];
            if (iVar20 < 0) {
              iVar20 = unaff_r7[10];
            }
            else {
              unaff_r7[10] = iVar20;
            }
            func_0x0c1b3238(unaff_r9,unaff_r7[0xd],iVar20);
            if (unaff_r7[0x16] == 0x8f) {
              uVar29 = 0x93;
            }
            else if (unaff_r7[0x16] == 0x91) {
              uVar29 = 0x93;
            }
            else {
              uVar29 = 0x92;
            }
          }
          func_0x0c21a270(unaff_r7 + 0xc,uVar29);
          iVar47 = 0xc1eebd5;
          uVar50 = func_0x0c21a270(unaff_r7 + 0xc,(char)uVar2);
          pbVar10 = (byte *)unaff_r7[0x14];
          goto code_r0x0c1ee2ce;
        }
      }
      goto code_r0x0c1ee364;
    }
    if (0x40 < ((uint)(pbVar28 + -1) & 0xff)) goto code_r0x0c1ee364;
    switch(pbVar28 + -1) {
    case (byte *)0x0:
      pbVar28 = *(byte **)(unaff_r6 + 1);
      piVar13 = unaff_r7 + 0x12;
      if ((pbVar28 == (byte *)0x80000000) || (pbVar28 == (byte *)0x0)) {
        unaff_r7[5] = (int)piVar13;
      }
      else {
        unaff_r7[5] = (int)piVar13;
        iVar20 = func_0x0c1b3cbc(piVar13,unaff_r8,0x8c,0xffffffff);
        if (iVar20 != 0) {
          if (-1 < unaff_r7[0x15]) {
            unaff_r7[10] = unaff_r7[0x15];
          }
          iVar47 = 0xc1ef137;
          uVar50 = func_0x0c1b3cbc(unaff_r7[5],unaff_r7[0x14],0xe,0xffffffff);
          if ((int)uVar50 != 0) goto code_r0x0c1ee47c;
          func_0x0c1b3238(unaff_r9,unaff_r7[0xd],unaff_r7[10]);
          iVar47 = 0xc1ef151;
          uVar50 = func_0x0c1b472c(unaff_r7 + 0xc,-(int)pbVar28);
          goto code_r0x0c1ee484;
        }
      }
      iVar47 = 0xc1ee529;
      uVar50 = func_0x0c1b3cbc(unaff_r7[5],unaff_r8,0xe,0xffffffff);
      if ((int)uVar50 == 0) {
        iVar47 = 0xc1ee53d;
        iVar20 = func_0x0c1b3cbc(unaff_r7[5],unaff_r8,0x6a69,0xffffffff);
        if (iVar20 == 0) {
          func_0x0c1b3238(unaff_r9,unaff_r7[0xd],unaff_r7[10]);
          iVar47 = 0xc1efd67;
          uVar50 = func_0x0c1b472c(unaff_r7 + 0xc,pbVar28);
          break;
        }
        if (pbVar28 != (byte *)0x0) {
          pbVar28 = (byte *)0x1;
        }
code_r0x0c1eee88:
        unaff_r8 = (byte *)unaff_r7[0x14];
        if (-1 < unaff_r7[0x15]) {
          unaff_r7[10] = unaff_r7[0x15];
        }
        iVar7 = unaff_r7[0x18];
        pbVar10 = unaff_r8;
        if ((byte *)(unaff_r7[0x16] + -0x69) == pbVar28) {
          unaff_r7[0xb] = -1;
          pbVar33 = (byte *)func_0x0c1b5a48(unaff_r9,iVar7,unaff_r7 + 9,unaff_r7 + 0xb);
          pbVar28 = (byte *)unaff_r7[0x12];
          if ((int)unaff_r8 < unaff_r7[0x13]) {
            pbVar25 = unaff_r8 + 1 + (int)pbVar28;
            pbVar30 = unaff_r8;
            do {
              pbVar30 = pbVar30 + 5;
              bVar18 = pbVar25[-1];
              if (bVar18 != 0xc0) {
                if (bVar18 == 0xb4) {
                  if (pbVar33 != *(byte **)pbVar25) goto code_r0x0c1ee9d4;
                }
                else if ((bVar18 != 0x6b) ||
                        (pbVar28 = pbVar28 + (int)pbVar30, pbVar33 != *(byte **)(pbVar28 + -4)))
                break;
                iVar47 = 0xc1ef243;
                uVar50 = func_0x0c1b45d8(unaff_r9,pbVar33,0xffffffff);
                goto code_r0x0c1ee2ce;
              }
code_r0x0c1ee9d4:
              pbVar25 = pbVar25 + 5;
            } while ((int)pbVar30 < unaff_r7[0x13]);
          }
          pbVar28 = (byte *)unaff_r7[9];
          unaff_r6 = (byte *)unaff_r7[10];
          if (((byte *)0x1 < pbVar28 + -0x28) && (pbVar28 != (byte *)0x2f)) {
            pbVar30 = *(byte **)(unaff_r9 + 0x158);
            uVar22 = unaff_r7[0xd];
            if ((pbVar30 != (byte *)0x0) &&
               (iVar20 = *(int *)(unaff_r9 + 0x160), iVar20 < *(int *)(unaff_r9 + 0x15c))) {
              pbVar28 = (byte *)0x6b;
              goto code_r0x0c1ee85c;
            }
            goto code_r0x0c1ef1a4;
          }
          func_0x0c1b45d8(unaff_r9,pbVar33,0xffffffff);
          func_0x0c1b3238(unaff_r9,unaff_r7[0xd],unaff_r6);
          func_0x0c21a270(unaff_r7 + 0xc,(uint)pbVar28 & 0xff);
          iVar47 = 0xc1ef18f;
          uVar50 = func_0x0c1b57f8(unaff_r9,pbVar48,unaff_r7[6],unaff_r8);
          pbVar10 = (byte *)uVar50;
        }
        else {
          if ((iVar7 < 0) || (*(int *)(unaff_r9 + 300) <= iVar7)) goto code_r0x0c1efd72;
          uVar50 = CONCAT44(iVar7 * 5,iVar20);
          pbVar30 = (byte *)(*(int *)(*(int *)(unaff_r9 + 0x124) + iVar7 * 0x14) + -1);
          *(byte **)(*(int *)(unaff_r9 + 0x124) + iVar7 * 0x14) = pbVar30;
          if ((int)pbVar30 < 0) {
            iVar20 = 0;
            func_0x0c1241d4(uRam0c1ef158,0x556c);
            uVar22 = extraout_r1;
code_r0x0c1eeed4:
            if (unaff_r6 != *(byte **)(unaff_r9 + 0x164)) {
              *(uint *)(pbVar30 + iVar20 * 8) = uVar22;
              *(byte **)(*(int *)(unaff_r9 + 0x158) + *(int *)(unaff_r9 + 0x160) * 8 + 4) = unaff_r6
              ;
              *(byte **)(unaff_r9 + 0x164) = unaff_r6;
              *(uint *)(unaff_r9 + 0x168) = uVar22;
              pbVar30 = (byte *)(*(int *)(unaff_r9 + 0x160) + 1);
              *(byte **)(unaff_r9 + 0x160) = pbVar30;
            }
            goto code_r0x0c1ee866;
          }
        }
      }
      else {
code_r0x0c1ee47c:
        if (-1 < unaff_r7[0x15]) {
          unaff_r7[10] = unaff_r7[0x15];
        }
code_r0x0c1ee484:
        pbVar10 = (byte *)unaff_r7[0x14];
      }
      break;
    case (byte *)0x1:
    case (byte *)0x2:
      uVar22 = *(uint *)(unaff_r6 + 1);
      if (0xff < (int)uVar22) goto code_r0x0c1ee364;
      func_0x0c1b3238(unaff_r9,unaff_r7[0xd],unaff_r7[10]);
      func_0x0c21a270(unaff_r7 + 0xc,(uint)(pbVar28 + -0x45) & 0xff);
      iVar47 = 0xc1eef21;
      uVar50 = func_0x0c21a270(unaff_r7 + 0xc,uVar22 & 0xff);
      break;
    case (byte *)0x3:
      pbVar28 = *(byte **)(unaff_r6 + 1);
      iVar47 = 0xc1ee4ef;
      uVar50 = func_0x0c1b3cbc(unaff_r7 + 0x12,unaff_r8,0xe,0xffffffff);
      if ((int)uVar50 != 0) {
        if (0xd3 < (int)pbVar28) {
          iVar47 = 0xc1ee503;
          uVar50 = func_0x0c1b6508(*(undefined4 *)(unaff_r7[7] + 0x10),pbVar28);
        }
        goto code_r0x0c1ee47c;
      }
      if (pbVar28 == (byte *)0x31) {
        func_0x0c1b3238(unaff_r9,unaff_r7[0xd],unaff_r7[10]);
        iVar47 = 0xc1eef41;
        uVar50 = func_0x0c21a270(unaff_r7 + 0xc,0xbf);
        break;
      }
    default:
      goto code_r0x0c1ee364;
    case (byte *)0x5:
      unaff_r7[5] = (int)(unaff_r7 + 0x12);
      iVar47 = 0xc1ee477;
      uVar50 = func_0x0c1b3cbc(unaff_r7 + 0x12,unaff_r8,0xe,0xffffffff);
      if ((int)uVar50 != 0) goto code_r0x0c1ee47c;
      pbVar28 = (byte *)func_0x0c1b3cbc(unaff_r7[5],unaff_r8,0x28,0xffffffff);
      if (pbVar28 == (byte *)0x0) {
        iVar47 = 0xc1efdad;
        iVar20 = func_0x0c1b3cbc(unaff_r7[5],unaff_r8,0x6a69,0xffffffff);
        if (iVar20 != 0) goto code_r0x0c1eee88;
        iVar20 = func_0x0c1b3cbc(unaff_r7[5],unaff_r8,0xab,0xffffffff);
        if (iVar20 == 0) {
          iVar20 = func_0x0c1b3cbc(unaff_r7[5],unaff_r8,0xac,0x6a69);
          if (iVar20 != 0) {
            if (-1 < unaff_r7[0x15]) {
              unaff_r7[10] = unaff_r7[0x15];
            }
            unaff_r6 = (byte *)unaff_r7[10];
            func_0x0c1b3238(unaff_r9,unaff_r7[0xd],unaff_r6);
            uVar29 = 0xf0;
            goto code_r0x0c1ef068;
          }
          goto code_r0x0c1ee364;
        }
        iVar20 = unaff_r7[0x15];
        bVar49 = iVar20 < 0;
        if (bVar49) {
          iVar20 = unaff_r7[10];
        }
        if (!bVar49) {
          unaff_r7[10] = iVar20;
        }
        func_0x0c1b3238(unaff_r9,unaff_r7[0xd]);
        iVar47 = 0xc1efde5;
        uVar50 = func_0x0c21a270(unaff_r7 + 0xc,0xf0);
        pbVar10 = (byte *)unaff_r7[0x14];
      }
      else {
        iVar20 = unaff_r7[0x15];
        bVar49 = iVar20 < 0;
        if (bVar49) {
          iVar20 = unaff_r7[10];
        }
        if (!bVar49) {
          unaff_r7[10] = iVar20;
        }
        func_0x0c1b3238(unaff_r9,unaff_r7[0xd]);
        iVar47 = 0xc1ef02f;
        uVar50 = func_0x0c21a270(unaff_r7 + 0xc,0x29);
        pbVar10 = (byte *)unaff_r7[0x14];
      }
      break;
    case (byte *)0x6:
      unaff_r7[5] = (int)(unaff_r7 + 0x12);
      iVar20 = func_0x0c1b3cbc(unaff_r7 + 0x12,unaff_r8,0xab,0xffffffff);
      if (iVar20 == 0) {
        iVar20 = func_0x0c1b3cbc(unaff_r7[5],unaff_r8,0xac,0x6a69);
        if (iVar20 == 0) goto code_r0x0c1eee68;
        unaff_r6 = (byte *)unaff_r7[0x15];
        bVar49 = (int)unaff_r6 < 0;
        if (bVar49) {
          unaff_r6 = (byte *)unaff_r7[10];
        }
        if (!bVar49) {
          unaff_r7[10] = (int)unaff_r6;
        }
        func_0x0c1b3238(unaff_r9,unaff_r7[0xd],unaff_r6);
        uVar29 = 0xf1;
code_r0x0c1ef068:
        func_0x0c21a270(unaff_r7 + 0xc,uVar29);
        pbVar30 = *(byte **)(unaff_r9 + 0x158);
        unaff_r8 = (byte *)unaff_r7[0x14];
        pbVar33 = (byte *)unaff_r7[0x18];
        pbVar28 = (byte *)(unaff_r7[0x16] ^ 3);
        if ((pbVar30 != (byte *)0x0) &&
           (iVar20 = *(int *)(unaff_r9 + 0x160), iVar20 < *(int *)(unaff_r9 + 0x15c))) {
          uVar22 = unaff_r7[0xd];
code_r0x0c1ee85c:
          if (*(uint *)(unaff_r9 + 0x168) <= uVar22) goto code_r0x0c1eeed4;
        }
code_r0x0c1ee866:
        if (pbVar28 == (byte *)0x6b) {
code_r0x0c1ef1a4:
          pbVar30 = unaff_r8;
          unaff_r8 = (byte *)func_0x0c1b57f8(unaff_r9,pbVar48,unaff_r7[6]);
          pbVar28 = (byte *)0x6b;
        }
        pbVar10 = unaff_r8;
        if ((-1 < (int)pbVar33) &&
           (pbVar30 = *(byte **)(unaff_r9 + 300), (int)pbVar33 < (int)pbVar30)) {
          iVar7 = *(int *)(unaff_r9 + 0x154);
          iVar47 = *(int *)(unaff_r9 + 0x14c);
          *(int *)(unaff_r9 + 0x154) = iVar7 + 1;
          iVar20 = iVar47 + iVar7 * 0x10;
          uVar50 = CONCAT44(iVar47,iVar20);
          pbVar30 = (byte *)(iVar7 * 0x10);
          *(byte **)(pbVar30 + iVar47) = pbVar28;
          *(undefined4 *)(iVar20 + 4) = 4;
          unaff_r6 = (byte *)unaff_r7[0xd];
          iVar7 = unaff_r7[4];
          *(byte **)(iVar20 + 0xc) = pbVar33;
          pbVar33 = (byte *)(iVar7 + (int)pbVar33 * 0x14);
          *(byte **)(iVar20 + 8) = unaff_r6 + 1;
          if (*(int *)(pbVar33 + 0xc) != -1) {
            unaff_r6 = (byte *)((*(int *)(pbVar33 + 0xc) - (int)unaff_r6) + -1);
            if (unaff_r6 != (byte *)(int)(char)unaff_r6) {
              if ((unaff_r6 != (byte *)(int)(short)unaff_r6) || (pbVar28 != (byte *)0x6b))
              goto code_r0x0c1ee8c6;
              pbVar28 = (byte *)0x2;
              pbVar30 = pbVar30 + iVar47;
              pbVar30[0] = 0xeb;
              pbVar30[1] = 0;
              pbVar30[2] = 0;
              pbVar30[3] = 0;
              *(undefined4 *)(iVar20 + 4) = 2;
              func_0x0c21a270(unaff_r7 + 0xc,0xeb);
              *(short *)(unaff_r7 + 0xb) = (short)unaff_r6;
              iVar47 = 0xc1ef2bd;
              uVar50 = func_0x0c21a1ac(unaff_r7 + 0xc,unaff_r7 + 0xb,2);
              break;
            }
            goto code_r0x0c1ef1ca;
          }
          iVar7 = (*(int *)(pbVar33 + 8) - (int)pbVar34) + -1;
          if (iVar7 < 0x80) {
            if (pbVar28 + -0x69 < (byte *)0x3) {
              unaff_r6 = (byte *)0x1;
              *(undefined4 *)(iVar20 + 4) = 1;
              *(byte **)(pbVar30 + iVar47) = pbVar28 + 0x7f;
              func_0x0c21a270(unaff_r7 + 0xc,(uint)(pbVar28 + 0x7f) & 0xff);
              func_0x0c21a270(unaff_r7 + 0xc,0);
              pbVar28 = (byte *)(unaff_r7[0xd] + -1);
              iVar47 = 0xc1eefe5;
              uVar50 = func_0x0c1d3b18(unaff_r7[7],0xc);
              puVar12 = (undefined4 *)uVar50;
              if (puVar12 == (undefined4 *)0x0) goto code_r0x0c1efd2e;
              puVar12[1] = pbVar28;
              puVar12[2] = 1;
              *puVar12 = *(undefined4 *)(pbVar33 + 0x10);
              *(undefined4 **)(pbVar33 + 0x10) = puVar12;
              break;
            }
            goto code_r0x0c1ee8c6;
          }
          if ((0x7fff < iVar7) || (pbVar28 != (byte *)0x6b)) goto code_r0x0c1ee8c6;
          pbVar28 = (byte *)0x2;
          pbVar30 = pbVar30 + iVar47;
          pbVar30[0] = 0xeb;
          pbVar30[1] = 0;
          pbVar30[2] = 0;
          pbVar30[3] = 0;
          *(undefined4 *)(iVar20 + 4) = 2;
          func_0x0c21a270(unaff_r7 + 0xc,0xeb);
          *(undefined2 *)(unaff_r7 + 0xb) = 0;
          func_0x0c21a1ac(unaff_r7 + 0xc,unaff_r7 + 0xb,2);
          unaff_r6 = (byte *)(unaff_r7[0xd] + -2);
          iVar47 = 0xc1eede5;
          uVar50 = func_0x0c1d3b18(unaff_r7[7],0xc);
          puVar12 = (undefined4 *)uVar50;
          if (puVar12 != (undefined4 *)0x0) {
            puVar12[1] = unaff_r6;
            puVar12[2] = 2;
            *puVar12 = *(undefined4 *)(pbVar33 + 0x10);
            *(undefined4 **)(pbVar33 + 0x10) = puVar12;
            break;
          }
code_r0x0c1efd2e:
          func_0x0c21a398(unaff_r7 + 0xc);
          goto code_r0x0c1ee016;
        }
        uVar50 = func_0x0c1241d4(uRam0c1ef4b8,0x7cdf,0);
code_r0x0c1ef1ca:
        if (pbVar28 + -0x69 < (byte *)0x3) {
          pbVar28 = pbVar28 + 0x7f;
          *(undefined4 *)((int)uVar50 + 4) = 1;
          *(byte **)(pbVar30 + (int)((ulonglong)uVar50 >> 0x20)) = pbVar28;
          func_0x0c21a270(unaff_r7 + 0xc,(uint)pbVar28 & 0xff);
          iVar47 = 0xc1ef1f1;
          uVar50 = func_0x0c21a270(unaff_r7 + 0xc,(uint)unaff_r6 & 0xff);
        }
        else {
code_r0x0c1ee8c6:
          func_0x0c21a270(unaff_r7 + 0xc,(uint)pbVar28 & 0xff);
          unaff_r7[0xb] = *(int *)(pbVar33 + 0xc) - unaff_r7[0xd];
          iVar47 = 0xc1ee8e7;
          uVar50 = func_0x0c21a1ac(unaff_r7 + 0xc,unaff_r7 + 0xb,4);
          if (*(int *)(pbVar33 + 0xc) == -1) {
            pbVar28 = (byte *)(unaff_r7[0xd] + -4);
            iVar47 = 0xc1ee8fb;
            uVar50 = func_0x0c1d3b18(unaff_r7[7],0xc);
            puVar12 = (undefined4 *)uVar50;
            if (puVar12 == (undefined4 *)0x0) goto code_r0x0c1efd2e;
            puVar12[1] = pbVar28;
            puVar12[2] = 4;
            *puVar12 = *(undefined4 *)(pbVar33 + 0x10);
            *(undefined4 **)(pbVar33 + 0x10) = puVar12;
          }
        }
      }
      else {
        iVar20 = unaff_r7[0x15];
        bVar49 = iVar20 < 0;
        if (bVar49) {
          iVar20 = unaff_r7[10];
        }
        if (!bVar49) {
          unaff_r7[10] = iVar20;
        }
        func_0x0c1b3238(unaff_r9,unaff_r7[0xd]);
        iVar47 = 0xc1ee45d;
        uVar50 = func_0x0c21a270(unaff_r7 + 0xc,0xf1);
        pbVar10 = (byte *)unaff_r7[0x14];
      }
      break;
    case (byte *)0x8:
    case (byte *)0x9:
      unaff_r7[5] = (int)(unaff_r7 + 0x12);
code_r0x0c1eee68:
      iVar47 = 0xc1eee79;
      iVar20 = func_0x0c1b3cbc(unaff_r7[5],unaff_r8,0x6a69,0xffffffff);
      if (iVar20 != 0) {
        pbVar28 = (byte *)(uint)(pbVar28 == (byte *)0xa);
        goto code_r0x0c1eee88;
      }
      goto code_r0x0c1ee364;
    case (byte *)0xd:
      iVar47 = 0xc1ee415;
      uVar50 = func_0x0c1b3cbc(unaff_r7 + 0x12,unaff_r8,0x29,0xffffffff);
      if ((int)uVar50 == 0) goto code_r0x0c1ee364;
      if (-1 < unaff_r7[0x15]) {
        unaff_r7[10] = unaff_r7[0x15];
      }
      break;
    case (byte *)0x10:
      unaff_r7[5] = (int)(unaff_r7 + 0x12);
      iVar20 = func_0x0c1b3cbc(unaff_r7 + 0x12,unaff_r8,uRam0c1ee574);
      if (iVar20 == 0) goto code_r0x0c1ee364;
      pbVar10 = (byte *)unaff_r7[0x14];
      pbVar34 = (byte *)unaff_r7[0x16];
      if (-1 < unaff_r7[0x15]) {
        unaff_r7[10] = unaff_r7[0x15];
      }
      unaff_r6 = pbVar34 + 1;
      iVar20 = func_0x0c1b3cbc(unaff_r7[5],pbVar10,0xe,0xffffffff);
      if (iVar20 == 0) {
        pbVar28 = (byte *)unaff_r7[10];
        pbVar34 = unaff_r6;
      }
      else {
        pbVar30 = (byte *)unaff_r7[0x15];
        bVar49 = (int)pbVar30 < 0;
        if (bVar49) {
          pbVar30 = (byte *)unaff_r7[10];
        }
        if (!bVar49) {
          unaff_r7[10] = (int)pbVar30;
        }
        pbVar10 = (byte *)unaff_r7[0x14];
        iVar20 = func_0x0c1b3cbc(unaff_r7[5],pbVar10,pbVar34 + -1,unaff_r7[0x17]);
        pbVar28 = pbVar30;
        if (iVar20 != 0) {
          pbVar10 = (byte *)unaff_r7[0x14];
          pbVar28 = (byte *)unaff_r7[0x15];
          func_0x0c1b3238(unaff_r9,unaff_r7[0xd],pbVar30);
          iVar47 = 0xc1ef287;
          uVar50 = func_0x0c1b3e78(unaff_r7 + 0xc,unaff_r6,unaff_r7[0x17]);
          if (-1 < (int)pbVar28) {
            unaff_r7[10] = (int)pbVar28;
          }
          break;
        }
      }
      unaff_r6 = pbVar34;
      func_0x0c1b3238(unaff_r9,unaff_r7[0xd],pbVar28);
      iVar47 = 0xc1ee403;
      uVar50 = func_0x0c1b3e78(unaff_r7 + 0xc,unaff_r6,unaff_r7[0x17]);
      break;
    case (byte *)0x14:
      iVar20 = func_0x0c1b3cbc(unaff_r7 + 0x12,unaff_r8,0x3b43,0xe);
      if (iVar20 != 0) {
        iVar20 = unaff_r7[0x15];
        bVar49 = iVar20 < 0;
        if (bVar49) {
          iVar20 = unaff_r7[10];
        }
        if (!bVar49) {
          unaff_r7[10] = iVar20;
        }
        func_0x0c1b3238(unaff_r9,unaff_r7[0xd]);
        func_0x0c21a270(unaff_r7 + 0xc,(char)unaff_r7[0x16]);
        unaff_r7[0xb] = unaff_r7[0x1a];
        iVar47 = 0xc1ee4d9;
        uVar50 = func_0x0c21a1ac(unaff_r7 + 0xc,unaff_r7 + 0xb,4);
        goto code_r0x0c1ee484;
      }
code_r0x0c1ee364:
code_r0x0c1ee280:
      if ((((*(int *)(unaff_r9 + 0x158) != 0) &&
           (*(int *)(unaff_r9 + 0x160) < *(int *)(unaff_r9 + 0x15c))) &&
          (uVar22 = unaff_r7[0xd], *(uint *)(unaff_r9 + 0x168) <= uVar22)) &&
         (pbVar28 = (byte *)unaff_r7[10], pbVar28 != *(byte **)(unaff_r9 + 0x164))) {
        *(uint *)(*(int *)(unaff_r9 + 0x158) + *(int *)(unaff_r9 + 0x160) * 8) = uVar22;
        *(byte **)(*(int *)(unaff_r9 + 0x158) + *(int *)(unaff_r9 + 0x160) * 8 + 4) = pbVar28;
        *(byte **)(unaff_r9 + 0x164) = pbVar28;
        *(uint *)(unaff_r9 + 0x168) = uVar22;
        *(int *)(unaff_r9 + 0x160) = *(int *)(unaff_r9 + 0x160) + 1;
      }
      iVar47 = 0xc1ee2cf;
      uVar50 = func_0x0c21a1ac(unaff_r7 + 0xc,unaff_r6,pbVar33);
      break;
    case (byte *)0x21:
    case (byte *)0x23:
      goto code_r0x0c1ee308;
    case (byte *)0x27:
    case (byte *)0x28:
    case (byte *)0x2d:
    case (byte *)0x2e:
    case (byte *)0x2f:
      pbVar10 = (byte *)func_0x0c1b57f8(unaff_r9,pbVar48,unaff_r7[6],unaff_r8);
      goto code_r0x0c1ee280;
    case (byte *)0x40:
      if (*(int *)(unaff_r6 + 1) != 0x32) goto code_r0x0c1ee364;
      func_0x0c1b3238(unaff_r9,unaff_r7[0xd],unaff_r7[10]);
      iVar47 = 0xc1ee56b;
      uVar50 = func_0x0c21a270(unaff_r7 + 0xc,0xe7);
    }
code_r0x0c1ee2ce:
    pbVar34 = pbVar10;
    if (unaff_r7[6] <= (int)pbVar10) {
code_r0x0c1ee2d6:
      if (*(int *)(unaff_r9 + 300) < 1) {
code_r0x0c1ef354:
        iVar20 = *(int *)(unaff_r9 + 0x154);
        piVar13 = *(int **)(unaff_r9 + 0x14c);
        if (iVar20 < 1) goto code_r0x0c1ef4c4;
        iVar47 = 0;
        unaff_r7[6] = 0;
        goto code_r0x0c1ef3ae;
      }
      iVar20 = 0;
      while (*(int *)(unaff_r7[4] + 0x10 + iVar20 * 4) == 0) {
        iVar20 = iVar20 + 5;
        if (*(int *)(unaff_r9 + 300) * 5 == iVar20) goto code_r0x0c1ef354;
      }
      func_0x0c1241d4(uRam0c1ee570,0x7ef7,0);
code_r0x0c1ee308:
      uVar32 = *(undefined2 *)(unaff_r6 + 1);
      iVar20 = func_0x0c1b3cbc(unaff_r7 + 0x12,unaff_r8,0x28,0xffffffff);
      if (iVar20 == 0) {
code_r0x0c1ee36c:
        func_0x0c1b3238(unaff_r9,unaff_r7[0xd],unaff_r7[10]);
        iVar47 = 0xc1ee383;
        uVar50 = func_0x0c1b3e78(unaff_r7 + 0xc,pbVar28,uVar32);
        pbVar10 = unaff_r8;
      }
      else {
        iVar20 = unaff_r7[0x15];
        bVar49 = iVar20 < 0;
        if (bVar49) {
          iVar20 = unaff_r7[10];
        }
        if (!bVar49) {
          unaff_r7[10] = iVar20;
        }
        func_0x0c1b3238(unaff_r9,unaff_r7[0xd]);
        func_0x0c1b3e78(unaff_r7 + 0xc,pbVar28 + 1,uVar32);
        iVar47 = 0xc1ee351;
        uVar50 = func_0x0c1b57f8(unaff_r9,pbVar48,unaff_r7[6],unaff_r7[0x14]);
        pbVar10 = (byte *)uVar50;
      }
      goto code_r0x0c1ee2ce;
    }
  } while( true );
code_r0x0c1efd72:
  func_0x0c1241d4(uRam0c1efe5c,0x5569,0);
code_r0x0c1efd7e:
  func_0x0c21a270(unaff_r7 + 0xc,0x59);
  *(short *)(unaff_r7 + 0xb) = (short)pbVar28;
  iVar47 = 0xc1efd99;
  uVar50 = func_0x0c21a1ac(unaff_r7 + 0xc,unaff_r7 + 0xb,2);
  goto code_r0x0c1ee11a;
code_r0x0c2af7c2:
  pbVar28 = *(byte **)pbVar48;
  iVar20 = *(int *)(pbVar48 + 4);
code_r0x0c2af31a:
  pbVar34 = pbVar28 + 1;
  iVar20 = iVar20 + -1;
  pbVar28 = unaff_r9 + (*pbVar28 - 2);
  if (0 < (int)pbVar28) {
    unaff_r7[2] = (int)pbVar28;
    do {
      pbVar28 = pbVar34;
      if (iVar20 == 0) {
        iVar20 = (**(code **)(pbVar48 + 0xc))(puVar31);
        if (iVar20 == 0) {
          return (byte *)0x0;
        }
        pbVar28 = *(byte **)pbVar48;
        iVar20 = *(int *)(pbVar48 + 4);
      }
      pbVar34 = pbVar28 + 1;
      bVar18 = *pbVar28;
      *(undefined4 *)(*puVar31 + 0x14) = 0x51;
      uVar22 = bVar18 & 0xf;
      *(uint *)(*puVar31 + 0x18) = uVar22;
      iVar47 = (int)(uint)bVar18 >> 4;
      *(int *)(*puVar31 + 0x1c) = iVar47;
      pcVar14 = *(code **)(*puVar31 + 4);
      unaff_r7[3] = iVar47;
      (*pcVar14)(puVar31,1);
      iVar20 = iVar20 + -1;
      if ((bVar18 & 0xc) != 0) {
        *(undefined4 *)(*puVar31 + 0x14) = 0x1f;
        *(uint *)(*puVar31 + 0x18) = uVar22;
        (**(code **)*puVar31)(puVar31);
      }
      puVar38 = (ushort *)puVar31[uVar22 + 0x29];
      if (puVar38 == (ushort *)0x0) {
        puVar38 = (ushort *)func_0x0c2a6458(puVar31);
        puVar31[uVar22 + 0x29] = (uint)puVar38;
      }
      if (unaff_r7[3] == 0) {
        piVar27 = piRam0c2afac8 + 0x40;
        pbVar28 = pbVar34;
        piVar13 = piRam0c2afac8;
        do {
          if (iVar20 == 0) {
            iVar20 = (**(code **)(pbVar48 + 0xc))(puVar31);
            if (iVar20 == 0) {
              return (byte *)0x0;
            }
            pbVar28 = *(byte **)pbVar48;
            iVar20 = *(int *)(pbVar48 + 4);
          }
          piVar44 = piVar13 + 1;
          pbVar34 = pbVar28 + 1;
          iVar20 = iVar20 + -1;
          puVar38[*piVar13] = (ushort)*pbVar28;
          pbVar28 = pbVar34;
          piVar13 = piVar44;
        } while (piVar44 != piVar27);
        uVar22 = *puVar31;
        if (1 < *(int *)(uVar22 + 0x68)) {
code_r0x0c2af9b0:
          puVar39 = puVar38;
          while( true ) {
            *(uint *)(uVar22 + 0x18) = (uint)*puVar39;
            *(uint *)(uVar22 + 0x1c) = (uint)puVar39[1];
            *(uint *)(uVar22 + 0x20) = (uint)puVar39[2];
            *(uint *)(uVar22 + 0x24) = (uint)puVar39[3];
            *(uint *)(uVar22 + 0x28) = (uint)puVar39[4];
            *(uint *)(uVar22 + 0x2c) = (uint)puVar39[5];
            *(uint *)(uVar22 + 0x30) = (uint)puVar39[6];
            *(uint *)(uVar22 + 0x34) = (uint)puVar39[7];
            *(undefined4 *)(*puVar31 + 0x14) = 0x5d;
            (**(code **)(*puVar31 + 4))(puVar31,2);
            if (puVar39 + 8 == puVar38 + 0x40) break;
            uVar22 = *puVar31;
            puVar39 = puVar39 + 8;
          }
          if (unaff_r7[3] != 0) goto code_r0x0c2af956;
        }
        pbVar28 = (byte *)(unaff_r7[2] + -0x41);
        unaff_r7[2] = (int)pbVar28;
      }
      else {
        piVar13 = piRam0c2afac8 + 0x40;
        piVar27 = piRam0c2afac8;
        do {
          if (iVar20 == 0) {
            iVar20 = (**(code **)(pbVar48 + 0xc))(puVar31);
            if (iVar20 == 0) {
              return (byte *)0x0;
            }
            pbVar34 = *(byte **)pbVar48;
            iVar20 = *(int *)(pbVar48 + 4);
            piVar13 = piRam0c2afac4;
          }
          bVar18 = *pbVar34;
          iVar20 = iVar20 + -1;
          pbVar28 = pbVar34 + 1;
          if (iVar20 == 0) {
            iVar20 = (**(code **)(pbVar48 + 0xc))(puVar31);
            if (iVar20 == 0) {
              return (byte *)0x0;
            }
            pbVar28 = *(byte **)pbVar48;
            iVar20 = *(int *)(pbVar48 + 4);
            piVar13 = piRam0c2afac4;
          }
          piVar44 = piVar27 + 1;
          pbVar34 = pbVar28 + 1;
          iVar20 = iVar20 + -1;
          puVar38[*piVar27] = CONCAT11(bVar18,*pbVar28);
          piVar27 = piVar44;
        } while (piVar44 != piVar13);
        uVar22 = *puVar31;
        if (1 < *(int *)(uVar22 + 0x68)) goto code_r0x0c2af9b0;
code_r0x0c2af956:
        pbVar28 = (byte *)(unaff_r7[2] + -0x81);
        unaff_r7[2] = (int)pbVar28;
      }
    } while (0 < (int)pbVar28);
  }
  if (pbVar28 != (byte *)0x0) {
    *(undefined4 *)(*puVar31 + 0x14) = 0xb;
    (**(code **)*puVar31)(puVar31);
  }
  *(byte **)pbVar48 = pbVar34;
  *(int *)(pbVar48 + 4) = iVar20;
code_r0x0c2af148:
  while (puVar31[0x68] = 0, *(int *)(puVar31[0x6e] + 0xc) == 0) {
    puVar12 = (undefined4 *)puVar31[6];
    pbVar48 = (byte *)*puVar12;
    iVar20 = puVar12[1];
    if (iVar20 == 0) {
      iVar20 = (*(code *)puVar12[3])(puVar31);
      if (iVar20 == 0) {
        return (byte *)0x0;
      }
      pbVar48 = (byte *)*puVar12;
      iVar20 = puVar12[1];
    }
    uVar22 = (uint)*pbVar48;
    if (iVar20 == 1) {
      iVar20 = (*(code *)puVar12[3])(puVar31);
      if (iVar20 == 0) {
        return (byte *)0x0;
      }
      pbVar28 = (byte *)*puVar12 + 1;
      uVar19 = (uint)*(byte *)*puVar12;
      iVar20 = puVar12[1] + -1;
      if (uVar22 == 0xff) goto code_r0x0c2af222;
code_r0x0c2af18a:
      *(undefined4 *)(*puVar31 + 0x14) = 0x35;
      *(uint *)(*puVar31 + 0x18) = uVar22;
      *(uint *)(*puVar31 + 0x1c) = uVar19;
      (**(code **)*puVar31)(puVar31);
    }
    else {
      pbVar28 = pbVar48 + 2;
      uVar19 = (uint)pbVar48[1];
      iVar20 = iVar20 + -2;
      if (uVar22 != 0xff) goto code_r0x0c2af18a;
code_r0x0c2af222:
      if (uVar19 != 0xd8) goto code_r0x0c2af18a;
    }
    puVar31[0x68] = uVar19;
    *puVar12 = pbVar28;
    puVar12[1] = iVar20;
    uVar22 = puVar31[0x68];
    if (uVar22 != 1) goto code_r0x0c2af0a4;
code_r0x0c2af1b6:
    *(undefined4 *)(*puVar31 + 0x14) = 0x5c;
    *(uint *)(*puVar31 + 0x18) = puVar31[0x68];
    (**(code **)(*puVar31 + 4))(puVar31,1);
  }
  iVar20 = func_0x0c2aec64(puVar31);
  if (iVar20 == 0) {
    return (byte *)0x0;
  }
  uVar22 = puVar31[0x68];
  if (uVar22 == 1) goto code_r0x0c2af1b6;
code_r0x0c2af0a4:
  switch(uVar22) {
  case 0xc0:
  case 0xc1:
    iVar20 = func_0x0c2ae7b4(puVar31,0);
    break;
  case 0xc2:
    iVar20 = func_0x0c2ae7b4(puVar31,1,0);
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
    uVar29 = 0x3c;
    goto code_r0x0c2af1f6;
  case 0xc4:
    puVar11 = puVar31;
code_r0x0c2af794:
    iVar20 = func_0x0c2aedd0(puVar11);
    break;
  case 0xc9:
    iVar20 = func_0x0c2ae7b4(puVar31,0,1);
    break;
  case 0xca:
    iVar20 = func_0x0c2ae7b4(puVar31,1);
    if (iVar20 == 0) {
      return (byte *)0x0;
    }
    goto code_r0x0c2af148;
  case 0xcc:
    puVar12 = (undefined4 *)puVar31[6];
    puVar40 = (undefined1 *)*puVar12;
    iVar20 = puVar12[1];
    if (iVar20 == 0) {
      iVar20 = (*(code *)puVar12[3])(puVar31);
      if (iVar20 == 0) {
        return (byte *)0x0;
      }
      puVar40 = (undefined1 *)*puVar12;
      iVar20 = puVar12[1];
    }
    uVar3 = *puVar40;
    iVar20 = iVar20 + -1;
    if (iVar20 == 0) {
      iVar20 = (*(code *)puVar12[3])(puVar31);
      if (iVar20 == 0) {
        return (byte *)0x0;
      }
      puVar40 = (undefined1 *)*puVar12;
      iVar20 = puVar12[1];
    }
    else {
      puVar40 = puVar40 + 1;
    }
    pbVar48 = puVar40 + 1;
    iVar20 = iVar20 + -1;
    uVar22 = (uint)CONCAT11(uVar3,*puVar40);
    piVar27 = (int *)(uVar22 - 2);
    if (0 < (int)piVar27) {
      unaff_r7[3] = (uVar22 - 4) - (uVar22 - 3 & 0xfffffffe);
      piVar13 = piVar27;
      do {
        if (iVar20 == 0) {
          iVar20 = (*(code *)puVar12[3])(puVar31);
          if (iVar20 == 0) {
            return (byte *)0x0;
          }
          pbVar48 = (byte *)*puVar12;
          iVar20 = puVar12[1];
        }
        iVar20 = iVar20 + -1;
        uVar35 = (uint)*pbVar48;
        if (iVar20 == 0) {
          iVar20 = (*(code *)puVar12[3])(puVar31);
          if (iVar20 == 0) {
            return (byte *)0x0;
          }
          pbVar28 = (byte *)*puVar12;
          iVar20 = puVar12[1];
        }
        else {
          pbVar28 = pbVar48 + 1;
        }
        pbVar48 = pbVar28 + 1;
        unaff_r9 = (byte *)(uint)*pbVar28;
        *(undefined4 *)(*puVar31 + 0x14) = 0x4f;
        uVar22 = 1;
        *(uint *)(*puVar31 + 0x18) = uVar35;
        *(byte **)(*puVar31 + 0x1c) = unaff_r9;
        uVar19 = *puVar31;
        iVar20 = iVar20 + -1;
        puVar11 = puVar31;
code_r0x0c2af6a8:
        (**(code **)(uVar19 + 4))(puVar11,uVar22);
        piVar13 = (int *)((int)piVar13 + -2);
        if (uVar35 < 0x20) {
          if (0xf < (int)uVar35) goto code_r0x0c2af6c8;
          *(char *)((int)puVar31 + uVar35 + 0xe4) = (char)((uint)unaff_r9 & 0xf);
          *(char *)((int)puVar31 + uVar35 + 0xf4) = (char)((uint)unaff_r9 >> 4);
          if ((uint)unaff_r9 >> 4 < ((uint)unaff_r9 & 0xf)) {
            *(undefined4 *)(*puVar31 + 0x14) = 0x1d;
            *(byte **)(*puVar31 + 0x18) = unaff_r9;
            (**(code **)*puVar31)(puVar31);
          }
        }
        else {
          *(undefined4 *)(*puVar31 + 0x14) = 0x1c;
          *(uint *)(*puVar31 + 0x18) = uVar35;
          (**(code **)*puVar31)(puVar31);
code_r0x0c2af6c8:
          *(char *)((int)puVar31 + uVar35 + 0xf4) = (char)unaff_r9;
        }
        piVar27 = (int *)unaff_r7[3];
      } while (piVar13 != piVar27);
    }
    if (piVar27 != (int *)0x0) {
      *(undefined4 *)(*puVar31 + 0x14) = 0xb;
      (**(code **)*puVar31)(puVar31);
    }
    *puVar12 = pbVar48;
    puVar12[1] = iVar20;
    goto code_r0x0c2af148;
  case 0xd0:
  case 0xd1:
  case 0xd2:
  case 0xd3:
  case 0xd4:
  case 0xd5:
  case 0xd6:
  case 0xd7:
    goto code_r0x0c2af1b6;
  case 0xd8:
    *(undefined4 *)(*puVar31 + 0x14) = 0x66;
    (**(code **)(*puVar31 + 4))(puVar31,1);
    puVar11 = (uint *)puVar31[0x6e];
    if (puVar11[3] != 0) {
      *(undefined4 *)(*puVar31 + 0x14) = 0x3d;
      (**(code **)*puVar31)(puVar31);
      puVar11 = (uint *)puVar31[0x6e];
    }
    uVar17 = 0x5050505;
    uVar19 = 0;
    uVar22 = 0x1010101;
    puVar31[0x41] = 0x5050505;
    puVar31[0x42] = 0x5050505;
code_r0x0c2af73a:
    puVar31[0x43] = uVar17;
    puVar31[0x44] = uVar17;
    puVar31[0x39] = uVar19;
    puVar31[0x3a] = uVar19;
    puVar31[0x3b] = uVar19;
    puVar31[0x3c] = uVar19;
    puVar31[0x3d] = uVar22;
    puVar31[0x3e] = uVar22;
    puVar31[0x3f] = uVar22;
    puVar31[0x40] = uVar22;
    puVar31[0x48] = 0x10001;
    puVar31[0x45] = uVar19;
    uVar3 = (undefined1)uVar19;
    *(undefined1 *)(puVar31 + 10) = uVar3;
    puVar31[0x4b] = uVar19;
    puVar31[0x46] = uVar19;
    *(undefined2 *)(puVar31 + 0x47) = 0x101;
    *(undefined1 *)((int)puVar31 + 0x11e) = uVar3;
    puVar31[0x49] = uVar19;
    *(undefined1 *)(puVar31 + 0x4a) = uVar3;
    puVar11[3] = 1;
    goto code_r0x0c2af148;
  case 0xd9:
    *(undefined4 *)(*puVar31 + 0x14) = 0x55;
    (**(code **)(*puVar31 + 4))(puVar31,1);
    puVar31[0x68] = 0;
    return (byte *)0x2;
  case 0xda:
    piVar13 = (int *)puVar31[6];
    pbVar48 = (byte *)*piVar13;
    iVar20 = piVar13[1];
    if (*(int *)(puVar31[0x6e] + 0x10) == 0) {
      *(undefined4 *)(*puVar31 + 0x14) = 0x3e;
      (**(code **)*puVar31)(puVar31);
    }
    if (iVar20 == 0) {
      iVar20 = (*(code *)piVar13[3])(puVar31);
      if (iVar20 == 0) {
        return (byte *)0x0;
      }
      pbVar48 = (byte *)*piVar13;
      iVar20 = piVar13[1];
    }
    bVar18 = *pbVar48;
    if (iVar20 == 1) {
      iVar20 = (*(code *)piVar13[3])(puVar31);
      if (iVar20 == 0) {
        return (byte *)0x0;
      }
      pbVar28 = (byte *)*piVar13;
      iVar20 = piVar13[1] + -1;
      iVar47 = (uint)*pbVar28 + (uint)bVar18 * 0x100;
      if (iVar20 != 0) goto code_r0x0c2af448;
code_r0x0c2af7f8:
      iVar20 = (*(code *)piVar13[3])(puVar31);
      if (iVar20 == 0) {
        return (byte *)0x0;
      }
      pbVar28 = (byte *)*piVar13;
      iVar20 = piVar13[1];
    }
    else {
      iVar20 = iVar20 + -2;
      pbVar28 = pbVar48 + 1;
      iVar47 = (uint)pbVar48[1] + (uint)bVar18 * 0x100;
      if (iVar20 == 0) goto code_r0x0c2af7f8;
code_r0x0c2af448:
      pbVar28 = pbVar28 + 1;
    }
    iVar20 = iVar20 + -1;
    pbVar48 = pbVar28 + 1;
    uVar22 = (uint)*pbVar28;
    *(undefined4 *)(*puVar31 + 0x14) = 0x67;
    *(uint *)(*puVar31 + 0x18) = uVar22;
    pcVar14 = *(code **)(*puVar31 + 4);
    unaff_r7[1] = uVar22;
    (*pcVar14)(puVar31,1);
    if (iVar47 == (uVar22 + 3) * 2) {
      uVar22 = unaff_r7[1];
      if (uVar22 == 0) {
        *(undefined4 *)(*puVar31 + 0x14) = 0xb;
        (**(code **)*puVar31)(puVar31);
        uVar22 = unaff_r7[1];
        puVar31[0x52] = uVar22;
        puVar31[0x53] = uVar22;
        puVar31[0x54] = uVar22;
        puVar31[0x55] = uVar22;
        puVar31[0x56] = uVar22;
        goto code_r0x0c2af5b4;
      }
      if (4 < (int)uVar22) {
        *(undefined4 *)(*puVar31 + 0x14) = 0xb;
        (**(code **)*puVar31)(puVar31);
        uVar22 = unaff_r7[1];
      }
      puVar31[0x52] = uVar22;
      puVar31[0x53] = 0;
      puVar31[0x54] = 0;
      puVar31[0x55] = 0;
      puVar31[0x56] = 0;
    }
    else {
      *(undefined4 *)(*puVar31 + 0x14) = 0xb;
      (**(code **)*puVar31)(puVar31);
      uVar22 = unaff_r7[1];
      puVar31[0x54] = 0;
      puVar31[0x55] = 0;
      puVar31[0x52] = uVar22;
      puVar31[0x53] = 0;
      puVar31[0x56] = 0;
      if (uVar22 == 0) goto code_r0x0c2af5b4;
    }
    iVar47 = 0;
    unaff_r7[3] = (int)(puVar31 + 0x52);
    goto code_r0x0c2af4a2;
  case 0xdb:
    goto code_r0x0c2af2f0;
  case 0xdc:
    iVar20 = func_0x0c2aebe0(puVar31);
    break;
  case 0xdd:
    goto code_r0x0c2af25e;
  default:
    uVar29 = 0x44;
code_r0x0c2af1f6:
    *(undefined4 *)(*puVar31 + 0x14) = uVar29;
    *(uint *)(*puVar31 + 0x18) = puVar31[0x68];
    (**(code **)*puVar31)(puVar31);
    goto code_r0x0c2af148;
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
    iVar20 = (**(code **)(puVar31[0x6e] + (uVar22 - 0xd8) * 4))(puVar31);
    break;
  case 0xfe:
    iVar20 = (**(code **)(puVar31[0x6e] + 0x1c))(puVar31);
  }
  if (iVar20 == 0) {
    return (byte *)0x0;
  }
  goto code_r0x0c2af148;
code_r0x0c2af25e:
  puVar12 = (undefined4 *)puVar31[6];
  puVar40 = (undefined1 *)*puVar12;
  iVar20 = puVar12[1];
  if (iVar20 == 0) {
    iVar20 = (*(code *)puVar12[3])(puVar31);
    if (iVar20 == 0) {
      return (byte *)0x0;
    }
    puVar40 = (undefined1 *)*puVar12;
    iVar20 = puVar12[1];
  }
  uVar3 = *puVar40;
  iVar20 = iVar20 + -1;
  if (iVar20 == 0) {
    iVar20 = (*(code *)puVar12[3])(puVar31);
    if (iVar20 == 0) {
      return (byte *)0x0;
    }
    puVar40 = (undefined1 *)*puVar12;
    iVar20 = puVar12[1];
  }
  else {
    puVar40 = puVar40 + 1;
  }
  iVar20 = iVar20 + -1;
  if (CONCAT11(uVar3,*puVar40) != 4) {
    *(undefined4 *)(*puVar31 + 0x14) = 0xb;
    (**(code **)*puVar31)(puVar31);
  }
  if (iVar20 == 0) {
    iVar20 = (*(code *)puVar12[3])(puVar31);
    if (iVar20 == 0) {
      return (byte *)0x0;
    }
    puVar40 = (undefined1 *)*puVar12;
    iVar20 = puVar12[1];
  }
  else {
    puVar40 = puVar40 + 1;
  }
  uVar3 = *puVar40;
  iVar20 = iVar20 + -1;
  if (iVar20 == 0) {
    iVar20 = (*(code *)puVar12[3])(puVar31);
    if (iVar20 == 0) {
      return (byte *)0x0;
    }
    puVar40 = (undefined1 *)*puVar12;
    iVar20 = puVar12[1];
  }
  else {
    puVar40 = puVar40 + 1;
  }
  uVar1 = *puVar40;
  *(undefined4 *)(*puVar31 + 0x14) = 0x52;
  *(uint *)(*puVar31 + 0x18) = (uint)CONCAT11(uVar3,uVar1);
  (**(code **)(*puVar31 + 4))(puVar31,1);
  puVar31[0x45] = (uint)CONCAT11(uVar3,uVar1);
  *puVar12 = puVar40 + 1;
  puVar12[1] = iVar20 + -1;
  goto code_r0x0c2af148;
code_r0x0c2af2f0:
  pbVar48 = (byte *)puVar31[6];
  pbVar28 = *(byte **)pbVar48;
  iVar20 = *(int *)(pbVar48 + 4);
  if (iVar20 == 0) {
    iVar20 = (**(code **)(pbVar48 + 0xc))(puVar31);
    if (iVar20 == 0) {
      return (byte *)0x0;
    }
    pbVar28 = *(byte **)pbVar48;
    iVar20 = *(int *)(pbVar48 + 4);
  }
  iVar20 = iVar20 + -1;
  unaff_r9 = (byte *)((uint)*pbVar28 << 8);
  if (iVar20 == 0) goto code_r0x0c2af7b4;
  pbVar28 = pbVar28 + 1;
  goto code_r0x0c2af31a;
code_r0x0c2af7b4:
  iVar20 = (**(code **)(pbVar48 + 0xc))(puVar31);
  if (iVar20 == 0) {
    return (byte *)0x0;
  }
  goto code_r0x0c2af7c2;
code_r0x0c2af4a2:
  if (iVar20 == 0) {
    iVar20 = (*(code *)piVar13[3])(puVar31);
    if (iVar20 == 0) {
      return (byte *)0x0;
    }
    pbVar48 = (byte *)*piVar13;
    iVar20 = piVar13[1];
  }
  iVar20 = iVar20 + -1;
  uVar22 = (uint)*pbVar48;
  if (iVar20 == 0) {
    iVar20 = (*(code *)piVar13[3])(puVar31);
    if (iVar20 == 0) {
      return (byte *)0x0;
    }
    pbVar28 = (byte *)*piVar13;
    iVar20 = piVar13[1];
  }
  else {
    pbVar28 = pbVar48 + 1;
  }
  iVar20 = iVar20 + -1;
  uVar17 = puVar31[9];
  puVar46 = (uint *)puVar31[0x36];
  pbVar48 = pbVar28 + 1;
  uVar19 = (uint)*pbVar28;
  puVar37 = puVar46;
  if ((int)uVar17 < 1) {
code_r0x0c2af522:
    *(undefined4 *)(*puVar31 + 0x14) = 5;
    uVar17 = *puVar31;
    unaff_r7[2] = uVar19;
    *(uint *)(uVar17 + 0x18) = uVar22;
    (**(code **)*puVar31)(puVar31);
    uVar19 = unaff_r7[2];
  }
  else {
    if (uVar22 == *puVar46) {
      if (puVar31[0x53] == 0) goto code_r0x0c2af538;
      puVar37 = puVar46 + 0x15;
      if (uVar17 != 1) goto code_r0x0c2af4ee;
      goto code_r0x0c2af522;
    }
    puVar37 = puVar46 + 0x15;
    if (uVar17 == 1) goto code_r0x0c2af522;
code_r0x0c2af4ee:
    puVar37 = puVar46 + 0x15;
    if ((uVar22 != *puVar37) || (puVar31[0x54] != 0)) {
      puVar37 = puVar46 + 0x2a;
      if (uVar17 != 2) {
        if ((uVar22 == puVar46[0x2a]) && (puVar31[0x55] == 0)) goto code_r0x0c2af538;
        puVar37 = puVar46 + 0x3f;
        if (uVar17 != 3) {
          if ((uVar22 == puVar46[0x3f]) && (puVar31[0x56] == 0)) goto code_r0x0c2af538;
          puVar37 = puVar46 + 0x54;
        }
      }
      goto code_r0x0c2af522;
    }
  }
code_r0x0c2af538:
  iVar7 = unaff_r7[3];
  *(undefined4 *)(iVar7 + 4) = puVar37;
  unaff_r7[3] = iVar7 + 4;
  puVar37[6] = uVar19 & 0xf;
  puVar37[5] = (int)uVar19 >> 4;
  uVar19 = *puVar31;
  *(uint *)(uVar19 + 0x18) = uVar22;
  *(uint *)(uVar19 + 0x1c) = puVar37[5];
  *(uint *)(uVar19 + 0x20) = puVar37[6];
  *(undefined4 *)(*puVar31 + 0x14) = 0x68;
  (**(code **)(*puVar31 + 4))(puVar31,1);
  if (iVar47 != 0) {
    if (puVar37 == (uint *)puVar31[0x53]) {
      *(undefined4 *)(*puVar31 + 0x14) = 5;
      *(uint *)(*puVar31 + 0x18) = uVar22;
      (**(code **)*puVar31)(puVar31);
    }
    if (iVar47 != 1) {
      if (puVar37 == (uint *)puVar31[0x54]) {
        *(undefined4 *)(*puVar31 + 0x14) = 5;
        *(uint *)(*puVar31 + 0x18) = uVar22;
        (**(code **)*puVar31)(puVar31);
      }
      if (iVar47 != 2) {
        if (puVar37 == (uint *)puVar31[0x55]) {
          *(undefined4 *)(*puVar31 + 0x14) = 5;
          *(uint *)(*puVar31 + 0x18) = uVar22;
          (**(code **)*puVar31)(puVar31);
        }
        if ((iVar47 == 4) && (puVar37 == (uint *)puVar31[0x56])) {
          *(undefined4 *)(*puVar31 + 0x14) = 5;
          *(uint *)(*puVar31 + 0x18) = uVar22;
          (**(code **)*puVar31)(puVar31);
        }
      }
    }
  }
  iVar47 = iVar47 + 1;
  if (unaff_r7[1] <= iVar47) {
code_r0x0c2af5b4:
    if (iVar20 == 0) {
      iVar20 = (*(code *)piVar13[3])(puVar31);
      if (iVar20 == 0) {
        return (byte *)0x0;
      }
code_r0x0c2af5c8:
      pbVar48 = (byte *)*piVar13;
      iVar20 = piVar13[1];
    }
    puVar31[100] = (uint)*pbVar48;
    iVar20 = iVar20 + -1;
    if (iVar20 == 0) {
      iVar20 = (*(code *)piVar13[3])(puVar31);
      if (iVar20 == 0) {
        return (byte *)0x0;
      }
      pbVar48 = (byte *)*piVar13;
      iVar20 = piVar13[1];
    }
    else {
      pbVar48 = pbVar48 + 1;
    }
    iVar20 = iVar20 + -1;
    puVar31[0x65] = (uint)*pbVar48;
    if (iVar20 == 0) {
      iVar20 = (*(code *)piVar13[3])(puVar31);
      if (iVar20 == 0) {
        return (byte *)0x0;
      }
      pbVar48 = (byte *)*piVar13;
      iVar20 = piVar13[1];
    }
    else {
      pbVar48 = pbVar48 + 1;
    }
    bVar18 = *pbVar48;
    uVar22 = *puVar31;
    puVar31[0x66] = (int)(uint)bVar18 >> 4;
    puVar31[0x67] = bVar18 & 0xf;
    *(uint *)(uVar22 + 0x18) = puVar31[100];
    *(uint *)(uVar22 + 0x1c) = puVar31[0x65];
    *(uint *)(uVar22 + 0x20) = puVar31[0x66];
    *(uint *)(uVar22 + 0x24) = puVar31[0x67];
    *(undefined4 *)(*puVar31 + 0x14) = 0x69;
    (**(code **)(*puVar31 + 4))(puVar31,1);
    *(undefined4 *)(puVar31[0x6e] + 0x14) = 0;
    puVar31[0x24] = puVar31[0x24] + 1;
    *piVar13 = (int)(pbVar48 + 1);
    piVar13[1] = iVar20 + -1;
    puVar31[0x68] = 0;
    return (byte *)0x1;
  }
  goto code_r0x0c2af4a2;
code_r0x0c2ae310:
  while( true ) {
    if (!bVar49) {
      pbVar15 = pbVar25;
    }
    if (pbVar24 == (byte *)0x0) {
      *(int *)(pbVar48 + 0x48) = (int)(pbVar15 + -1) / (int)unaff_r6 + 1;
    }
    iVar20 = *(int *)(*(int *)(pbVar48 + (*(int *)(pbVar48 + 0x40) + 0xe) * 4) + (int)pbVar24 * 4);
    if (0 < (int)unaff_r6) {
      pbVar28 = pbVar15 + 0x3fffffff;
      iVar23 = (int)pbVar28 * 4;
      pbVar30 = pbVar15 + (int)unaff_r6 * 2;
      iVar7 = (int)pbVar15 * 4;
      if (((int)unaff_r6 * 2 - 1U < 6) ||
         ((iVar23 + (int)pbVar30 * -4 < 0 != SBORROW4(iVar23,(int)pbVar30 * 4) &&
          (iVar7 < iVar23 + 4)))) {
        puVar12 = (undefined4 *)(iVar7 + iVar20);
        do {
          puVar8 = puVar12 + 1;
          *puVar12 = *(undefined4 *)(iVar20 + (int)pbVar28 * 4);
          puVar12 = puVar8;
        } while (puVar8 != (undefined4 *)(iVar20 + (int)pbVar30 * 4));
      }
      else {
        puVar12 = (undefined4 *)(iVar7 + iVar20);
        uVar29 = *(undefined4 *)(iVar20 + (int)pbVar28 * 4);
        puVar8 = puVar12 + (int)unaff_r6 * 2;
        do {
          *puVar12 = uVar29;
          puVar12[1] = uVar29;
          puVar12 = puVar12 + 2;
        } while (puVar12 != puVar8);
      }
    }
    pbVar24 = pbVar24 + 1;
    if (*(int *)(pbVar33 + 0x24) <= (int)pbVar24) break;
    pbVar15 = (byte *)(*(int *)(iVar47 + 0x78) * *(int *)(iVar47 + 0x60));
    unaff_r6 = (byte *)((int)pbVar15 / *(int *)(pbVar33 + 0x13c));
    pbVar25 = (byte *)(*(uint *)(iVar47 + 0x80) -
                      (int)pbVar15 * (*(uint *)(iVar47 + 0x80) / (uint)pbVar15));
    bVar49 = pbVar25 == (byte *)0x0;
    iVar47 = iVar47 + 0x54;
  }
  iVar20 = unaff_r7[3];
  *(undefined4 *)(iVar20 + 0x44) = 1;
  pbVar48 = (byte *)(**(code **)(*(int *)(pbVar33 + 0x1b0) + 4))
                              (pbVar33,*(undefined4 *)(iVar20 + (*(int *)(iVar20 + 0x40) + 0xe) * 4)
                               ,pbVar34,*(undefined4 *)(iVar20 + 0x48));
  if (*(uint *)(iVar20 + 0x48) <= *(uint *)(iVar20 + 0x34)) {
    if (*(int *)(iVar20 + 0x4c) == 1) {
      iVar7 = *(int *)(pbVar33 + 0x24);
      iVar47 = *(int *)(pbVar33 + 0x1a8);
      pbVar48 = *(byte **)(pbVar33 + 0x13c);
      iVar23 = *(int *)(pbVar33 + 0xd8);
      if (0 < iVar7) {
        iVar21 = 0;
        unaff_r7[1] = iVar20;
        unaff_r7[2] = (int)(pbVar48 + 1);
        while( true ) {
          iVar20 = (*(int *)(iVar23 + 0x24) * *(int *)(iVar23 + 0xc)) / (int)pbVar48;
          pbVar28 = *(byte **)(*(int *)(iVar47 + 0x38) + iVar21 * 4);
          iVar42 = *(int *)(*(int *)(iVar47 + 0x3c) + iVar21 * 4);
          pbVar48 = pbVar28;
          if (0 < iVar20) {
            uVar22 = ~(iVar20 << 2 ^ 3U);
            iVar16 = iVar20 * unaff_r7[2] + 0x3fffffff;
            iVar7 = iVar20 + iVar20 * unaff_r7[2] + 0x3fffffff;
            pbVar34 = pbVar28 + iVar16 * 4;
            pbVar10 = pbVar28 + iVar7 * 4;
            puVar12 = (undefined4 *)(iVar42 + iVar16 * 4);
            pbVar30 = pbVar28 + -4;
            puVar26 = (undefined4 *)(iVar42 + iVar7 * 4);
            pbVar48 = pbVar28 + uVar22;
            puVar8 = (undefined4 *)(uVar22 + iVar42);
            unaff_r7[3] = iVar47;
            puVar36 = (undefined4 *)(iVar42 + -4);
            do {
              pbVar34 = pbVar34 + 4;
              pbVar48 = pbVar48 + 4;
              *(undefined4 *)pbVar48 = *(undefined4 *)pbVar34;
              puVar12 = puVar12 + 1;
              puVar8 = puVar8 + 1;
              *puVar8 = *puVar12;
              pbVar30 = pbVar30 + 4;
              pbVar10 = pbVar10 + 4;
              *(undefined4 *)pbVar10 = *(undefined4 *)pbVar30;
              puVar36 = puVar36 + 1;
              puVar26 = puVar26 + 1;
              *puVar26 = *puVar36;
            } while (pbVar28 + iVar20 * 4 + -4 != pbVar30);
            iVar47 = unaff_r7[3];
            iVar7 = *(int *)(pbVar33 + 0x24);
          }
          iVar21 = iVar21 + 1;
          iVar23 = iVar23 + 0x54;
          if (iVar7 <= iVar21) break;
          pbVar48 = *(byte **)(pbVar33 + 0x13c);
        }
        iVar20 = unaff_r7[1];
      }
    }
    *(undefined4 *)(iVar20 + 0x30) = 0;
    *(uint *)(iVar20 + 0x40) = *(uint *)(iVar20 + 0x40) ^ 1;
    *(int *)(iVar20 + 0x34) = *(int *)(pbVar33 + 0x13c) + 1;
    iVar47 = *(int *)(pbVar33 + 0x13c);
    *(undefined4 *)(iVar20 + 0x44) = 2;
    *(int *)(iVar20 + 0x48) = iVar47 + 2;
  }
  return pbVar48;
code_r0x0c1ef3ae:
  do {
    iVar7 = *piVar13;
    iVar47 = iVar47 + 1;
    if (iVar7 < 0x6c) {
      if (0x68 < iVar7) {
        iVar23 = 3;
        iVar21 = 0x82;
        iVar42 = 3;
        goto code_r0x0c1ef37a;
      }
    }
    else if (iVar7 == 0xeb) {
      iVar23 = 1;
      iVar42 = 1;
      iVar21 = 0x80;
code_r0x0c1ef37a:
      uVar22 = piVar13[2];
      iVar16 = *(int *)(*(int *)(unaff_r9 + 0x124) + piVar13[3] * 0x14 + 0xc) - uVar22;
      if ((iVar16 + 0x80 < 0 == SCARRY4(iVar16,0x80)) && (iVar16 <= iVar21)) {
        if (iVar7 == 0xeb) {
          iVar7 = 0xea;
        }
        else {
          iVar7 = iVar7 + 0x7f;
        }
        piVar13[1] = 1;
        *piVar13 = iVar7;
        *(char *)(unaff_r7[0xc] + (uVar22 - 1)) = (char)iVar7;
      }
      else {
        if ((iVar16 != (short)iVar16) || (iVar7 != 0x6b)) goto code_r0x0c1ef3a4;
        iVar23 = 2;
        iVar42 = 2;
        *piVar13 = 0xeb;
        piVar13[1] = 2;
        *(undefined1 *)(unaff_r7[0xc] + uVar22 + -1) = 0xeb;
      }
      iVar20 = piVar13[1] + uVar22;
      iVar20 = func_0x0c4c7dd4(iVar20 + unaff_r7[0xc],iVar20 + iVar23 + unaff_r7[0xc],
                               (unaff_r7[0xd] - iVar23) - iVar20);
      unaff_r7[6] = unaff_r7[6] + 1;
      iVar7 = *(int *)(unaff_r9 + 300);
      unaff_r7[0xd] = unaff_r7[0xd] - iVar23;
      if (0 < iVar7) {
        iVar20 = 0;
      }
      iVar21 = *(int *)(unaff_r9 + 0x124);
      if (0 < iVar7) {
        do {
          while (*(int *)(iVar21 + 0xc) <= (int)uVar22) {
            iVar20 = iVar20 + 1;
            iVar21 = iVar21 + 0x14;
            if (iVar7 <= iVar20) goto code_r0x0c1ef43c;
          }
          *(int *)(iVar21 + 0xc) = *(int *)(iVar21 + 0xc) - iVar42;
          iVar7 = *(int *)(unaff_r9 + 300);
          iVar20 = iVar20 + 1;
          iVar21 = iVar21 + 0x14;
        } while (iVar20 < iVar7);
      }
code_r0x0c1ef43c:
      iVar20 = *(int *)(unaff_r9 + 0x154);
      iVar7 = iVar47;
      piVar27 = piVar13 + 4;
      if (iVar47 < iVar20) {
        do {
          while (piVar27[2] <= (int)uVar22) {
            iVar7 = iVar7 + 1;
            piVar27 = piVar27 + 4;
            if (iVar20 <= iVar7) goto code_r0x0c1ef468;
          }
          piVar27[2] = piVar27[2] - iVar42;
          iVar20 = *(int *)(unaff_r9 + 0x154);
          iVar7 = iVar7 + 1;
          piVar27 = piVar27 + 4;
        } while (iVar7 < iVar20);
code_r0x0c1ef468:
        iVar7 = *(int *)(unaff_r9 + 0x160);
        if (iVar7 < 1) goto code_r0x0c1ef3a4;
      }
      else {
        iVar7 = *(int *)(unaff_r9 + 0x160);
        if (iVar7 < 1) break;
      }
      iVar20 = 0;
      do {
        while (uVar19 = *(uint *)(*(int *)(unaff_r9 + 0x158) + iVar20 * 8), uVar19 <= uVar22) {
          iVar20 = iVar20 + 1;
          if (iVar7 <= iVar20) goto code_r0x0c1ef498;
        }
        *(uint *)(*(int *)(unaff_r9 + 0x158) + iVar20 * 8) = uVar19 - iVar23;
        iVar7 = *(int *)(unaff_r9 + 0x160);
        iVar20 = iVar20 + 1;
      } while (iVar20 < iVar7);
code_r0x0c1ef498:
      iVar20 = *(int *)(unaff_r9 + 0x154);
    }
code_r0x0c1ef3a4:
    piVar13 = piVar13 + 4;
  } while (iVar47 < iVar20);
  piVar13 = *(int **)(unaff_r9 + 0x14c);
  if ((unaff_r7[6] != 0) && (0 < iVar20)) {
    iVar47 = 0;
    do {
      iVar7 = piVar13[1];
      iVar21 = piVar13[2];
      iVar23 = *(int *)(*(int *)(unaff_r9 + 0x124) + piVar13[3] * 0x14 + 0xc) - iVar21;
      if (iVar7 == 2) {
        *(short *)(unaff_r7[0xc] + iVar21) = (short)iVar23;
        iVar20 = *(int *)(unaff_r9 + 0x154);
      }
      else if (iVar7 == 4) {
        *(int *)(unaff_r7[0xc] + iVar21) = iVar23;
        iVar20 = *(int *)(unaff_r9 + 0x154);
      }
      else if (iVar7 == 1) {
        *(char *)(unaff_r7[0xc] + iVar21) = (char)iVar23;
        iVar20 = *(int *)(unaff_r9 + 0x154);
      }
      iVar47 = iVar47 + 1;
      piVar13 = piVar13 + 4;
    } while (iVar47 < iVar20);
    piVar13 = *(int **)(unaff_r9 + 0x14c);
  }
code_r0x0c1ef4c4:
  iVar47 = unaff_r7[7];
  iVar20 = *(int *)(iVar47 + 0x10);
  (**(code **)(iVar20 + 4))(iVar20 + 0x10,piVar13);
  unaff_r9[0x14c] = 0;
  unaff_r9[0x14d] = 0;
  unaff_r9[0x14e] = 0;
  unaff_r9[0x14f] = 0;
  iVar20 = *(int *)(iVar47 + 0x10);
  (**(code **)(iVar20 + 4))(iVar20 + 0x10,*(undefined4 *)(unaff_r9 + 0x124));
  unaff_r9[0x124] = 0;
  unaff_r9[0x125] = 0;
  unaff_r9[0x126] = 0;
  unaff_r9[0x127] = 0;
  uVar22 = unaff_r9[0x6e] & 2;
  iVar20 = *(int *)(unaff_r9 + 0x158);
  if (((unaff_r9[0x6e] & 2) == 0) && (iVar20 != 0)) {
    pbVar48 = unaff_r9 + 0x174;
    iVar47 = *(int *)(unaff_r9 + 0x170);
    func_0x0c21a148(pbVar48,*(undefined4 *)(*(int *)unaff_r9 + 0x10),uRam0c1ef7e0);
    iVar7 = *(int *)(unaff_r9 + 0x160);
    if (iVar7 < 1) {
      iVar20 = *(int *)(unaff_r9 + 0x158);
    }
    else {
      iVar20 = *(int *)(unaff_r9 + 0x158);
      iVar23 = unaff_r7[3];
      do {
        piVar13 = (int *)(iVar20 + iVar23 * 8);
        iVar21 = piVar13[1];
        if ((-1 < iVar21) && (iVar42 = iVar21 - iVar47, iVar42 != 0)) {
          iVar16 = *piVar13;
          iVar43 = iVar16 - uVar22;
          unaff_r7[6] = iVar16;
          if (-1 < iVar43) {
            iVar47 = iVar21;
            if ((iVar42 + 1U < 5) && (iVar43 < 0x33)) {
              func_0x0c21a270(pbVar48,iVar42 + 2 + iVar43 * 5 & 0xff);
              uVar22 = unaff_r7[6];
              iVar7 = *(int *)(unaff_r9 + 0x160);
              iVar20 = *(int *)(unaff_r9 + 0x158);
            }
            else {
              func_0x0c21a270(pbVar48,0);
              func_0x0c1b3e4c(pbVar48,iVar43);
              func_0x0c1b3e4c(pbVar48,iVar42 >> 0x1f ^ iVar42 * 2);
              uVar22 = unaff_r7[6];
              iVar7 = *(int *)(unaff_r9 + 0x160);
              iVar20 = *(int *)(unaff_r9 + 0x158);
            }
          }
        }
        iVar23 = iVar23 + 1;
      } while (iVar23 < iVar7);
    }
  }
  (**(code **)(*(int *)(unaff_r7[7] + 0x10) + 4))(*(int *)(unaff_r7[7] + 0x10) + 0x10,iVar20);
  unaff_r9[0x158] = 0;
  unaff_r9[0x159] = 0;
  unaff_r9[0x15a] = 0;
  unaff_r9[0x15b] = 0;
  func_0x0c21a398(unaff_r9 + 0x100);
  iVar20 = unaff_r7[0xd];
  iVar47 = unaff_r7[0xe];
  iVar7 = unaff_r7[0xf];
  *(int *)(unaff_r9 + 0x100) = unaff_r7[0xc];
  *(int *)(unaff_r9 + 0x104) = iVar20;
  *(int *)(unaff_r9 + 0x108) = iVar47;
  *(int *)(unaff_r9 + 0x10c) = iVar7;
  iVar20 = unaff_r7[0x11];
  *(int *)(unaff_r9 + 0x110) = unaff_r7[0x10];
  *(int *)(unaff_r9 + 0x114) = iVar20;
  unaff_r9[0x120] = 1;
  unaff_r9[0x121] = 0;
  unaff_r9[0x122] = 0;
  unaff_r9[0x123] = 0;
  if (*(int *)(unaff_r9 + 0x10c) == 0) {
    iVar47 = *(int *)(unaff_r9 + 0x104);
    puVar12 = *(undefined4 **)(unaff_r7[7] + 0x10);
    iVar20 = *(int *)(unaff_r9 + 0x100);
    unaff_r7[0x12] = iVar47;
    pcVar14 = (code *)*puVar12;
    unaff_r7[4] = iVar20;
    iVar20 = (*pcVar14)(puVar12 + 4,iVar47 << 1);
    uVar29 = uRam0c1f01d4;
    if (iVar20 == 0) {
      iVar20 = unaff_r7[7];
      iVar47 = *(int *)(iVar20 + 0x10);
      if (*(char *)(iVar47 + 0x88) == '\0') {
        *(undefined1 *)(iVar47 + 0x88) = 1;
        func_0x0c1cfda4(iVar20,uVar29);
        *(undefined1 *)(iVar47 + 0x88) = 0;
        if (*(code **)(iVar47 + 0xdc) != (code *)0x0) {
          (**(code **)(iVar47 + 0xdc))(iVar20);
        }
      }
    }
    else {
      unaff_r7[0x14] = iVar20;
      if (0 < iVar47) {
        func_0x0c4c89d4(iVar20,0xff,iVar47 << 1);
      }
      piVar13 = unaff_r7 + 0x12;
      unaff_r7[0x16] = 0;
      unaff_r7[0x17] = 0;
      unaff_r7[0x13] = 0;
      unaff_r7[0x15] = 0;
      iVar20 = func_0x0c1d2b0c(unaff_r7[7],piVar13,0);
      puVar12 = puRam0c1ef7e4;
      if (iVar20 == 0) {
        iVar47 = unaff_r7[0x15];
        puVar37 = (uint *)unaff_r7[0x16];
        iVar20 = unaff_r7[0x14];
        unaff_r7[5] = unaff_r7[0x12];
code_r0x0c1ef612:
        puVar46 = (uint *)(iVar47 + (int)puVar37 * 4);
        unaff_r7[1] = iVar47;
code_r0x0c1ef61a:
        if ((int)puVar37 < 1) {
          iVar7 = unaff_r7[7];
          iVar47 = *(int *)(iVar7 + 0x10);
          iVar23 = unaff_r7[1];
          (**(code **)(iVar47 + 4))(iVar47 + 0x10,iVar20);
          iVar20 = *(int *)(iVar7 + 0x10);
          (**(code **)(iVar20 + 4))(iVar20 + 0x10,iVar23);
          iVar20 = unaff_r7[0x13];
          if ((int)((uint)unaff_r9[0x6e] << 0x1e) < 0) {
            iVar7 = *(int *)(unaff_r9 + 0x138) * 8 + 0x40;
            if (*(int *)(unaff_r9 + 0x44) != 0) {
              iVar47 = 0x40;
              goto code_r0x0c1ef8b4;
            }
            iVar47 = 0x40;
            iVar23 = iVar7;
          }
          else {
            iVar47 = 0x58;
            iVar7 = *(int *)(unaff_r9 + 0x138) * 8 + 0x58;
code_r0x0c1ef8b4:
            iVar23 = iVar7 + (*(int *)(unaff_r9 + 0x88) + *(int *)(unaff_r9 + 0x7c)) * 0x10;
          }
          iVar21 = iVar23 + *(int *)(unaff_r9 + 0x140) * 8;
          pbVar48 = (byte *)func_0x0c1d4074(unaff_r7[7],*(int *)(unaff_r9 + 0x104) + iVar21);
          if (pbVar48 == (byte *)0x0) goto code_r0x0c1ee016;
          *(byte **)(pbVar48 + 0x14) = pbVar48 + iVar21;
          pbVar48[0] = 1;
          pbVar48[1] = 0;
          pbVar48[2] = 0;
          pbVar48[3] = 0;
          *(undefined4 *)(pbVar48 + 0x18) = *(undefined4 *)(unaff_r9 + 0x104);
          func_0x0c4c8e04(pbVar48 + iVar21,*(undefined4 *)(unaff_r9 + 0x100),
                          *(undefined4 *)(unaff_r9 + 0x104));
          (**(code **)(*(int *)(unaff_r7[7] + 0x10) + 4))
                    (*(int *)(unaff_r7[7] + 0x10) + 0x10,*(undefined4 *)(unaff_r9 + 0x100));
          unaff_r9[0x100] = 0;
          unaff_r9[0x101] = 0;
          unaff_r9[0x102] = 0;
          unaff_r9[0x103] = 0;
          *(undefined4 *)(pbVar48 + 0x1c) = *(undefined4 *)(unaff_r9 + 0x70);
          iVar21 = *(int *)(unaff_r9 + 0x7c);
          iVar42 = *(int *)(unaff_r9 + 0x88);
          if (iVar21 + iVar42 < 1) goto code_r0x0c1ef9c6;
          if (((int)((uint)unaff_r9[0x6e] << 0x1e) < 0) && (*(int *)(unaff_r9 + 0x44) == 0)) {
            if (iVar21 < 1) goto code_r0x0c1ef952;
            iVar7 = 0;
            goto code_r0x0c1ef93a;
          }
          pbVar28 = pbVar48 + iVar7;
          *(byte **)(pbVar48 + 0x20) = pbVar28;
          iVar7 = *(int *)(unaff_r9 + 0x88) << 4;
          if (iVar7 != 0) {
            func_0x0c4c8e04(pbVar28,*(undefined4 *)(unaff_r9 + 0x80),iVar7);
            pbVar28 = *(byte **)(pbVar48 + 0x20);
            iVar7 = *(int *)(unaff_r9 + 0x88) << 4;
          }
          uVar22 = *(uint *)(unaff_r9 + 0x7c);
          if ((uVar22 & 0xfffffff) == 0) goto code_r0x0c1ef99e;
          func_0x0c4c8e04(pbVar28 + iVar7,*(undefined4 *)(unaff_r9 + 0x74));
          goto code_r0x0c1ef99a;
        }
        puVar46 = puVar46 + -1;
        uVar22 = *puVar46;
        uVar19 = (uint)*(byte *)(unaff_r7[4] + uVar22);
        unaff_r7[6] = (uint)*(ushort *)(iVar20 + uVar22 * 2);
        puVar11 = (uint *)((int)puVar37 - 1);
        unaff_r7[2] = uVar19;
        if (0xf2 < (uVar19 - 1 & 0xff)) {
          iVar47 = unaff_r7[1];
          func_0x0c1cfda4(unaff_r7[7],uRam0c1f01d0,uVar19,uVar22);
          goto code_r0x0c1ef774;
        }
        uVar17 = uVar19;
        if (0xb1 < uVar19) {
          uVar17 = uVar19 + 0xf;
        }
        uVar35 = *(byte *)(puVar12 + uVar17) + uVar22;
        if (unaff_r7[5] < (int)uVar35) {
          iVar47 = unaff_r7[1];
          func_0x0c1cfda4(unaff_r7[7],uRam0c1f01dc,uVar19,uVar22);
          goto code_r0x0c1ef774;
        }
        bVar18 = *(byte *)((int)puVar12 + uVar17 * 4 + 3);
        pbVar48 = (byte *)(uint)*(byte *)((int)puVar12 + uVar17 * 4 + 1);
        unaff_r7[3] = (int)pbVar48;
        if ((bVar18 & 0xfd) == 0xd) {
          pbVar48 = (byte *)((uint)*(ushort *)(unaff_r7[4] + uVar22 + 1) + unaff_r7[3]);
        }
        else if (bVar18 == 0xe) {
          pbVar48 = pbVar48 + (uVar19 - 0xec);
        }
        if (unaff_r7[6] < (int)pbVar48) {
          iVar47 = unaff_r7[1];
          func_0x0c1cfda4(unaff_r7[7],uRam0c1f01d8,uVar19,uVar22);
          goto code_r0x0c1ef774;
        }
        puVar31 = (uint *)(unaff_r7[6] +
                          ((uint)*(byte *)((int)puVar12 + uVar17 * 4 + 2) - (int)pbVar48));
        if ((unaff_r7[0x13] < (int)puVar31) &&
           (unaff_r7[0x13] = (int)puVar31, 0xfffe < (int)puVar31)) {
          iVar47 = unaff_r7[1];
          func_0x0c1cfda4(unaff_r7[7],uRam0c1f01e0,uVar19,uVar22);
          goto code_r0x0c1ef774;
        }
        if (uVar19 < 0x78) {
          if (0x68 < uVar19) {
            uVar17 = uVar19 - 0x69;
            switch(uVar17) {
            case 0:
            case 1:
            case 3:
              return (byte *)0x0;
            case 2:
              goto code_r0x0c2af7c2;
            case 4:
              goto code_r0x0c2af794;
            case 5:
              goto code_r0x0c2af5c8;
            case 6:
            case 7:
            case 8:
              puVar11 = (uint *)((int)puVar37 + 0x27);
            case 9:
            case 0xb:
              goto code_r0x0c2af73a;
            case 10:
              uVar22 = uVar22 + 0x2c;
              goto code_r0x0c2af73a;
            case 0xc:
            case 0xd:
            case 0xe:
              goto code_r0x0c2af6a8;
            }
            goto code_r0x0c1ef7b6;
          }
          uVar22 = uVar19 - 0x23 & 0xff;
          if ((0xd < uVar22) || (puVar37 = puVar11, -1 < (int)((0x3865U >> uVar22) << 0x1f)))
          goto code_r0x0c1ef7b6;
          goto code_r0x0c1ef61a;
        }
        if (uVar19 == 0xea) {
          unaff_r7[2] = 0xea;
          unaff_r7[0x16] = (int)puVar11;
          uVar35 = (int)*(char *)(unaff_r7[4] + uVar22 + 1) + uVar22 + 1;
          goto code_r0x0c1ef71e;
        }
        if (uVar19 < 0xeb) {
          if ((uVar19 + 0x18 & 0xff) < 2) {
            unaff_r7[0x16] = (int)puVar11;
            iVar20 = func_0x0c1d2b0c(unaff_r7[7],piVar13,
                                     (int)*(char *)(unaff_r7[4] + uVar22 + 1) + uVar22 + 1);
            if (iVar20 != 0) goto code_r0x0c1ef770;
            iVar20 = unaff_r7[0x14];
            unaff_r7[5] = unaff_r7[0x12];
            goto code_r0x0c1ef71e;
          }
        }
        else if (uVar19 == 0xeb) {
          unaff_r7[2] = 0xeb;
          unaff_r7[0x16] = (int)puVar11;
          uVar35 = (int)*(short *)(unaff_r7[4] + uVar22 + 1) + uVar22 + 1;
          goto code_r0x0c1ef71e;
        }
code_r0x0c1ef7b6:
        unaff_r7[0x16] = (int)puVar11;
code_r0x0c1ef71e:
        if ((uint)unaff_r7[5] <= uVar35) {
          func_0x0c1cfda4(unaff_r7[7],uRam0c1f01dc,unaff_r7[2],uVar35);
          iVar47 = unaff_r7[0x15];
          goto code_r0x0c1ef774;
        }
        if ((unaff_r7[0x13] < (int)puVar31) &&
           (unaff_r7[0x13] = (int)puVar31, 0xfffe < (int)puVar31)) {
          func_0x0c1cfda4(unaff_r7[7],uRam0c1f01e0,unaff_r7[2],uVar35);
          iVar47 = unaff_r7[0x15];
          goto code_r0x0c1ef774;
        }
        puVar37 = (uint *)(uint)*(ushort *)(iVar20 + uVar35 * 2);
        if (puVar37 == (uint *)0xffff) {
          *(short *)(iVar20 + uVar35 * 2) = (short)puVar31;
          iVar7 = unaff_r7[0x16];
          puVar37 = (uint *)(iVar7 + 1);
          if (unaff_r7[0x17] < (int)puVar37) {
            iVar20 = func_0x0c1d0610(unaff_r7[7],unaff_r7 + 0x15,4,unaff_r7 + 0x17);
            if (iVar20 != 0) goto code_r0x0c1ef770;
            iVar7 = unaff_r7[0x16];
            iVar20 = unaff_r7[0x14];
            unaff_r7[5] = unaff_r7[0x12];
            puVar37 = (uint *)(iVar7 + 1);
          }
          iVar47 = unaff_r7[0x15];
          unaff_r7[0x16] = (int)puVar37;
          *(uint *)(iVar47 + iVar7 * 4) = uVar35;
          goto code_r0x0c1ef612;
        }
        iVar47 = unaff_r7[0x15];
        if (puVar31 == puVar37) {
          puVar37 = (uint *)unaff_r7[0x16];
          goto code_r0x0c1ef612;
        }
        func_0x0c1cfda4(unaff_r7[7],uRam0c1f01e4,puVar37,puVar31);
      }
      else {
code_r0x0c1ef770:
        iVar20 = unaff_r7[0x14];
        iVar47 = unaff_r7[0x15];
      }
code_r0x0c1ef774:
      iVar23 = unaff_r7[7];
      iVar7 = *(int *)(iVar23 + 0x10);
      (**(code **)(iVar7 + 4))(iVar7 + 0x10,iVar20);
      iVar20 = *(int *)(iVar23 + 0x10);
      (**(code **)(iVar20 + 4))(iVar20 + 0x10,iVar47);
    }
  }
  else {
    func_0x0c1cfe90(unaff_r7[7]);
  }
code_r0x0c1ee016:
  func_0x0c1b8588(unaff_r7[7],unaff_r9);
  return (byte *)0x0;
code_r0x0c1ef93a:
  do {
    while (*(int *)(*(int *)(unaff_r9 + 0x74) + iVar7 * 0x10) < 0xd4) {
      iVar7 = iVar7 + 1;
      if (iVar21 <= iVar7) goto code_r0x0c1ef94e;
    }
    iVar7 = iVar7 + 1;
    func_0x0c1b6508(*(undefined4 *)(unaff_r7[7] + 0x10));
    iVar21 = *(int *)(unaff_r9 + 0x7c);
  } while (iVar7 < iVar21);
code_r0x0c1ef94e:
  iVar42 = *(int *)(unaff_r9 + 0x88);
code_r0x0c1ef952:
  if (0 < iVar42) {
    iVar7 = 0;
    do {
      while (*(int *)(*(int *)(unaff_r9 + 0x80) + iVar7 * 0x10) < 0xd4) {
        iVar7 = iVar7 + 1;
        if (iVar42 <= iVar7) goto code_r0x0c1ef96e;
      }
      iVar7 = iVar7 + 1;
      func_0x0c1b6508(*(undefined4 *)(unaff_r7[7] + 0x10));
      iVar42 = *(int *)(unaff_r9 + 0x88);
    } while (iVar7 < iVar42);
  }
code_r0x0c1ef96e:
  if (0 < *(int *)(unaff_r9 + 0x140)) {
    iVar7 = 0;
    do {
      while( true ) {
        iVar21 = *(int *)(unaff_r9 + 0x148) + iVar7 * 8;
        if (0xd3 < *(int *)(iVar21 + 4)) break;
        *(undefined4 *)(iVar21 + 4) = 0;
        iVar7 = iVar7 + 1;
        if (*(int *)(unaff_r9 + 0x140) <= iVar7) goto code_r0x0c1ef99a;
      }
      unaff_r7[6] = iVar7 << 3;
      func_0x0c1b6508(*(undefined4 *)(unaff_r7[7] + 0x10));
      iVar7 = iVar7 + 1;
      *(undefined4 *)(*(int *)(unaff_r9 + 0x148) + unaff_r7[6] + 4) = 0;
    } while (iVar7 < *(int *)(unaff_r9 + 0x140));
  }
code_r0x0c1ef99a:
  uVar22 = *(uint *)(unaff_r9 + 0x7c);
code_r0x0c1ef99e:
  *(short *)(pbVar48 + 0x2a) = (short)uVar22;
  iVar21 = unaff_r7[7];
  *(short *)(pbVar48 + 0x28) = (short)*(undefined4 *)(unaff_r9 + 0x88);
  *(short *)(pbVar48 + 0x2c) = (short)*(undefined4 *)(unaff_r9 + 0x8c);
  iVar7 = *(int *)(iVar21 + 0x10);
  (**(code **)(iVar7 + 4))(iVar7 + 0x10,*(undefined4 *)(unaff_r9 + 0x80));
  iVar7 = *(int *)(iVar21 + 0x10);
  (**(code **)(iVar7 + 4))(iVar7 + 0x10,*(undefined4 *)(unaff_r9 + 0x74));
code_r0x0c1ef9c6:
  iVar7 = *(int *)(unaff_r9 + 0x138);
  *(int *)(pbVar48 + 0x38) = iVar7;
  if (iVar7 != 0) {
    *(byte **)(pbVar48 + 0x34) = pbVar48 + iVar47;
    func_0x0c4c8e04(pbVar48 + iVar47,*(undefined4 *)(unaff_r9 + 0x134),iVar7 << 3);
  }
  (**(code **)(*(int *)(unaff_r7[7] + 0x10) + 4))
            (*(int *)(unaff_r7[7] + 0x10) + 0x10,*(undefined4 *)(unaff_r9 + 0x134));
  unaff_r9[0x134] = 0;
  unaff_r9[0x135] = 0;
  unaff_r9[0x136] = 0;
  unaff_r9[0x137] = 0;
  *(short *)(pbVar48 + 0x2e) = (short)iVar20;
  if ((int)((uint)unaff_r9[0x6e] << 0x1e) < 0) {
    if (0xd3 < *(int *)(unaff_r9 + 0x16c)) {
      func_0x0c1b6508(*(undefined4 *)(unaff_r7[7] + 0x10));
    }
    func_0x0c21a398(unaff_r9 + 0x174);
  }
  else {
    pbVar48[0x12] = pbVar48[0x12] | 4;
    *(undefined4 *)(pbVar48 + 0x40) = *(undefined4 *)(unaff_r9 + 0x16c);
    *(undefined4 *)(pbVar48 + 0x44) = *(undefined4 *)(unaff_r9 + 0x170);
    iVar47 = *(int *)(unaff_r9 + 0x178);
    iVar20 = (**(code **)(*(int *)(unaff_r7[7] + 0x10) + 8))
                       (*(int *)(unaff_r7[7] + 0x10) + 0x10,*(undefined4 *)(unaff_r9 + 0x174),iVar47
                       );
    if (iVar20 == 0) {
      if (iVar47 != 0) {
        func_0x0c1cfe90(unaff_r7[7]);
      }
      pbVar48[0x50] = 0;
      pbVar48[0x51] = 0;
      pbVar48[0x52] = 0;
      pbVar48[0x53] = 0;
      iVar20 = *(int *)(unaff_r9 + 0x174);
    }
    *(int *)(pbVar48 + 0x50) = iVar20;
    *(undefined4 *)(pbVar48 + 0x4c) = *(undefined4 *)(unaff_r9 + 0x178);
    *(undefined4 *)(pbVar48 + 0x54) = *(undefined4 *)(unaff_r9 + 0x18c);
    *(undefined4 *)(pbVar48 + 0x48) = *(undefined4 *)(unaff_r9 + 400);
  }
  if (*(byte **)(unaff_r9 + 0xcc) != unaff_r9 + 0xd0) {
    (**(code **)(*(int *)(unaff_r7[7] + 0x10) + 4))(*(int *)(unaff_r7[7] + 0x10) + 0x10);
  }
  iVar20 = *(int *)(unaff_r9 + 0x140);
  *(int *)(pbVar48 + 0x3c) = iVar20;
  if (iVar20 != 0) {
    *(byte **)(pbVar48 + 0x24) = pbVar48 + iVar23;
    func_0x0c4c8e04(pbVar48 + iVar23,*(undefined4 *)(unaff_r9 + 0x148),iVar20 << 3);
  }
  (**(code **)(*(int *)(unaff_r7[7] + 0x10) + 4))
            (*(int *)(unaff_r7[7] + 0x10) + 0x10,*(undefined4 *)(unaff_r9 + 0x148));
  unaff_r9[0x148] = 0;
  unaff_r9[0x149] = 0;
  unaff_r9[0x14a] = 0;
  unaff_r9[0x14b] = 0;
  bVar18 = pbVar48[0x11];
  bVar4 = (byte)*(undefined4 *)(unaff_r9 + 0x34) & 1;
  pbVar48[0x11] = bVar18 & 0xfe | bVar4;
  pbVar48[0x11] = bVar18 & 0xfc | bVar4 | (byte)((*(uint *)(unaff_r9 + 0x38) & 1) << 1);
  bVar18 = pbVar48[0x11];
  pbVar48[0x10] = unaff_r9[0x6e];
  bVar4 = (byte)((*(uint *)(unaff_r9 + 0x60) & 1) << 2);
  pbVar48[0x11] = bVar18 & 0xfb | bVar4;
  pbVar48[0x11] = bVar18 & 0xcb | bVar4 | (byte)((unaff_r9[0x6c] & 3) << 4);
  if (*(int *)(unaff_r9 + 0xb4) < 0) {
    uVar22 = *(uint *)(unaff_r9 + 0xb8);
    if (uVar22 != 0) {
      uVar22 = 1;
    }
  }
  else {
    uVar22 = 1;
  }
  bVar18 = pbVar48[0x11];
  bVar5 = (byte)((uVar22 & 1) << 3);
  pbVar48[0x11] = bVar18 & 0xf7 | bVar5;
  bVar4 = pbVar48[0x12];
  bVar6 = (byte)((*(uint *)(unaff_r9 + 0x50) & 1) << 6);
  pbVar48[0x11] = bVar18 & 0xb7 | bVar5 | bVar6;
  pbVar48[0x11] = bVar18 & 0x37 | bVar5 | bVar6 | (byte)((*(uint *)(unaff_r9 + 0x54) & 1) << 7);
  bVar6 = (byte)*(undefined4 *)(unaff_r9 + 0x58) & 1;
  pbVar48[0x12] = bVar4 & 0xfe | bVar6;
  bVar18 = (byte)((*(uint *)(unaff_r9 + 0x5c) & 1) << 1);
  pbVar48[0x12] = bVar4 & 0xfc | bVar6 | bVar18;
  pbVar48[0x12] = bVar4 & 0xf4 | bVar6 | bVar18 | (byte)((*(uint *)(unaff_r9 + 0x68) & 1) << 3);
  piVar13 = (int *)unaff_r7[7];
  *piVar13 = *piVar13 + 1;
  *(int **)(pbVar48 + 0x30) = piVar13;
  iVar20 = piVar13[4];
  pbVar48[4] = 1;
  piVar13 = (int *)(iVar20 + 0x50);
  iVar47 = *piVar13;
  *(byte **)(iVar47 + 4) = pbVar48 + 8;
  *(int *)(pbVar48 + 8) = iVar47;
  *(int **)(pbVar48 + 0xc) = piVar13;
  *(byte **)(iVar20 + 0x50) = pbVar48 + 8;
  if (*(int *)(unaff_r9 + 4) != 0) {
    iVar20 = *(int *)(unaff_r9 + 0x18);
    piVar13 = *(int **)(unaff_r9 + 0x1c);
    *(int **)(iVar20 + 4) = piVar13;
    *piVar13 = iVar20;
    unaff_r9[0x18] = 0;
    unaff_r9[0x19] = 0;
    unaff_r9[0x1a] = 0;
    unaff_r9[0x1b] = 0;
    unaff_r9[0x1c] = 0;
    unaff_r9[0x1d] = 0;
    unaff_r9[0x1e] = 0;
    unaff_r9[0x1f] = 0;
  }
  (**(code **)(*(int *)(unaff_r7[7] + 0x10) + 4))(*(int *)(unaff_r7[7] + 0x10) + 0x10,unaff_r9);
  return pbVar48;
}

