// FUN_0c3dc100 @ 0xc3dc100  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c3dc732) */

void FUN_0c3dc100(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  char cVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  byte bVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined4 *puVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint *puVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  undefined8 uVar25;
  int iStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  
  if (param_2 == 0x2ccdb8c8) {
    uVar9 = (uint)*(byte *)(param_4 + 2);
    FUN_0c130d20(6,0x2cb7ef08,0x2cb7f158,*(undefined1 *)(param_1 + 0x28),uVar9);
    cVar1 = *(char *)(param_4 + 2);
    *(char *)(param_1 + 0x28) = cVar1;
    if (cVar1 == '\0') {
      if (*(char *)(param_1 + 0x29) == '\0') {
        return;
      }
      FUN_0c130d20(6,0x2cb7f24c,0x2cb7f158,*(char *)(param_1 + 0x29),uVar9);
      if (*(char *)(param_1 + 0x29) == '\0') {
        return;
      }
      cRam2010bcbc = cVar1;
      *(undefined1 *)(param_1 + 0x29) = 0;
      cRam2010bce1 = cVar1;
      demostrate(param_1,0x2cd46454,0,0);
      demostrate(param_1,0x2ccf2e2c,0x19,0);
      demostrate(param_1,0x2ccf2fc4,0x19,0);
      FUN_0c130d20(6,0x2cb7f174,0x2cb7f158,iRam2010bcb8,iRam2010bcb4);
      iRam2010bcb4 = 0;
      iRam2010bcb8 = 0;
    }
  }
  cVar1 = *(char *)(param_1 + 0x29);
  if (cVar1 == '\0') {
    return;
  }
  if (param_2 == 0x2ccf2e2c) {
    iVar24 = *(int *)(param_1 + 0x24);
    iRam2010bcb8 = iRam2010bcb8 + 1;
    if ((iVar24 == 0) || (cRam2010bcbc != '\0')) {
LAB_0c3dc722:
      if (cRam2010bce1 == '\0') goto LAB_0c3dc148;
    }
    else if (cRam2010bce1 == '\0') {
      uVar25 = FUN_0c67e7f8(*param_4,param_4[1],1000,0);
      uVar8 = (undefined4)((ulonglong)uVar25 >> 0x20);
      uVar9 = FUN_0c6ca4e8(param_4[2],param_4[3],param_4[4],iVar24,uVar8,(int)uVar25,uVar8);
      if (uVar9 != 1) {
        if (uVar9 == 0) {
          cRam2010bcbc = 1;
          cRam2010bce1 = (char)uVar9;
          FUN_0c130d20(3,0x2cb7f278,0x2cb7f158);
          uRam2010bcc8 = 0x900;
          uStack_48 = uVar9;
          uStack_44 = uVar9;
          uStack_40 = uVar9;
          uStack_3c = uVar9;
          FUN_0c141fe0(0,&uStack_48);
          iVar24 = uStack_44 +
                   ((((uStack_44 << 5 | uStack_48 >> 0x1b) - uStack_44) -
                    (uint)(uStack_48 * 0x20 < uStack_48)) * 0x200 | uStack_48 * 0x1f >> 0x17) +
                   (uint)CARRY4(uStack_48 * 0x3e00,uStack_48);
          uVar9 = (int)uStack_40 / 1000;
          iRam2010bcc0 = uStack_48 * 1000000 + uVar9;
          iRam2010bcc4 = uStack_44 +
                         (((iVar24 * 0x40 | uStack_48 * 0x3e01 >> 0x1a) - iVar24) -
                         (uint)(uStack_48 * 0xf8040 < uStack_48 * 0x3e01)) +
                         (uint)CARRY4(uStack_48 * 999999,uStack_48) +
                         ((int)uVar9 >> 0x1f) + (uint)CARRY4(uStack_48 * 1000000,uVar9);
          FUN_0c130d20(7,0x2cb7f220,0x2cb7f158,uRam2010bcc8._1_1_,(byte)uRam2010bcc8);
          uVar3 = uRam2cd46448;
          FUN_0c2297a0(uRam200ce88c,0x2010bcc0,uRam2cd46448);
          if (uRam2010bcc8._1_1_ != '\0') {
            return;
          }
          if (99 < (byte)uRam2010bcc8 - 1) {
            return;
          }
          FUN_0c2297a0(uRam200ce888,0x2010bcd0,uVar3);
          return;
        }
        if (uVar9 != 2) {
          FUN_0c130d20(3,0x2cb7f294,0x2cb7f158,uVar9);
        }
        goto LAB_0c3dc722;
      }
      FUN_0c130d20(4,0x2cb7f264,0x2cb7f158);
      cRam2010bce1 = (char)uVar9;
    }
    uVar9 = *(int *)(param_1 + 0x38) + 1;
    *(uint *)(param_1 + 0x38) = uVar9;
    puVar16 = (undefined4 *)
              (*(int *)(param_1 + 0x30) +
              (uVar9 - *(uint *)(param_1 + 0x34) * (uVar9 / *(uint *)(param_1 + 0x34))) * 0x18);
    if (puVar16 != (undefined4 *)0x0) {
      uVar8 = param_4[1];
      uVar11 = param_4[2];
      uVar14 = param_4[3];
      *puVar16 = *param_4;
      puVar16[1] = uVar8;
      puVar16[2] = uVar11;
      puVar16[3] = uVar14;
      uVar8 = param_4[5];
      puVar16[4] = param_4[4];
      puVar16[5] = uVar8;
    }
  }
  else {
    if (param_2 == 0x2cd46454) {
      FUN_0c130d20(6,0x2cb7ef28,0x2cb7f158,*(undefined1 *)(param_4 + 2));
      if (*(byte *)(param_4 + 2) == 2) {
        if (*(char *)(param_1 + 0x29) != '\0') {
          bVar12 = 0xb;
          goto LAB_0c3dc54c;
        }
      }
      else if ((2 < *(byte *)(param_4 + 2)) && (*(char *)(param_1 + 0x29) != '\0')) {
        bVar12 = 0xc;
LAB_0c3dc54c:
        uStack_44 = 0;
        uStack_40 = 0;
        uStack_50 = (uint)bVar12 << 8;
        iStack_58 = 0;
        uStack_48 = 0;
        iStack_54 = 0;
        uStack_4c = 0;
        uStack_3c = 0;
        FUN_0c141fe0(0,&uStack_48);
        iVar24 = uStack_44 +
                 ((((uStack_44 << 5 | uStack_48 >> 0x1b) - uStack_44) -
                  (uint)(uStack_48 * 0x20 < uStack_48)) * 0x200 | uStack_48 * 0x1f >> 0x17) +
                 (uint)CARRY4(uStack_48 * 0x3e00,uStack_48);
        uVar9 = (int)uStack_40 / 1000;
        iStack_58 = uStack_48 * 1000000 + uVar9;
        iStack_54 = uStack_44 +
                    (((iVar24 * 0x40 | uStack_48 * 0x3e01 >> 0x1a) - iVar24) -
                    (uint)(uStack_48 * 0xf8040 < uStack_48 * 0x3e01)) +
                    (uint)CARRY4(uStack_48 * 999999,uStack_48) +
                    ((int)uVar9 >> 0x1f) + (uint)CARRY4(uStack_48 * 1000000,uVar9);
        FUN_0c130d20(7,0x2cb7f220,0x2cb7f158,uStack_50._1_1_,uStack_50 & 0xff);
        uVar3 = uRam2cd46448;
        FUN_0c2297a0(uRam200ce88c,&iStack_58,uRam2cd46448);
        if ((uStack_50._1_1_ == '\0') && ((uStack_50 & 0xff) - 1 < 100)) {
          FUN_0c2297a0(uRam200ce888,0x2010bcd0,uVar3);
        }
      }
    }
    if (cRam2010bce1 == '\0') goto LAB_0c3dc148;
  }
  if (((param_2 == 0x2ccf2fc4) && (cRam2010bcbc == '\0')) && (param_3 == 0)) {
    uVar9 = *(int *)(param_1 + 0x4c) + 1;
    *(uint *)(param_1 + 0x4c) = uVar9;
    puVar16 = (undefined4 *)
              (*(int *)(param_1 + 0x44) +
              (uVar9 - *(uint *)(param_1 + 0x48) * (uVar9 / *(uint *)(param_1 + 0x48))) * 0x28);
    if (puVar16 != (undefined4 *)0x0) {
      uVar8 = param_4[1];
      uVar11 = param_4[2];
      uVar14 = param_4[3];
      *puVar16 = *param_4;
      puVar16[1] = uVar8;
      puVar16[2] = uVar11;
      puVar16[3] = uVar14;
      uVar8 = param_4[5];
      uVar11 = param_4[6];
      uVar14 = param_4[7];
      puVar16[4] = param_4[4];
      puVar16[5] = uVar8;
      puVar16[6] = uVar11;
      puVar16[7] = uVar14;
      uVar8 = param_4[9];
      puVar16[8] = param_4[8];
      puVar16[9] = uVar8;
    }
    iRam2010bcb4 = iRam2010bcb4 + 1;
  }
LAB_0c3dc148:
  if ((*(int **)(param_1 + 0x20) != (int *)0x0) && (**(int **)(param_1 + 0x20) != 0)) {
    uVar22 = *(uint *)(param_1 + 0x38);
    uVar20 = *(uint *)(param_1 + 0x34);
    uVar5 = *(uint *)(param_1 + 0x3c) + uVar20;
    uVar9 = *(uint *)(param_1 + 0x3c);
LAB_0c3dc164:
    if (uVar22 < uVar5) goto LAB_0c3dc178;
LAB_0c3dc168:
    if (uVar22 != 0xffffffff) {
      uVar5 = uVar22 + 1;
      uVar9 = uVar5 - uVar20;
      *(uint *)(param_1 + 0x3c) = uVar9;
    }
LAB_0c3dc178:
    while (iVar24 = uVar22 - uVar9, uVar10 = uVar9, iVar24 != -1) {
LAB_0c3dc182:
      uVar17 = *(uint *)(param_1 + 0x48);
      uVar15 = *(uint *)(param_1 + 0x4c);
      uVar13 = *(uint *)(param_1 + 0x50);
      uVar23 = uVar17 + uVar13;
      if ((uVar23 <= uVar15) && (uVar15 != 0xffffffff)) {
        uVar23 = uVar15 + 1;
        uVar13 = uVar23 - uVar17;
        *(uint *)(param_1 + 0x50) = uVar13;
      }
      if (uVar15 - uVar13 == -1) {
        return;
      }
      if ((uVar5 <= uVar22) && (uVar22 != 0xffffffff)) {
        puVar21 = *(uint **)(param_1 + 0x30);
        uVar9 = uVar22 + 1;
        uVar10 = uVar9 - uVar20;
        *(uint *)(param_1 + 0x3c) = uVar10;
        iVar24 = uVar20 - 1;
        if (uVar20 != 0) goto LAB_0c3dc250;
        if (uVar23 <= uVar15) {
          cVar2 = '\0';
          goto joined_r0x0c3dc1d6;
        }
        if (uVar9 <= uVar22) goto LAB_0c3dc468;
        goto LAB_0c3dc204;
      }
      puVar21 = *(uint **)(param_1 + 0x30);
LAB_0c3dc250:
      puVar21 = puVar21 + (uVar10 - uVar20 * (uVar10 / uVar20)) * 6;
      cVar2 = cVar1;
      if (uVar23 <= uVar15) {
joined_r0x0c3dc1d6:
        if (uVar15 == 0xffffffff) {
LAB_0c3dc26c:
          iVar18 = *(int *)(param_1 + 0x44);
          if (cVar2 != '\0') goto LAB_0c3dc282;
        }
        else {
          uVar23 = uVar15 + 1;
          uVar13 = uVar23 - uVar17;
          *(uint *)(param_1 + 0x50) = uVar13;
          if ((uVar17 - uVar23) + uVar15 != -1) goto LAB_0c3dc26c;
        }
        uVar9 = uVar22 + 1;
        if (uVar22 < uVar10 + uVar20) {
LAB_0c3dc204:
          iVar24 = *(int *)(param_1 + 0x3c);
        }
        else {
          if (uVar22 == 0xffffffff) {
            uVar9 = 0;
            goto LAB_0c3dc204;
          }
LAB_0c3dc468:
          uVar9 = uVar22 + 1;
          iVar24 = uVar9 - uVar20;
          *(int *)(param_1 + 0x3c) = iVar24;
        }
        if ((uVar15 < uVar23) || (uVar15 == 0xffffffff)) {
          iVar18 = *(int *)(param_1 + 0x50);
        }
        else {
          iVar18 = (uVar15 + 1) - uVar17;
          *(int *)(param_1 + 0x50) = iVar18;
        }
        FUN_0c130d20(4,0x2cb7f2dc,0x2cb7f158,uVar9 - iVar24,(uVar15 + 1) - iVar18);
        uVar20 = *(uint *)(param_1 + 0x34);
        uVar22 = *(uint *)(param_1 + 0x38);
        uVar9 = *(uint *)(param_1 + 0x3c);
LAB_0c3dc230:
        uVar5 = uVar9 + uVar20;
        if (uVar5 <= uVar22) goto LAB_0c3dc168;
        iVar24 = uVar22 - uVar9;
        uVar10 = uVar9;
        if (iVar24 == -1) {
          return;
        }
        goto LAB_0c3dc182;
      }
      iVar18 = *(int *)(param_1 + 0x44);
LAB_0c3dc282:
      iVar4 = uVar13 - uVar17 * (uVar13 / uVar17);
      uVar5 = *puVar21;
      uVar6 = puVar21[1];
      iVar7 = iVar18 + iVar4 * 0x28;
      uVar9 = *(uint *)(iVar18 + iVar4 * 0x28);
      uVar19 = *(uint *)(iVar7 + 4);
      if (uVar19 <= uVar6 && (uint)(uVar5 <= uVar9) <= uVar19 - uVar6) {
        if (uVar6 - uVar19 != (uint)(uVar5 < uVar9) ||
            (uVar6 - uVar19) - (uint)(uVar5 < uVar9) < (uint)(20000 < uVar5 - uVar9)) {
          uVar9 = *(uint *)(param_1 + 0x3c);
          if (uVar23 <= uVar15) {
            uVar5 = uVar13;
            if (uVar15 != 0xffffffff) {
              uVar13 = (uVar15 + 1) - uVar17;
              *(uint *)(param_1 + 0x50) = uVar13;
              uVar5 = uVar17;
            }
            if (uVar5 == 0) goto LAB_0c3dc230;
          }
          *(uint *)(param_1 + 0x50) = uVar13 + 1;
          uVar5 = uVar9 + uVar20;
          goto LAB_0c3dc164;
        }
LAB_0c3dc2d8:
        uVar25 = FUN_0c67e7f8(uVar9,uVar19,1000,0);
        uVar8 = (undefined4)((ulonglong)uVar25 >> 0x20);
        iVar24 = FUN_0c6cad54((float)*(uint *)(iVar7 + 0xc),puVar21[2],puVar21[3],puVar21[4],
                              **(undefined4 **)(param_1 + 0x20),uVar8,(int)uVar25,uVar8);
        if (iVar24 != 2) {
          FUN_0c130d20(3,0x2cb7f2a8,0x2cb7f158,iVar24);
        }
        uStack_48 = 0;
        uStack_44 = 0;
        uStack_40 = 0;
        uStack_3c = 0;
        FUN_0c141fe0(0,&uStack_48);
        uVar9 = uStack_48 * 0x7d;
        iVar24 = uStack_44 +
                 ((((uStack_44 << 5 | uStack_48 >> 0x1b) - uStack_44) -
                  (uint)(uStack_48 * 0x20 < uStack_48)) * 4 | uStack_48 * 0x1f >> 0x1e) +
                 (uint)CARRY4(uStack_48 * 0x7c,uStack_48);
        uVar5 = (int)uStack_40 / 1000000;
        uVar20 = uStack_48 * 1000;
        FUN_0c67ddfc(puVar21[4],uStack_40 * 0x431bde83);
        FUN_0c67ddfc(puVar21[3]);
        FUN_0c67ddfc(puVar21[2]);
        LE_Set_Resolvable_Private_Address_Timeout
                  (param_1,0,0x2cb7f2bc,*(undefined4 *)(iVar7 + 0xc),uVar20 + uVar5,
                   (iVar24 * 8 | uVar9 >> 0x1d) + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar20,uVar5),
                   uVar25,*(undefined4 *)(iVar7 + 0xc));
        uVar20 = *(uint *)(param_1 + 0x34);
        uVar22 = *(uint *)(param_1 + 0x38);
        uVar9 = *(uint *)(param_1 + 0x3c);
        uVar5 = uVar9 + uVar20;
        if (uVar22 < uVar5) {
          if (uVar22 - uVar9 != -1) goto LAB_0c3dc3dc;
        }
        else {
          uVar10 = uVar9;
          if (uVar22 != 0xffffffff) {
            uVar9 = (uVar22 + 1) - uVar20;
            *(uint *)(param_1 + 0x3c) = uVar9;
            uVar5 = uVar9;
            uVar10 = uVar20;
          }
          if (uVar10 != 0) {
LAB_0c3dc3dc:
            uVar9 = uVar9 + 1;
            *(uint *)(param_1 + 0x3c) = uVar9;
            uVar5 = uVar9 + uVar20;
          }
        }
        iVar24 = *(int *)(param_1 + 0x50);
        iVar18 = *(int *)(param_1 + 0x48);
        uVar10 = *(uint *)(param_1 + 0x4c);
        if (uVar10 < (uint)(iVar24 + iVar18)) {
          if (uVar10 - iVar24 == -1) goto LAB_0c3dc164;
        }
        else {
          iVar4 = iVar24;
          if (uVar10 != 0xffffffff) {
            iVar24 = (uVar10 + 1) - iVar18;
            *(int *)(param_1 + 0x50) = iVar24;
            iVar4 = iVar18;
          }
          if (iVar4 == 0) goto LAB_0c3dc164;
        }
        *(int *)(param_1 + 0x50) = iVar24 + 1;
        goto LAB_0c3dc164;
      }
      if ((uVar19 < uVar6 || uVar6 - uVar19 < (uint)(uVar9 <= uVar5)) ||
         (uVar19 - uVar6 == (uint)(uVar9 < uVar5) &&
          (uint)(20000 < uVar9 - uVar5) <= (uVar19 - uVar6) - (uint)(uVar9 < uVar5)))
      goto LAB_0c3dc2d8;
      if (uVar22 < uVar10 + uVar20) {
        uVar5 = *(uint *)(param_1 + 0x3c);
        uVar9 = uVar5;
        if (iVar24 == -1) goto LAB_0c3dc230;
        goto LAB_0c3dc636;
      }
      if (uVar22 != 0xffffffff) {
        uVar5 = (uVar22 + 1) - uVar20;
        *(uint *)(param_1 + 0x3c) = uVar5;
        uVar9 = uVar5;
        if (uVar20 != 0) {
LAB_0c3dc636:
          uVar9 = uVar5 + 1;
          *(uint *)(param_1 + 0x3c) = uVar9;
          uVar5 = uVar9 + uVar20;
        }
        goto LAB_0c3dc164;
      }
      uVar9 = *(uint *)(param_1 + 0x3c);
      if (uVar10 == 0) {
        uVar5 = uVar9 + uVar20;
      }
      else {
        uVar9 = uVar9 + 1;
        *(uint *)(param_1 + 0x3c) = uVar9;
        uVar5 = uVar9 + uVar20;
      }
    }
  }
  return;
}


