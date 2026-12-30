// FUN_0c1a9828 @ 0xc1a9828  (thumb)

int FUN_0c1a9828(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined4 uVar9;
  ushort *puVar10;
  uint *puVar11;
  char *pcVar12;
  uint uVar13;
  char *pcVar14;
  int *piVar15;
  uint uVar16;
  char *pcVar17;
  byte *pbVar18;
  uint *puVar19;
  char *pcVar20;
  byte *pbVar21;
  undefined4 *unaff_r7;
  char *pcVar22;
  ushort *puVar23;
  ushort *puVar24;
  ushort *puVar25;
  undefined4 unaff_r11;
  bool bVar26;
  
  piVar15 = (int *)(param_3 * 0x2000);
  do {
    iVar3 = FUN_0c1a314c(piVar15,5);
    if (iVar3 != 0) {
      return iVar3;
    }
    do {
      if (*(char *)piVar15[0x1a] != '\x16') {
        return -0x7700;
      }
      iVar3 = piVar15[2];
      if (*(char *)(*piVar15 + 5) != '\x01') {
LAB_0c1aa268:
        if (iVar3 == 0) {
          uVar16 = (*(ushort *)piVar15[0x1c] & 0xff) << 8 | (uint)(*(ushort *)piVar15[0x1c] >> 8);
          if (0x4000 < uVar16) {
            return -0x6600;
          }
          if (*(char *)(*piVar15 + 5) == '\x01') {
            iVar3 = 0xd;
          }
          else {
            iVar3 = 5;
          }
          iVar3 = FUN_0c1a314c(piVar15,iVar3 + uVar16);
          if (iVar3 != 0) {
            return iVar3;
          }
          uVar13 = (uint)*(byte *)(*piVar15 + 5);
          bVar26 = uVar13 == 1;
          if (bVar26) {
            uVar13 = uVar16 + 0xd;
          }
          if (bVar26) {
            piVar15[0x24] = uVar13;
          }
          if (!bVar26) {
            piVar15[0x22] = 0;
          }
        }
        else {
LAB_0c1aa880:
          uVar16 = piVar15[0x2a];
        }
        pcVar12 = (char *)piVar15[0x1e];
        iVar3 = (**(code **)(piVar15[0x10] + 0x10))(piVar15,pcVar12);
        if (iVar3 != 0) {
          return iVar3;
        }
        if (*(char *)(*piVar15 + 5) == '\x01') {
          uVar13 = 0xc;
        }
        else {
          uVar13 = 4;
        }
        if (uVar16 < uVar13) {
          return -0x7300;
        }
        if (*pcVar12 != '\x01') {
          return -0x7700;
        }
        if ((byte)pcVar12[1] != 0) {
          return -0x7300;
        }
        if (uVar16 != uVar13 + ((uint)(byte)pcVar12[1] << 0x10 | (uint)(byte)pcVar12[2] << 8 |
                               (uint)(byte)pcVar12[3])) {
          return -0x7300;
        }
        if (*(char *)(*piVar15 + 5) == '\x01') {
          uVar13 = (*(ushort *)(piVar15[0x1e] + 4) & 0xff) << 8 |
                   (uint)(*(ushort *)(piVar15[0x1e] + 4) >> 8);
          iVar3 = piVar15[0x10];
          if (piVar15[2] == 1) {
            if (*(uint *)(iVar3 + 0x218) != uVar13) {
              return -0x7300;
            }
            *(uint *)(iVar3 + 0x218) = *(uint *)(iVar3 + 0x218) + 1;
          }
          else {
            *(uint *)(iVar3 + 0x214) = uVar13;
            *(uint *)(piVar15[0x10] + 0x218) = uVar13 + 1;
          }
          iVar3 = piVar15[0x1e];
          if (((*(char *)(iVar3 + 7) != '\0' || *(char *)(iVar3 + 6) != '\0') ||
               *(char *)(iVar3 + 8) != '\0') ||
             (((uint)*(byte *)(iVar3 + 10) << 8 | (uint)*(byte *)(iVar3 + 9) << 0x10 |
              (uint)*(byte *)(iVar3 + 0xb)) !=
              ((uint)*(byte *)(iVar3 + 2) << 8 | (uint)*(byte *)(iVar3 + 1) << 0x10 |
              (uint)*(byte *)(iVar3 + 3)))) {
            return -0x7080;
          }
          if (*(char *)(*piVar15 + 5) == '\x01') {
            iVar3 = 0xc;
          }
          else {
            iVar3 = 4;
          }
        }
        else {
          iVar3 = 4;
        }
        pcVar17 = (char *)(uVar16 - iVar3);
        pcVar12 = pcVar12 + iVar3;
        if (pcVar17 < (char *)0x26) {
          return -0x7300;
        }
        iVar3 = FUN_0c1a53f4(pcVar12);
        *(short *)(piVar15 + 4) = (short)iVar3;
        *(short *)(piVar15[0xf] + 2) = (short)iVar3;
        if (iVar3 != 0x303) {
          FUN_0c1a39a0(piVar15,2,0x46);
          return -0x6e80;
        }
        uVar4 = *(undefined4 *)(pcVar12 + 6);
        uVar7 = *(undefined4 *)(pcVar12 + 10);
        uVar9 = *(undefined4 *)(pcVar12 + 0xe);
        iVar3 = piVar15[0x10];
        *(undefined4 *)(iVar3 + 0x2c4) = *(undefined4 *)(pcVar12 + 2);
        *(undefined4 *)(iVar3 + 0x2c8) = uVar4;
        *(undefined4 *)(iVar3 + 0x2cc) = uVar7;
        *(undefined4 *)(iVar3 + 0x2d0) = uVar9;
        uVar4 = *(undefined4 *)(pcVar12 + 0x16);
        uVar7 = *(undefined4 *)(pcVar12 + 0x1a);
        uVar9 = *(undefined4 *)(pcVar12 + 0x1e);
        *(undefined4 *)(iVar3 + 0x2d4) = *(undefined4 *)(pcVar12 + 0x12);
        *(undefined4 *)(iVar3 + 0x2d8) = uVar4;
        *(undefined4 *)(iVar3 + 0x2dc) = uVar7;
        *(undefined4 *)(iVar3 + 0x2e0) = uVar9;
        uVar16 = (uint)(byte)pcVar12[0x22];
        if ((0x20 < uVar16) || (pcVar22 = (char *)(uVar16 + 0x24), pcVar17 < pcVar22))
        goto LAB_0c1aa56a;
        *(uint *)(piVar15[0xf] + 0x14) = uVar16;
        func_0x0c4c8980(piVar15[0xf] + 0x18,0,0x20);
        func_0x0c4c8db0(piVar15[0xf] + 0x18,pcVar12 + 0x23,*(undefined4 *)(piVar15[0xf] + 0x14));
        unaff_r7[9] = uVar16 + 0x23;
        iVar3 = *piVar15;
        bVar1 = *(byte *)(iVar3 + 5);
        unaff_r7[8] = (uint)bVar1;
        if (bVar1 == 1) {
          uVar16 = (uint)(byte)pcVar12[unaff_r7[9]];
          iVar6 = uVar16 + unaff_r7[9];
          if (pcVar17 < (char *)(iVar6 + 3)) goto LAB_0c1aa56a;
          if ((*(code **)(iVar3 + 0x50) == (code *)0x0) || (piVar15[2] != 0)) {
            if (uVar16 != 0) {
              return -0x7300;
            }
          }
          else {
            iVar3 = (**(code **)(iVar3 + 0x50))
                              (*(undefined4 *)(iVar3 + 0x54),pcVar12 + (int)pcVar22,uVar16,
                               piVar15[0x3f]);
            if (iVar3 == 0) {
              *(undefined1 *)(piVar15[0x10] + 0x211) = 0;
            }
            else {
              *(char *)(piVar15[0x10] + 0x211) = (char)unaff_r7[8];
            }
          }
          unaff_r7[9] = iVar6 + 1;
          pcVar22 = (char *)(iVar6 + 2);
        }
        iVar3 = unaff_r7[9];
        pcVar20 = (char *)(uint)CONCAT11(pcVar12[iVar3],pcVar12[(int)pcVar22]);
        if (((pcVar20 < (char *)0x2) || (pcVar17 < pcVar20 + iVar3 + 3)) ||
           (pbVar5 = (byte *)((uint)pcVar20 & 1), (pcVar12[(int)pcVar22] & 1U) != 0))
        goto LAB_0c1aa56a;
        if (0xf < (byte)pcVar12[(int)(pcVar20 + iVar3 + 2)] - 1) goto LAB_0c1aa56a;
        pcVar14 = pcVar20 + iVar3 + 2 + (byte)pcVar12[(int)(pcVar20 + iVar3 + 2)];
        pcVar22 = pcVar14 + 1;
        if (pcVar17 < pcVar22) goto LAB_0c1aa56a;
        if (pcVar17 <= pcVar22) goto LAB_0c1aaa4c;
        pcVar8 = pcVar14 + 3;
        if (pcVar17 < pcVar8) goto LAB_0c1aa56a;
        puVar10 = (ushort *)(uint)(byte)pcVar12[(int)pcVar22];
        pbVar5 = (byte *)(uint)CONCAT11(pcVar12[(int)pcVar22],(pcVar14 + (int)pcVar12)[2]);
        if (pcVar17 != pcVar8 + (int)pbVar5) goto LAB_0c1aa56a;
        if (pbVar5 == (byte *)0x0) goto LAB_0c1aaa4c;
        if (pbVar5 < (byte *)0x4) goto LAB_0c1aa56a;
        *unaff_r7 = pcVar20;
        unaff_r7[1] = pcVar12;
        unaff_r7[8] = unaff_r11;
        unaff_r7[6] = 0;
        unaff_r7[7] = 0;
        puVar25 = (ushort *)(pcVar12 + (int)pcVar8);
        goto LAB_0c1aa438;
      }
      if (iVar3 != 0) goto LAB_0c1aa880;
      pcVar12 = (char *)piVar15[0x19];
      if (*pcVar12 != '\0') {
        return -0x6600;
      }
      if (pcVar12[1] != '\0') {
        return -0x6600;
      }
      *(undefined4 *)((int)piVar15 + 0xea) = *(undefined4 *)(pcVar12 + 2);
      *(undefined2 *)((int)piVar15 + 0xee) = *(undefined2 *)(pcVar12 + 6);
      iVar3 = FUN_0c1a3864(piVar15);
      if (iVar3 == 0) {
        FUN_0c1a38e4(piVar15);
        iVar3 = piVar15[2];
        goto LAB_0c1aa268;
      }
      piVar15[0x24] = 0;
      piVar15[0x22] = 0;
    } while (piVar15[2] != 0);
  } while( true );
LAB_0c1aa438:
  pbVar18 = (byte *)((puVar25[1] & 0xff) << 8 | (uint)(puVar25[1] >> 8));
  pbVar21 = pbVar18 + 4;
  uVar16 = (*puVar25 & 0xff) << 8 | (uint)(*puVar25 >> 8);
  if (pbVar5 < pbVar21) goto LAB_0c1aa56a;
  if (uVar16 < 0x37) {
    switch(uVar16) {
    case 0:
      puVar10 = (ushort *)((int)puVar25 + (int)pbVar21);
      iVar3 = mL(piVar15,puVar25 + 2);
      goto joined_r0x0c1aa706;
    case 1:
      if ((pbVar18 != (byte *)0x1) || (4 < (byte)puVar25[2])) {
code_r0x0c1aad64:
        FUN_0c1a39a0(piVar15,2,0x2f);
        return -0x6600;
      }
      puVar10 = (ushort *)piVar15[0xf];
      puVar23 = (ushort *)((int)puVar25 + 5);
      *(byte *)puVar10 = (byte)puVar25[2];
      break;
    default:
      goto LAB_0c1aa552;
    case 10:
      if (pbVar18 < (byte *)0x2) goto LAB_0c1aa56a;
      uVar2 = puVar25[2];
      unaff_r7[5] = (uint)uVar2;
      uVar16 = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
      if ((pbVar18 != (byte *)(uVar16 + 2)) || ((int)((uint)(uVar2 >> 8) << 0x1f) < 0))
      goto LAB_0c1aa56a;
      if (*(int *)(piVar15[0x10] + 0x1a8) != 0) goto code_r0x0c1aad64;
      unaff_r7[2] = piVar15[0x10];
      uVar13 = (uVar16 >> 1) + 1;
      if (0xd < uVar13) {
        uVar13 = 0xe;
      }
      unaff_r7[3] = uVar16;
      unaff_r7[4] = uVar16 >> 1;
      puVar23 = (ushort *)async_complete_screen_state_change(uVar13,2);
      puVar10 = (ushort *)unaff_r7[3];
      if (puVar23 == (ushort *)0x0) {
        FUN_0c1a39a0(piVar15,2,0x50);
        return -0x7f00;
      }
      *(ushort **)(unaff_r7[2] + 0x1a8) = puVar23;
      unaff_r7[3] = (byte *)((int)puVar25 + (int)pbVar21);
      puVar25 = puVar25 + 3;
      if ((unaff_r7[5] != 0) && (unaff_r7[4] != 0)) {
        puVar24 = (ushort *)((int)puVar25 + (int)puVar10);
        unaff_r7[5] = pbVar18;
        do {
          while( true ) {
            uVar2 = *puVar25;
            puVar25 = puVar25 + 1;
            uVar2 = (ushort)((uVar2 & 0xff) << 8) | uVar2 >> 8;
            iVar3 = FUN_0c1a6f10(uVar2);
            if (iVar3 == 0) break;
            uVar13 = uVar13 - 1;
            *puVar23 = uVar2;
            if ((puVar25 == puVar24) || (puVar23 = puVar23 + 1, uVar13 == 1)) goto code_r0x0c1aa6ba;
          }
        } while (puVar25 != puVar24);
code_r0x0c1aa6ba:
        pbVar18 = (byte *)unaff_r7[5];
      }
      puVar23 = (ushort *)unaff_r7[3];
      break;
    case 0xb:
      puVar10 = (ushort *)piVar15[0x10];
      *(byte *)((int)puVar10 + 1) = *(byte *)((int)puVar10 + 1) | 1;
      if ((pbVar18 == (byte *)0x0) ||
         (uVar16 = (uint)(byte)puVar25[2], pbVar18 != (byte *)(uVar16 + 1))) goto LAB_0c1aa56a;
      puVar23 = (ushort *)(pbVar21 + (int)puVar25);
      if (uVar16 != 0) {
        puVar10 = puVar25 + 2;
        do {
          puVar10 = (ushort *)((int)puVar10 + 1);
          bVar1 = *(byte *)puVar10;
          if (bVar1 < 2) {
            puVar10 = (ushort *)piVar15[0x10];
            *(byte *)(puVar10 + 100) = bVar1;
            break;
          }
        } while ((byte *)((int)puVar25 + uVar16 + (4 - (int)puVar10)) != (byte *)0x0);
      }
      break;
    case 0xd:
      puVar23 = (ushort *)((int)puVar25 + (int)pbVar21);
      puVar10 = puVar23;
      iVar3 = FUN_0c1a70b4(piVar15,puVar25 + 2);
      if (iVar3 != 0) {
        return iVar3;
      }
      unaff_r7[7] = unaff_r7[8];
      break;
    case 0x10:
      puVar10 = (ushort *)((int)puVar25 + (int)pbVar21);
      iVar3 = FUN_0c1a8104(piVar15,puVar25 + 2);
joined_r0x0c1aa706:
      puVar23 = (ushort *)((int)puVar25 + (int)pbVar21);
      if (iVar3 != 0) {
        return iVar3;
      }
      break;
    case 0x16:
      if (pbVar18 == (byte *)0x0) {
        if (*(char *)(*piVar15 + 9) == '\x01') {
          puVar10 = (ushort *)piVar15[0xf];
          puVar10[0x3e] = 1;
          puVar10[0x3f] = 0;
        }
        goto code_r0x0c1aa5d6;
      }
      goto LAB_0c1aa56a;
    case 0x17:
      if (pbVar18 != (byte *)0x0) goto LAB_0c1aa56a;
      bVar26 = *(char *)(*piVar15 + 10) == '\x01';
      if (bVar26) {
        puVar10 = (ushort *)piVar15[0x10];
      }
      if (bVar26) {
        *(byte *)(puVar10 + 4) = 1;
      }
code_r0x0c1aa5d6:
      puVar23 = puVar25 + 2;
      break;
    case 0x23:
      FUN_0c1a5e3c(unaff_r7 + 0xc);
      puVar10 = *(ushort **)(*piVar15 + 0x5c);
      if ((((puVar10 != (ushort *)0x0) && (*(int *)(*piVar15 + 0x58) != 0)) &&
          (*(undefined1 *)(piVar15[0x10] + 4) = 1, pbVar18 != (byte *)0x0)) && (piVar15[2] == 0)) {
        puVar10 = puVar25 + 2;
        iVar3 = (**(code **)(*piVar15 + 0x5c))
                          (*(undefined4 *)(*piVar15 + 0x60),unaff_r7 + 0xc,puVar10,pbVar18);
        if (iVar3 == 0) {
          iVar3 = piVar15[0xf];
          unaff_r7[0x11] = *(undefined4 *)(iVar3 + 0x14);
          unaff_r7[5] = iVar3;
          func_0x0c4c8db0(unaff_r7 + 0x12,iVar3 + 0x18);
          FUN_0c1a6aac(unaff_r7[5]);
          puVar10 = (ushort *)0x80;
          func_0x0c4c8db0(piVar15[0xf],unaff_r7 + 0xc);
          FUN_0c1996f0(unaff_r7 + 0xc,0x80);
          *(undefined1 *)piVar15[0x10] = 1;
          *(undefined1 *)(piVar15[0x10] + 4) = 0;
        }
        else {
          FUN_0c1a6aac(unaff_r7 + 0xc);
        }
      }
LAB_0c1aa552:
      puVar23 = (ushort *)((int)puVar25 + (int)pbVar21);
      break;
    case 0x36:
      if (*(char *)(*piVar15 + 5) != '\x01') goto code_r0x0c1aad64;
      if (pbVar18 == (byte *)0x0) goto LAB_0c1aa56a;
      uVar2 = puVar25[2];
      puVar10 = (ushort *)(uint)(byte)uVar2;
      if (puVar10 != (ushort *)(pbVar18 + -1)) goto LAB_0c1aa56a;
      if (*(char *)((int)piVar15 + 0x145) == '\0') goto LAB_0c1aa552;
      if ((ushort *)0x20 < puVar10) goto code_r0x0c1aad64;
      *(undefined1 *)(piVar15[0x10] + 0x23c) = 1;
      *(byte *)(piVar15[0x10] + 0x25d) = (byte)uVar2;
      puVar23 = (ushort *)((int)puVar25 + (int)pbVar21);
      func_0x0c4c8db0(piVar15[0x10] + 0x23d,(byte *)((int)puVar25 + 5));
    }
  }
  else {
    puVar10 = (ushort *)0xff01;
    if (uVar16 != 0xff01) goto LAB_0c1aa552;
    if (piVar15[2] == 0) {
      if ((pbVar18 == (byte *)0x1) && ((byte)puVar25[2] == 0)) {
        piVar15[0x41] = 1;
        puVar23 = (ushort *)((int)puVar25 + 5);
        unaff_r7[6] = 1;
        goto LAB_0c1aa554;
      }
      goto LAB_0c1aacfc;
    }
    puVar10 = (ushort *)piVar15[0x42];
    if (((pbVar18 != (byte *)((int)puVar10 + 1)) || (puVar10 != (ushort *)(uint)(byte)puVar25[2]))
       || (iVar3 = FUN_0c18b4a8((byte *)((int)puVar25 + 5),piVar15 + 0x46), iVar3 != 0))
    goto LAB_0c1aacfc;
    puVar23 = (ushort *)((int)puVar25 + (int)pbVar21);
    unaff_r7[6] = unaff_r7[8];
  }
LAB_0c1aa554:
  pbVar5 = pbVar5 + (-4 - (int)pbVar18);
  if (pbVar5 != (byte *)0x0) {
    puVar25 = puVar23;
    if (pbVar5 < (byte *)0x4) {
LAB_0c1aa56a:
      FUN_0c1a39a0(piVar15,2,0x32);
      return -0x7300;
    }
    goto LAB_0c1aa438;
  }
  pbVar5 = (byte *)unaff_r7[6];
  pcVar20 = (char *)*unaff_r7;
  pcVar12 = (char *)unaff_r7[1];
  if (unaff_r7[7] == 0) {
LAB_0c1aaa4c:
    uVar4 = uRam2cce02b4;
    iVar3 = piVar15[0x10];
    *(short *)(unaff_r7 + 0xd) = (short)uRam2cce02b8;
    unaff_r7[0xc] = uVar4;
    *(undefined4 *)(iVar3 + 0x20) = uVar4;
    *(undefined2 *)(iVar3 + 0x24) = *(undefined2 *)(unaff_r7 + 0xd);
  }
  puVar25 = (ushort *)(pcVar12 + unaff_r7[9] + 2);
  puVar10 = puVar25 + 1;
LAB_0c1aaa72:
  if (((char)puVar10[-1] != '\0') || (*(char *)((int)puVar10 + -1) != -1)) goto LAB_0c1aaa82;
  if (piVar15[2] == 1) goto LAB_0c1aacfc;
  piVar15[0x41] = 1;
LAB_0c1aadb0:
  iVar3 = *piVar15;
  goto LAB_0c1aaaa6;
LAB_0c1aaa82:
  puVar10 = puVar10 + 1;
  if (pcVar20 <= (char *)((-2 - (int)puVar25) + (int)puVar10)) goto code_r0x0c1aaa8a;
  goto LAB_0c1aaa72;
code_r0x0c1aaa8a:
  if (piVar15[0x41] == 1) {
    if ((piVar15[2] == 1) && (pbVar5 == (byte *)0x0)) goto LAB_0c1aacfc;
    goto LAB_0c1aadb0;
  }
  iVar3 = *piVar15;
  if ((*(char *)(iVar3 + 7) == '\x02') ||
     (((piVar15[2] == 1 && (piVar15[0x41] == 0)) &&
      ((*(char *)(iVar3 + 7) == '\0' || (pbVar5 == (byte *)0x1)))))) goto LAB_0c1aacfc;
LAB_0c1aaaa6:
  if ((*(code **)(iVar3 + 0xd8) != (code *)0x0) &&
     (iVar3 = (**(code **)(iVar3 + 0xd8))(piVar15), iVar3 != 0)) {
    return iVar3;
  }
  *(undefined4 *)(piVar15[0x10] + 0x72c) = 0;
  *(undefined4 *)(piVar15[0x10] + 0x730) = 0;
  iVar3 = *piVar15;
  puVar11 = *(uint **)(iVar3 + 0x14);
  unaff_r7[0xc] = 0;
  if (*(char *)(iVar3 + 0xf) == '\x01') {
    uVar16 = 0;
    unaff_r7[9] = pcVar20;
    do {
      uVar13 = *puVar11;
      if (uVar13 == 0) break;
      iVar3 = 0;
      puVar19 = puVar11;
      do {
        if (((*(ushort *)((int)puVar25 + uVar16) & 0xff) << 8 |
            (uint)(*(ushort *)((int)puVar25 + uVar16) >> 8)) == uVar13) {
          iVar6 = FUN_0c1a9478(piVar15,uVar13,unaff_r7 + 0xc);
          if (iVar6 != 0) {
            return iVar6;
          }
          if (unaff_r7[0xc] != 0) goto LAB_0c1aab18;
        }
        puVar19 = puVar19 + 1;
        uVar13 = *puVar19;
        iVar3 = iVar3 + 1;
      } while (uVar13 != 0);
      uVar16 = uVar16 + 2;
    } while (uVar16 < (uint)unaff_r7[9]);
  }
  else {
    uVar16 = *puVar11;
    if (uVar16 != 0) {
      iVar3 = 0;
      puVar10 = puVar25;
      puVar19 = puVar11;
LAB_0c1aaaf8:
      do {
        if (((*puVar10 & 0xff) << 8 | (uint)(*puVar10 >> 8)) == uVar16) {
          iVar6 = FUN_0c1a9478(piVar15,uVar16,unaff_r7 + 0xc);
          if (iVar6 != 0) {
            return iVar6;
          }
          if (unaff_r7[0xc] != 0) {
LAB_0c1aab18:
            *(uint *)(piVar15[0xf] + 0x10) = puVar11[iVar3];
            *(undefined4 *)(piVar15[0x10] + 0xc) = unaff_r7[0xc];
            piVar15[1] = piVar15[1] + 1;
            if (*(char *)(*piVar15 + 5) == '\x01') {
              FUN_0c1a298c(piVar15);
            }
            return 0;
          }
        }
        if (puVar10 != (ushort *)(((uint)(pcVar20 + -1) & 0xfffffffe) + (int)puVar25)) {
          uVar16 = *puVar19;
          puVar10 = puVar10 + 1;
          goto LAB_0c1aaaf8;
        }
        puVar19 = puVar19 + 1;
        uVar16 = *puVar19;
        iVar3 = iVar3 + 1;
        puVar10 = puVar25;
      } while (uVar16 != 0);
    }
  }
LAB_0c1aacfc:
  FUN_0c1a39a0(piVar15,2,0x28);
  return -0x6e00;
}


