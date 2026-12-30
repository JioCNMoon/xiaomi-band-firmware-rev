// FUN_0c0fbb98 @ 0xc0fbb98  (thumb)

/* WARNING: Instruction at (ram,0x0c1bbe80) overlaps instruction at (ram,0x0c1bbe7e)
    */
/* WARNING: Control flow encountered bad instruction data */

int * FUN_0c0fbb98(int param_1,int *param_2,int *param_3,int *param_4)

{
  byte bVar1;
  undefined **ppuVar2;
  undefined **ppuVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  int *piVar6;
  int *piVar7;
  uint *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint extraout_r1;
  code *pcVar11;
  int iVar12;
  int *piVar13;
  uint *puVar14;
  int *piVar15;
  int iVar16;
  uint uVar17;
  undefined4 *puVar18;
  int *piVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  int *piVar23;
  undefined4 unaff_r11;
  undefined **ppuVar24;
  undefined **ppuVar25;
  undefined **ppuVar26;
  undefined **ppuVar27;
  undefined **ppuVar28;
  undefined **ppuVar29;
  undefined **ppuVar30;
  bool bVar31;
  undefined8 uVar32;
  ulonglong uVar33;
  undefined1 auStack_98 [16];
  int aiStack_88 [5];
  int *piStack_74;
  int *piStack_70;
  int *piStack_6c;
  int *piStack_68;
  int *piStack_64;
  int *piStack_60;
  int *piStack_5c;
  undefined *apuStack_50 [2];
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  ppuVar24 = apuStack_50;
  piVar23 = *(int **)(param_1 + 0x18);
  piVar20 = &iStack_48;
  piVar6 = (int *)lv_cache_entry_dec_ref(piVar23);
  if ((int)piVar6 < 0) {
    return piVar6;
  }
  piVar6 = piVar23 + 0x34;
  apuStack_50[0] = (undefined *)0x28;
  piVar7 = (int *)FUN_0c104f0c(piVar6,param_2,0,piVar20);
  switch(piVar7) {
  case (int *)0xffffffac:
    piVar7 = (int *)0xfffffff2;
    break;
  default:
    if ((int)piVar7 < 0) break;
    goto LAB_0c0fbc9c;
  case (int *)0xffffffc3:
    func_0x0c4c8980(piVar20,0,0x20);
LAB_0c0fbc9c:
    if ((int)param_4 << 0x1f < 0) {
      iStack_44 = param_3[2];
    }
    if ((int)param_4 << 0x1e < 0) {
      iStack_40 = param_3[4];
    }
    if ((int)param_4 << 0x1d < 0) {
      iStack_3c = param_3[5];
    }
    uVar17 = (uint)((ulonglong)(uint)param_3[0x12] * 1000000000);
    uVar10 = param_3[0x14];
    iStack_28 = uVar17 + uVar10;
    iStack_24 = param_3[0x13] * 1000000000 +
                (int)((ulonglong)(uint)param_3[0x12] * 1000000000 >> 0x20) +
                ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar17,uVar10);
    if ((int)param_4 << 0x1c < 0) {
      uVar17 = (uint)((ulonglong)(uint)param_3[10] * 1000000000);
      uVar10 = param_3[0xc];
      iStack_38 = uVar17 + uVar10;
      iStack_34 = param_3[0xb] * 1000000000 +
                  (int)((ulonglong)(uint)param_3[10] * 1000000000 >> 0x20) +
                  ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar17,uVar10);
    }
    if ((int)param_4 << 0x1b < 0) {
      uVar17 = (uint)((ulonglong)(uint)param_3[0xe] * 1000000000);
      uVar10 = param_3[0x10];
      iStack_30 = uVar17 + uVar10;
      iStack_2c = param_3[0xf] * 1000000000 +
                  (int)((ulonglong)(uint)param_3[0xe] * 1000000000 >> 0x20) +
                  ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar17,uVar10);
    }
    apuStack_50[0] = (undefined *)0x28;
    uVar32 = FUN_0c104fa8(piVar6,param_2,0,piVar20);
    piVar7 = (int *)uVar32;
    piVar19 = piVar7 + 0x15;
    bVar31 = piVar19 == (int *)0x52;
    piVar13 = (int *)0xc0fbd2c;
    piVar15 = piVar7;
    ppuVar25 = apuStack_50;
    ppuVar28 = apuStack_50;
    ppuVar29 = apuStack_50;
    ppuVar30 = apuStack_50;
    ppuVar2 = apuStack_50;
    ppuVar26 = apuStack_50;
    ppuVar3 = apuStack_50;
    ppuVar4 = apuStack_50;
    ppuVar27 = apuStack_50;
    ppuVar5 = apuStack_50;
    switch(piVar19) {
    case (int *)0x0:
      do {
        piVar7 = (int *)0x6;
        *ppuVar30 = (undefined *)piVar13;
        ((int *)ppuVar30)[1] = (int)piVar19;
        ((int *)ppuVar30)[2] = (int)piVar23;
        ((int *)ppuVar30)[3] = (int)piVar6;
        ppuVar2 = ppuVar30;
FUN_0c1bbec2:
        ppuVar28 = ppuVar2;
        FUN_0c130d20(piVar7,0x2cb3a5f4,0x2cb3a5ec,0x2cb3a5e4);
        piVar7 = piVar15;
        do {
          do {
            ppuVar26 = ppuVar28;
            if ((*(byte *)(piVar7 + -1) & 0xf) == 0) {
FUN_0c1bbe8c:
              FUN_0c1b7808(param_4);
              ppuVar27 = ppuVar26;
FUN_0c1bbe92:
              piVar7 = (int *)piVar7[1];
              piVar19 = param_4;
              piVar15 = piVar20;
              ppuVar3 = ppuVar27;
              if (piVar7 != param_3) goto FUN_0c1bbe98;
code_r0x0c1bbee4:
              piVar20 = (int *)piVar19[0x15];
              if (piVar20 != param_3) {
                iVar16 = 0;
                do {
                  if (piVar20[-2] == 0) {
                    iVar16 = iVar16 + 1;
                  }
                  piVar20 = (int *)piVar20[1];
                } while (param_3 != piVar20);
                if (iVar16 != 0) {
                  FUN_0c130d20(6,0x2cb3a630);
                }
              }
              goto code_r0x0c1bbefe;
            }
            FUN_0c1b4634(piVar7 + -2);
            piVar7 = (int *)piVar7[1];
            piVar19 = param_4;
            piVar15 = piVar20;
            ppuVar3 = ppuVar28;
            if (piVar7 == param_3) goto code_r0x0c1bbee4;
FUN_0c1bbe98:
            ppuVar28 = ppuVar3;
            ppuVar4 = ppuVar28;
          } while (piVar7[-2] != 0);
FUN_0c1bbe9e:
          ppuVar28 = ppuVar4;
          piVar13 = (int *)0x1;
          do {
            piVar7 = (int *)piVar7[1];
            bVar31 = piVar7 == param_3;
            ppuVar5 = ppuVar28;
FUN_0c1bbea4:
            ppuVar25 = ppuVar5;
            piVar19 = param_4;
            piVar15 = piVar20;
            if (bVar31) goto code_r0x0c1bbee4;
code_r0x0c1bbea6:
            piVar19 = (int *)piVar7[-2];
            ppuVar28 = ppuVar25;
FUN_0c1bbeaa:
          } while (piVar19 == (int *)0x0);
          ppuVar29 = ppuVar28;
        } while (piVar13 != (int *)0x0);
FUN_0c1bbeb0:
        FUN_0c130d20(6,unaff_r11);
        piVar19 = (int *)0x2cb3a620;
        piVar13 = (int *)0x2cb3a628;
        piVar15 = piVar7;
        ppuVar30 = ppuVar29;
      } while( true );
    case (int *)0x1:
    case (int *)0x2:
    case (int *)0x3:
    case (int *)0x4:
    case (int *)0x5:
    case (int *)0x6:
    case (int *)0x7:
    case (int *)0x8:
    case (int *)0x9:
    case (int *)0xa:
    case (int *)0xb:
    case (int *)0xc:
    case (int *)0xd:
    case (int *)0xe:
    case (int *)0xf:
    case (int *)0x10:
    case (int *)0x11:
    case (int *)0x12:
    case (int *)0x13:
    case (int *)0x14:
    case (int *)0x15:
    case (int *)0x16:
    case (int *)0x17:
    case (int *)0x18:
    case (int *)0x19:
    case (int *)0x1a:
    case (int *)0x1b:
    case (int *)0x1c:
    case (int *)0x1d:
    case (int *)0x1e:
    case (int *)0x1f:
    case (int *)0x20:
    case (int *)0x21:
    case (int *)0x22:
    case (int *)0x23:
    case (int *)0x24:
    case (int *)0x25:
    case (int *)0x26:
    case (int *)0x27:
    case (int *)0x28:
    case (int *)0x29:
    case (int *)0x2a:
    case (int *)0x2b:
    case (int *)0x2c:
    case (int *)0x2e:
    case (int *)0x2f:
    case (int *)0x31:
    case (int *)0x32:
    case (int *)0x33:
    case (int *)0x34:
    case (int *)0x35:
    case (int *)0x36:
    case (int *)0x37:
    case (int *)0x3a:
    case (int *)0x3b:
    case (int *)0x3c:
    case (int *)0x3d:
    case (int *)0x41:
    case (int *)0x42:
    case (int *)0x44:
    case (int *)0x45:
    case (int *)0x46:
    case (int *)0x47:
    case (int *)0x49:
    case (int *)0x4a:
    case (int *)0x4c:
    case (int *)0x4d:
    case (int *)0x4e:
    case (int *)0x50:
    case (int *)0x51:
FUN_0c1bbc82:
      piVar7 = (int *)uVar32;
      *piVar19 = (int)((ulonglong)uVar32 >> 0x20);
      piVar13[2] = 0;
      piVar13[3] = 0;
      iVar16 = param_3[0x14];
      *(int **)(iVar16 + 4) = piVar13 + 2;
      piVar13[2] = iVar16;
      piVar13[3] = (int)param_4;
      param_3[0x14] = (int)(piVar13 + 2);
      uVar10 = *(byte *)(piVar13 + 1) & 0xffffff0f;
      *(char *)(piVar13 + 1) = (char)uVar10;
code_r0x0c1bb3de:
      piVar15 = (int *)piVar7[0xc];
      if ((piVar7[0xd] + 2U < 2) && (iVar12 = *piVar15, *piVar15 = iVar12 + 1, iVar12 + 1 == 1)) {
        iVar16 = piVar15[2];
        piVar13 = (int *)piVar15[3];
        *(int **)(iVar16 + 4) = piVar13;
        *piVar13 = iVar16;
        piVar15[2] = 0;
        piVar15[3] = 0;
        iVar16 = param_3[0x14];
        *(int **)(iVar16 + 4) = piVar15 + 2;
        piVar15[2] = iVar16;
        piVar15[3] = (int)param_4;
        param_3[0x14] = (int)(piVar15 + 2);
        uVar10 = *(byte *)(piVar15 + 1) & 0xffffff0f;
        *(char *)(piVar15 + 1) = (char)uVar10;
      }
      piVar15 = (int *)piVar7[10];
      if ((piVar7[0xb] + 2U < 2) && (iVar12 = *piVar15, *piVar15 = iVar12 + 1, iVar12 + 1 == 1)) {
        iVar16 = piVar15[2];
        piVar13 = (int *)piVar15[3];
        *(int **)(iVar16 + 4) = piVar13;
        *piVar13 = iVar16;
        piVar15[2] = 0;
        piVar15[3] = 0;
        iVar16 = param_3[0x14];
        *(int **)(iVar16 + 4) = piVar15 + 2;
        piVar15[2] = iVar16;
        piVar15[3] = (int)param_4;
        param_3[0x14] = (int)(piVar15 + 2);
        uVar10 = *(byte *)(piVar15 + 1) & 0xffffff0f;
        *(char *)(piVar15 + 1) = (char)uVar10;
      }
      uVar33 = CONCAT44(uVar10,iVar16);
      piVar15 = (int *)piVar7[7];
      do {
        if (piVar15 != (int *)0x0) goto code_r0x0c1bb20c;
code_r0x0c1bb216:
        piVar7 = (int *)piVar7[1];
        if (piVar7 == param_4) {
code_r0x0c1bb1a0:
          piVar15 = (int *)uVar33;
          param_4 = (int *)param_3[0x19];
          piVar7 = param_3 + 0x18;
          if (param_4 == piVar7) goto code_r0x0c1bb7b6;
          goto code_r0x0c1bb1ac;
        }
        if (0 < piVar7[-2]) {
code_r0x0c1bae80:
          uVar10 = (uint)(uVar33 >> 0x20);
          puVar14 = (uint *)uVar33;
          bVar1 = *(byte *)(piVar7 + -1);
          *(byte *)(piVar7 + -1) = bVar1 & 0xf;
          switch(bVar1 & 0xf) {
          case 0:
            goto code_r0x0c1bb292;
          case 1:
            goto code_r0x0c1bb232;
          case 2:
            piVar15 = (int *)piVar7[9];
            if (piVar15 == (int *)0x0) goto code_r0x0c1bb216;
            break;
          case 3:
            uVar10 = *(byte *)((int)piVar7 + -3) & 1;
            if ((*(byte *)((int)piVar7 + -3) & 1) == 0) {
              piVar15 = (int *)piVar7[6];
              if (piVar15 != (int *)0x0) {
                iVar16 = *piVar15 + 1;
                uVar33 = CONCAT44(iVar16,puVar14);
                *piVar15 = iVar16;
                if (iVar16 == 1) {
                  iVar16 = piVar15[2];
                  piVar13 = (int *)piVar15[3];
                  *(int **)(iVar16 + 4) = piVar13;
                  *piVar13 = iVar16;
                  piVar15[2] = uVar10;
                  piVar15[3] = uVar10;
                  iVar16 = param_3[0x14];
                  *(int **)(iVar16 + 4) = piVar15 + 2;
                  piVar15[2] = iVar16;
                  piVar15[3] = (int)param_4;
                  param_3[0x14] = (int)(piVar15 + 2);
                  uVar10 = *(byte *)(piVar15 + 1) & 0xffffff0f | uVar10 << 4;
                  uVar33 = CONCAT44(uVar10,iVar16);
                  *(char *)(piVar15 + 1) = (char)uVar10;
                }
              }
              goto code_r0x0c1bb216;
            }
            piVar15 = *(int **)piVar7[2];
            if ((uint)((int *)piVar7[2])[1] < 0xfffffffe) goto code_r0x0c1bb216;
            break;
          case 4:
            goto code_r0x0c1bb0f4;
          case 5:
            goto code_r0x0c1baea6;
          default:
            goto code_r0x0c1bbdc4;
          }
code_r0x0c1bb20c:
          iVar16 = *piVar15 + 1;
          *piVar15 = iVar16;
joined_r0x0c1bb214:
          if (iVar16 != 1) goto code_r0x0c1bb216;
          iVar16 = piVar15[2];
          piVar13 = (int *)piVar15[3];
          *(int **)(iVar16 + 4) = piVar13;
          *piVar13 = iVar16;
          piVar15[2] = 0;
          piVar15[3] = 0;
          iVar16 = param_3[0x14];
          *(int **)(iVar16 + 4) = piVar15 + 2;
          piVar15[2] = iVar16;
          piVar15[3] = (int)param_4;
          param_3[0x14] = (int)(piVar15 + 2);
          bVar1 = *(byte *)(piVar15 + 1);
          uVar33 = (ulonglong)CONCAT14(bVar1,iVar16) & 0xffffff0fffffffff;
          *(byte *)(piVar15 + 1) = bVar1 & 0xf;
          piVar7 = (int *)piVar7[1];
          if (piVar7 == param_4) goto code_r0x0c1bb1a0;
          uVar33 = (ulonglong)CONCAT14(bVar1,iVar16) & 0xffffff0fffffffff;
          if (piVar7[-2] < 1) goto code_r0x0c1bb226;
          goto code_r0x0c1bae80;
        }
code_r0x0c1bb226:
        FUN_0c124180(0x2cb3a3ec,0x172f,0);
        uVar10 = extraout_r1;
code_r0x0c1bb232:
        iVar16 = piVar7[0xc];
        if (0 < iVar16) {
          iVar12 = 0;
          do {
            uVar17 = *(uint *)(piVar7[0xb] + iVar12 * 8 + 4);
            puVar14 = *(uint **)(piVar7[0xb] + iVar12 * 8);
            uVar10 = uVar17 + 2;
            if (0xfffffffd < uVar17) {
              uVar10 = *puVar14 + 1;
              *puVar14 = uVar10;
              if (uVar10 == 1) {
                uVar10 = 0;
                uVar17 = puVar14[2];
                puVar8 = (uint *)puVar14[3];
                *(uint **)(uVar17 + 4) = puVar8;
                *puVar8 = uVar17;
                puVar14[2] = 0;
                puVar14[3] = 0;
                uVar17 = param_3[0x14];
                *(uint **)(uVar17 + 4) = puVar14 + 2;
                puVar14[2] = uVar17;
                puVar14[3] = (uint)param_4;
                param_3[0x14] = (int)(puVar14 + 2);
                *(byte *)(puVar14 + 1) = (byte)puVar14[1] & 0xf;
              }
              iVar16 = piVar7[0xc];
            }
            iVar12 = iVar12 + 1;
          } while (iVar12 < iVar16);
        }
        uVar33 = CONCAT44(uVar10,iVar16);
        piVar15 = (int *)piVar7[10];
      } while( true );
    case (int *)0x2d:
      goto FUN_0c1bbe92;
    case (int *)0x30:
      goto FUN_0c1bbe8c;
    case (int *)0x38:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (int *)0x39:
      goto FUN_0c1bbeb0;
    case (int *)0x3e:
      goto FUN_0c1bbeaa;
    case (int *)0x3f:
      goto FUN_0c1bbea4;
    case (int *)0x43:
      ppuVar3 = apuStack_50;
      if (piVar7 == (int *)0x0) goto FUN_0c1bbe98;
code_r0x0c1bbe82:
      piVar6 = (int *)0x2cb3a610;
      ppuVar25 = ppuVar24;
    case (int *)0x40:
      piVar23 = (int *)0x2cb3a618;
      goto code_r0x0c1bbea6;
    case (int *)0x48:
      goto FUN_0c1bbe9e;
    case (int *)0x4b:
      goto FUN_0c1bbe98;
    case (int *)0x4f:
      piVar13 = (int *)((int)piVar7 >> 0xc);
      goto code_r0x0c1bbc80;
    case (int *)0x52:
      goto FUN_0c1bbec2;
    }
    break;
  case (int *)0xffffffd9:
    piVar7 = (int *)0xffffffd9;
    break;
  case (int *)0xffffffdc:
    piVar7 = (int *)0xffffffdc;
    break;
  case (int *)0xffffffe4:
    piVar7 = (int *)0xffffffe4;
    break;
  case (int *)0xffffffe5:
    piVar7 = (int *)0xffffffe5;
    break;
  case (int *)0xffffffea:
    piVar7 = (int *)0xffffffea;
    break;
  case (int *)0xffffffeb:
    piVar7 = (int *)0xffffffeb;
    break;
  case (int *)0xffffffec:
    piVar7 = (int *)0xffffffec;
    break;
  case (int *)0xffffffef:
    piVar7 = (int *)0xffffffef;
    break;
  case (int *)0xfffffff4:
    piVar7 = (int *)0xfffffff4;
    break;
  case (int *)0xfffffff7:
    piVar7 = (int *)0xfffffff7;
    break;
  case (int *)0xfffffffb:
    piVar7 = (int *)0xfffffffb;
    break;
  case (int *)0xfffffffe:
    piVar7 = (int *)0xfffffffe;
  }
  FUN_0c12697c(piVar23);
  return piVar7;
code_r0x0c1baea6:
  piVar23 = piVar7 + 0x36;
  for (piVar15 = (int *)piVar7[0x37]; piVar15 != piVar23; piVar15 = (int *)piVar15[1]) {
    param_2 = (int *)piVar15[6];
    if (0 < (int)param_2) {
      iVar16 = 0;
      uVar10 = 0;
      do {
        if ((*(char *)(piVar15[5] + iVar16 + 8) == '\0') &&
           (piVar13 = *(int **)(piVar15[5] + iVar16 + 4), piVar13 != (int *)0x0)) {
          iVar12 = *piVar13;
          *piVar13 = iVar12 + 1;
          if (iVar12 + 1 == 1) {
            piVar6 = (int *)piVar13[2];
            puVar9 = (undefined4 *)piVar13[3];
            piVar6[1] = (int)puVar9;
            *puVar9 = piVar6;
            piVar13[2] = 0;
            piVar13[3] = 0;
            iVar12 = param_3[0x14];
            *(int **)(iVar12 + 4) = piVar13 + 2;
            piVar13[2] = iVar12;
            piVar13[3] = (int)param_4;
            param_3[0x14] = (int)(piVar13 + 2);
            *(byte *)(piVar13 + 1) = *(byte *)(piVar13 + 1) & 0xf;
          }
          param_2 = (int *)piVar15[6];
        }
        uVar10 = uVar10 + 1;
        iVar16 = iVar16 + 0x14;
      } while ((int)uVar10 < (int)param_2);
    }
    piVar13 = (int *)piVar15[0xe];
    if ((piVar15[0xf] + 2U < 2) && (iVar16 = *piVar13, *piVar13 = iVar16 + 1, iVar16 + 1 == 1)) {
      iVar16 = piVar13[2];
      piVar19 = (int *)piVar13[3];
      *(int **)(iVar16 + 4) = piVar19;
      *piVar19 = iVar16;
      piVar13[2] = 0;
      piVar13[3] = 0;
      iVar16 = param_3[0x14];
      *(int **)(iVar16 + 4) = piVar13 + 2;
      piVar13[2] = iVar16;
      piVar13[3] = (int)param_4;
      param_3[0x14] = (int)(piVar13 + 2);
      uVar10 = *(byte *)(piVar13 + 1) & 0xffffff0f;
      *(char *)(piVar13 + 1) = (char)uVar10;
    }
    piVar13 = (int *)piVar15[0x10];
    if ((piVar15[0x11] + 2U < 2) && (iVar16 = *piVar13, *piVar13 = iVar16 + 1, iVar16 + 1 == 1)) {
      iVar16 = piVar13[2];
      piVar19 = (int *)piVar13[3];
      *(int **)(iVar16 + 4) = piVar19;
      *piVar19 = iVar16;
      piVar13[2] = 0;
      piVar13[3] = 0;
      iVar16 = param_3[0x14];
      *(int **)(iVar16 + 4) = piVar13 + 2;
      piVar13[2] = iVar16;
      piVar13[3] = (int)param_4;
      param_3[0x14] = (int)(piVar13 + 2);
      uVar10 = *(byte *)(piVar13 + 1) & 0xffffff0f;
      *(char *)(piVar13 + 1) = (char)uVar10;
    }
    piVar13 = (int *)piVar15[0x16];
    if ((piVar15[0x17] + 2U < 2) && (iVar16 = *piVar13, *piVar13 = iVar16 + 1, iVar16 + 1 == 1)) {
      iVar16 = piVar13[2];
      piVar19 = (int *)piVar13[3];
      *(int **)(iVar16 + 4) = piVar19;
      *piVar19 = iVar16;
      piVar13[2] = 0;
      piVar13[3] = 0;
      iVar16 = param_3[0x14];
      *(int **)(iVar16 + 4) = piVar13 + 2;
      piVar13[2] = iVar16;
      piVar13[3] = (int)param_4;
      param_3[0x14] = (int)(piVar13 + 2);
      uVar10 = *(byte *)(piVar13 + 1) & 0xffffff0f;
      *(char *)(piVar13 + 1) = (char)uVar10;
    }
    piVar13 = (int *)piVar15[0x18];
    if ((piVar15[0x19] + 2U < 2) && (iVar16 = *piVar13, *piVar13 = iVar16 + 1, iVar16 + 1 == 1)) {
      iVar16 = piVar13[2];
      piVar19 = (int *)piVar13[3];
      *(int **)(iVar16 + 4) = piVar19;
      *piVar19 = iVar16;
      piVar13[2] = 0;
      piVar13[3] = 0;
      iVar16 = param_3[0x14];
      *(int **)(iVar16 + 4) = piVar13 + 2;
      piVar13[2] = iVar16;
      piVar13[3] = (int)param_4;
      param_3[0x14] = (int)(piVar13 + 2);
      uVar10 = *(byte *)(piVar13 + 1) & 0xffffff0f;
      *(char *)(piVar13 + 1) = (char)uVar10;
    }
  }
  piVar15 = (int *)piVar7[0x2e];
  if ((piVar7[0x2f] + 2U < 2) && (iVar16 = *piVar15, *piVar15 = iVar16 + 1, iVar16 + 1 == 1)) {
    iVar16 = piVar15[2];
    piVar13 = (int *)piVar15[3];
    *(int **)(iVar16 + 4) = piVar13;
    *piVar13 = iVar16;
    piVar15[2] = 0;
    piVar15[3] = 0;
    iVar16 = param_3[0x14];
    *(int **)(iVar16 + 4) = piVar15 + 2;
    piVar15[2] = iVar16;
    piVar15[3] = (int)param_4;
    param_3[0x14] = (int)(piVar15 + 2);
    uVar10 = *(byte *)(piVar15 + 1) & 0xffffff0f;
    *(char *)(piVar15 + 1) = (char)uVar10;
  }
  piVar15 = (int *)piVar7[0x30];
  if ((piVar7[0x31] + 2U < 2) && (iVar16 = *piVar15, *piVar15 = iVar16 + 1, iVar16 + 1 == 1)) {
    iVar16 = piVar15[2];
    piVar13 = (int *)piVar15[3];
    *(int **)(iVar16 + 4) = piVar13;
    *piVar13 = iVar16;
    piVar15[2] = 0;
    piVar15[3] = 0;
    iVar16 = param_3[0x14];
    *(int **)(iVar16 + 4) = piVar15 + 2;
    piVar15[2] = iVar16;
    piVar15[3] = (int)param_4;
    param_3[0x14] = (int)(piVar15 + 2);
    uVar10 = *(byte *)(piVar15 + 1) & 0xffffff0f;
    *(char *)(piVar15 + 1) = (char)uVar10;
  }
  piVar15 = (int *)piVar7[0x2a];
  if ((piVar7[0x2b] + 2U < 2) && (iVar16 = *piVar15, *piVar15 = iVar16 + 1, iVar16 + 1 == 1)) {
    iVar16 = piVar15[2];
    piVar13 = (int *)piVar15[3];
    *(int **)(iVar16 + 4) = piVar13;
    *piVar13 = iVar16;
    piVar15[2] = 0;
    piVar15[3] = 0;
    iVar16 = param_3[0x14];
    *(int **)(iVar16 + 4) = piVar15 + 2;
    piVar15[2] = iVar16;
    piVar15[3] = (int)param_4;
    param_3[0x14] = (int)(piVar15 + 2);
    uVar10 = *(byte *)(piVar15 + 1) & 0xffffff0f;
    *(char *)(piVar15 + 1) = (char)uVar10;
  }
  piVar15 = (int *)piVar7[0x2c];
  if ((piVar7[0x2d] + 2U < 2) && (iVar16 = *piVar15, *piVar15 = iVar16 + 1, iVar16 + 1 == 1)) {
    iVar16 = piVar15[2];
    piVar13 = (int *)piVar15[3];
    *(int **)(iVar16 + 4) = piVar13;
    *piVar13 = iVar16;
    piVar15[2] = 0;
    piVar15[3] = 0;
    iVar16 = param_3[0x14];
    *(int **)(iVar16 + 4) = piVar15 + 2;
    piVar15[2] = iVar16;
    piVar15[3] = (int)param_4;
    param_3[0x14] = (int)(piVar15 + 2);
    uVar10 = *(byte *)(piVar15 + 1) & 0xffffff0f;
    *(char *)(piVar15 + 1) = (char)uVar10;
  }
  piVar15 = (int *)piVar7[0x28];
  if ((piVar7[0x29] + 2U < 2) && (iVar16 = *piVar15, *piVar15 = iVar16 + 1, iVar16 + 1 == 1)) {
    iVar16 = piVar15[2];
    piVar13 = (int *)piVar15[3];
    *(int **)(iVar16 + 4) = piVar13;
    *piVar13 = iVar16;
    piVar15[2] = 0;
    piVar15[3] = 0;
    iVar16 = param_3[0x14];
    *(int **)(iVar16 + 4) = piVar15 + 2;
    piVar15[2] = iVar16;
    piVar15[3] = (int)param_4;
    param_3[0x14] = (int)(piVar15 + 2);
    uVar10 = *(byte *)(piVar15 + 1) & 0xffffff0f;
    *(char *)(piVar15 + 1) = (char)uVar10;
  }
  piVar15 = (int *)piVar7[0x14];
  if ((piVar7[0x15] + 2U < 2) && (iVar16 = *piVar15, *piVar15 = iVar16 + 1, iVar16 + 1 == 1)) {
    iVar16 = piVar15[2];
    piVar13 = (int *)piVar15[3];
    *(int **)(iVar16 + 4) = piVar13;
    *piVar13 = iVar16;
    piVar15[2] = 0;
    piVar15[3] = 0;
    iVar16 = param_3[0x14];
    *(int **)(iVar16 + 4) = piVar15 + 2;
    piVar15[2] = iVar16;
    piVar15[3] = (int)param_4;
    param_3[0x14] = (int)(piVar15 + 2);
    uVar10 = *(byte *)(piVar15 + 1) & 0xffffff0f;
    *(char *)(piVar15 + 1) = (char)uVar10;
  }
  piVar15 = (int *)piVar7[0x16];
  if ((piVar7[0x17] + 2U < 2) && (iVar16 = *piVar15, *piVar15 = iVar16 + 1, iVar16 + 1 == 1)) {
    iVar16 = piVar15[2];
    piVar13 = (int *)piVar15[3];
    *(int **)(iVar16 + 4) = piVar13;
    *piVar13 = iVar16;
    piVar15[2] = 0;
    piVar15[3] = 0;
    iVar16 = param_3[0x14];
    *(int **)(iVar16 + 4) = piVar15 + 2;
    piVar15[2] = iVar16;
    piVar15[3] = (int)param_4;
    param_3[0x14] = (int)(piVar15 + 2);
    uVar10 = *(byte *)(piVar15 + 1) & 0xffffff0f;
    *(char *)(piVar15 + 1) = (char)uVar10;
  }
  piVar15 = (int *)piVar7[0x18];
  if ((piVar7[0x19] + 2U < 2) && (iVar16 = *piVar15, *piVar15 = iVar16 + 1, iVar16 + 1 == 1)) {
    iVar16 = piVar15[2];
    piVar13 = (int *)piVar15[3];
    *(int **)(iVar16 + 4) = piVar13;
    *piVar13 = iVar16;
    piVar15[2] = 0;
    piVar15[3] = 0;
    iVar16 = param_3[0x14];
    *(int **)(iVar16 + 4) = piVar15 + 2;
    piVar15[2] = iVar16;
    piVar15[3] = (int)param_4;
    param_3[0x14] = (int)(piVar15 + 2);
    uVar10 = *(byte *)(piVar15 + 1) & 0xffffff0f;
    *(char *)(piVar15 + 1) = (char)uVar10;
  }
  piVar15 = (int *)piVar7[0x1a];
  if ((piVar7[0x1b] + 2U < 2) && (iVar16 = *piVar15, *piVar15 = iVar16 + 1, iVar16 + 1 == 1)) {
    iVar16 = piVar15[2];
    piVar13 = (int *)piVar15[3];
    *(int **)(iVar16 + 4) = piVar13;
    *piVar13 = iVar16;
    piVar15[2] = 0;
    piVar15[3] = 0;
    iVar16 = param_3[0x14];
    *(int **)(iVar16 + 4) = piVar15 + 2;
    piVar15[2] = iVar16;
    piVar15[3] = (int)param_4;
    param_3[0x14] = (int)(piVar15 + 2);
    uVar10 = *(byte *)(piVar15 + 1) & 0xffffff0f;
    *(char *)(piVar15 + 1) = (char)uVar10;
  }
  piVar15 = (int *)piVar7[0x1c];
  if ((piVar7[0x1d] + 2U < 2) && (iVar16 = *piVar15, *piVar15 = iVar16 + 1, iVar16 + 1 == 1)) {
    iVar16 = piVar15[2];
    piVar13 = (int *)piVar15[3];
    *(int **)(iVar16 + 4) = piVar13;
    *piVar13 = iVar16;
    piVar15[2] = 0;
    piVar15[3] = 0;
    iVar16 = param_3[0x14];
    *(int **)(iVar16 + 4) = piVar15 + 2;
    piVar15[2] = iVar16;
    piVar15[3] = (int)param_4;
    param_3[0x14] = (int)(piVar15 + 2);
    uVar10 = *(byte *)(piVar15 + 1) & 0xffffff0f;
    *(char *)(piVar15 + 1) = (char)uVar10;
  }
  piVar15 = (int *)piVar7[0x1e];
  if ((piVar7[0x1f] + 2U < 2) && (iVar16 = *piVar15, *piVar15 = iVar16 + 1, iVar16 + 1 == 1)) {
    iVar16 = piVar15[2];
    piVar13 = (int *)piVar15[3];
    *(int **)(iVar16 + 4) = piVar13;
    *piVar13 = iVar16;
    piVar15[2] = 0;
    piVar15[3] = 0;
    iVar16 = param_3[0x14];
    *(int **)(iVar16 + 4) = piVar15 + 2;
    piVar15[2] = iVar16;
    piVar15[3] = (int)param_4;
    param_3[0x14] = (int)(piVar15 + 2);
    uVar10 = *(byte *)(piVar15 + 1) & 0xffffff0f;
    *(char *)(piVar15 + 1) = (char)uVar10;
  }
  piVar15 = (int *)piVar7[0x20];
  if ((piVar7[0x21] + 2U < 2) && (iVar16 = *piVar15, *piVar15 = iVar16 + 1, iVar16 + 1 == 1)) {
    iVar16 = piVar15[2];
    piVar13 = (int *)piVar15[3];
    *(int **)(iVar16 + 4) = piVar13;
    *piVar13 = iVar16;
    piVar15[2] = 0;
    piVar15[3] = 0;
    iVar16 = param_3[0x14];
    *(int **)(iVar16 + 4) = piVar15 + 2;
    piVar15[2] = iVar16;
    piVar15[3] = (int)param_4;
    param_3[0x14] = (int)(piVar15 + 2);
    uVar10 = *(byte *)(piVar15 + 1) & 0xffffff0f;
    *(char *)(piVar15 + 1) = (char)uVar10;
  }
  piVar15 = (int *)piVar7[0x22];
  if ((piVar7[0x23] + 2U < 2) && (iVar16 = *piVar15, *piVar15 = iVar16 + 1, iVar16 + 1 == 1)) {
    iVar16 = piVar15[2];
    piVar13 = (int *)piVar15[3];
    *(int **)(iVar16 + 4) = piVar13;
    *piVar13 = iVar16;
    piVar15[2] = 0;
    piVar15[3] = 0;
    iVar16 = param_3[0x14];
    *(int **)(iVar16 + 4) = piVar15 + 2;
    piVar15[2] = iVar16;
    piVar15[3] = (int)param_4;
    param_3[0x14] = (int)(piVar15 + 2);
    uVar10 = *(byte *)(piVar15 + 1) & 0xffffff0f;
    *(char *)(piVar15 + 1) = (char)uVar10;
  }
  iVar16 = param_3[0x10];
  if (0 < iVar16) {
    iVar12 = 0;
    do {
      uVar17 = *(uint *)(piVar7[8] + iVar12 * 8 + 4);
      puVar14 = *(uint **)(piVar7[8] + iVar12 * 8);
      uVar10 = uVar17 + 2;
      if (0xfffffffd < uVar17) {
        uVar10 = *puVar14 + 1;
        *puVar14 = uVar10;
        if (uVar10 == 1) {
          uVar10 = 0;
          uVar17 = puVar14[2];
          puVar8 = (uint *)puVar14[3];
          *(uint **)(uVar17 + 4) = puVar8;
          *puVar8 = uVar17;
          puVar14[2] = 0;
          puVar14[3] = 0;
          uVar17 = param_3[0x14];
          *(uint **)(uVar17 + 4) = puVar14 + 2;
          puVar14[2] = uVar17;
          puVar14[3] = (uint)param_4;
          param_3[0x14] = (int)(puVar14 + 2);
          *(byte *)(puVar14 + 1) = (byte)puVar14[1] & 0xf;
        }
        iVar16 = param_3[0x10];
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < iVar16);
  }
  piVar15 = (int *)piVar7[0x24];
  if ((piVar7[0x25] + 2U < 2) && (iVar12 = *piVar15, *piVar15 = iVar12 + 1, iVar12 + 1 == 1)) {
    iVar16 = piVar15[2];
    piVar13 = (int *)piVar15[3];
    *(int **)(iVar16 + 4) = piVar13;
    *piVar13 = iVar16;
    piVar15[2] = 0;
    piVar15[3] = 0;
    iVar16 = param_3[0x14];
    *(int **)(iVar16 + 4) = piVar15 + 2;
    piVar15[2] = iVar16;
    piVar15[3] = (int)param_4;
    param_3[0x14] = (int)(piVar15 + 2);
    uVar10 = *(byte *)(piVar15 + 1) & 0xffffff0f;
    *(char *)(piVar15 + 1) = (char)uVar10;
  }
  piVar15 = (int *)piVar7[0x26];
  if ((piVar7[0x27] + 2U < 2) && (iVar12 = *piVar15, *piVar15 = iVar12 + 1, iVar12 + 1 == 1)) {
    iVar16 = piVar15[2];
    piVar13 = (int *)piVar15[3];
    *(int **)(iVar16 + 4) = piVar13;
    *piVar13 = iVar16;
    piVar15[2] = 0;
    piVar15[3] = 0;
    iVar16 = param_3[0x14];
    *(int **)(iVar16 + 4) = piVar15 + 2;
    piVar15[2] = iVar16;
    piVar15[3] = (int)param_4;
    param_3[0x14] = (int)(piVar15 + 2);
    uVar10 = *(byte *)(piVar15 + 1) & 0xffffff0f;
    *(char *)(piVar15 + 1) = (char)uVar10;
  }
  piVar15 = (int *)piVar7[0x12];
  if ((piVar7[0x13] + 2U < 2) && (iVar12 = *piVar15, *piVar15 = iVar12 + 1, iVar12 + 1 == 1)) {
    iVar16 = piVar15[2];
    piVar13 = (int *)piVar15[3];
    *(int **)(iVar16 + 4) = piVar13;
    *piVar13 = iVar16;
    piVar15[2] = 0;
    piVar15[3] = 0;
    iVar16 = param_3[0x14];
    *(int **)(iVar16 + 4) = piVar15 + 2;
    piVar15[2] = iVar16;
    piVar15[3] = (int)param_4;
    param_3[0x14] = (int)(piVar15 + 2);
    uVar10 = *(byte *)(piVar15 + 1) & 0xffffff0f;
    *(char *)(piVar15 + 1) = (char)uVar10;
  }
  piVar15 = (int *)piVar7[0xe];
  if ((piVar7[0xf] + 2U < 2) && (iVar12 = *piVar15, *piVar15 = iVar12 + 1, iVar12 + 1 == 1)) {
    iVar16 = piVar15[2];
    piVar13 = (int *)piVar15[3];
    *(int **)(iVar16 + 4) = piVar13;
    *piVar13 = iVar16;
    piVar15[2] = 0;
    piVar15[3] = 0;
    iVar16 = param_3[0x14];
    *(int **)(iVar16 + 4) = piVar15 + 2;
    piVar15[2] = iVar16;
    piVar15[3] = (int)param_4;
    param_3[0x14] = (int)(piVar15 + 2);
    uVar10 = *(byte *)(piVar15 + 1) & 0xffffff0f;
    *(char *)(piVar15 + 1) = (char)uVar10;
  }
  piVar13 = (int *)piVar7[0x10];
  if ((1 < piVar7[0x11] + 2U) || (iVar12 = *piVar13, *piVar13 = iVar12 + 1, iVar12 + 1 != 1))
  goto code_r0x0c1bb3de;
  uVar32 = CONCAT44(piVar13[2],piVar7);
  piVar19 = (int *)piVar13[3];
code_r0x0c1bbc80:
  *(int **)((int)((ulonglong)uVar32 >> 0x20) + 4) = piVar19;
  goto FUN_0c1bbc82;
code_r0x0c1bb0f4:
  if (piVar7[6] == 0) {
    piVar15 = (int *)piVar7[0xe];
    if ((piVar7[0xf] + 2U < 2) && (iVar16 = *piVar15, *piVar15 = iVar16 + 1, iVar16 + 1 == 1)) {
      iVar16 = piVar15[2];
      piVar13 = (int *)piVar15[3];
      *(int **)(iVar16 + 4) = piVar13;
      *piVar13 = iVar16;
      piVar15[2] = 0;
      piVar15[3] = 0;
      puVar14 = (uint *)param_3[0x14];
      puVar14[1] = (uint)(piVar15 + 2);
      piVar15[2] = (int)puVar14;
      piVar15[3] = (int)param_4;
      param_3[0x14] = (int)(piVar15 + 2);
      *(byte *)(piVar15 + 1) = *(byte *)(piVar15 + 1) & 0xf;
    }
    piVar15 = (int *)piVar7[2];
    if ((piVar7[3] + 2U < 2) && (iVar16 = *piVar15, *piVar15 = iVar16 + 1, iVar16 + 1 == 1)) {
      iVar16 = piVar15[2];
      piVar13 = (int *)piVar15[3];
      *(int **)(iVar16 + 4) = piVar13;
      *piVar13 = iVar16;
      piVar15[2] = 0;
      piVar15[3] = 0;
      puVar14 = (uint *)param_3[0x14];
      puVar14[1] = (uint)(piVar15 + 2);
      piVar15[2] = (int)puVar14;
      piVar15[3] = (int)param_4;
      param_3[0x14] = (int)(piVar15 + 2);
      *(byte *)(piVar15 + 1) = *(byte *)(piVar15 + 1) & 0xf;
    }
    puVar9 = (undefined4 *)piVar7[0x17];
    uVar33 = CONCAT44(puVar9,puVar14);
    if (puVar9 != (undefined4 *)0x0) {
      puVar18 = (undefined4 *)piVar7[0x10];
      while (uVar33 = CONCAT44(puVar9,puVar14), puVar18 < puVar9) {
        while( true ) {
          puVar14 = (uint *)*puVar18;
          puVar8 = puVar18 + 1;
          puVar18 = puVar18 + 2;
          if (*puVar8 < 0xfffffffe) break;
          uVar10 = *puVar14;
          *puVar14 = uVar10 + 1;
          if (uVar10 + 1 == 1) {
            uVar10 = puVar14[2];
            puVar8 = (uint *)puVar14[3];
            *(uint **)(uVar10 + 4) = puVar8;
            *puVar8 = uVar10;
            puVar14[2] = 0;
            puVar14[3] = 0;
            uVar10 = param_3[0x14];
            *(uint **)(uVar10 + 4) = puVar14 + 2;
            puVar14[2] = uVar10;
            puVar14[3] = (uint)param_4;
            param_3[0x14] = (int)(puVar14 + 2);
            *(byte *)(puVar14 + 1) = (byte)puVar14[1] & 0xf;
          }
          puVar9 = (undefined4 *)piVar7[0x17];
          uVar33 = CONCAT44(puVar9,puVar14);
          if (puVar9 <= puVar18) goto code_r0x0c1bb14c;
        }
      }
    }
  }
code_r0x0c1bb14c:
  piVar15 = (int *)piVar7[8];
  if ((piVar7[9] + 2U < 2) && (iVar16 = *piVar15, *piVar15 = iVar16 + 1, iVar16 + 1 == 1)) {
    iVar16 = piVar15[2];
    piVar13 = (int *)piVar15[3];
    *(int **)(iVar16 + 4) = piVar13;
    *piVar13 = iVar16;
    piVar15[2] = 0;
    piVar15[3] = 0;
    iVar16 = param_3[0x14];
    *(int **)(iVar16 + 4) = piVar15 + 2;
    piVar15[2] = iVar16;
    piVar15[3] = (int)param_4;
    param_3[0x14] = (int)(piVar15 + 2);
    uVar33 = (ulonglong)CONCAT14(*(byte *)(piVar15 + 1),iVar16) & 0xffffff0fffffffff;
    *(byte *)(piVar15 + 1) = *(byte *)(piVar15 + 1) & 0xf;
  }
  piVar15 = (int *)piVar7[10];
  if (0xfffffffd < (uint)piVar7[0xb]) {
    iVar16 = *piVar15 + 1;
    *piVar15 = iVar16;
    goto joined_r0x0c1bb214;
  }
  goto code_r0x0c1bb216;
code_r0x0c1bb1ac:
  uVar10 = (uint)(uVar33 >> 0x20);
  switch(*(byte *)(param_4 + -1) & 0xf) {
  case 0:
    piVar23 = (int *)param_4[2];
    piVar15 = piVar23 + 0xc;
    *piVar23 = *piVar23 + 1;
    iVar16 = piVar23[8];
    if (0 < iVar16) {
      iVar12 = 0;
code_r0x0c1bb900:
      do {
        uVar10 = piVar15[1];
        if (uVar10 != 0) {
          iVar22 = param_4[3];
          piVar6 = (int *)(iVar12 * 8);
          param_2 = (int *)(iVar22 + iVar12 * 8);
          if (*(byte *)((int)piVar15 + 3) < 0x40) {
            puVar14 = *(uint **)(iVar22 + iVar12 * 8);
            uVar10 = param_2[1] + 2;
            if (0xfffffffd < (uint)param_2[1]) {
              uVar10 = *puVar14 + 1;
              *puVar14 = uVar10;
code_r0x0c1bb936:
              iVar16 = piVar23[8];
              iVar12 = iVar12 + 1;
              piVar15 = piVar15 + 2;
              if (iVar16 <= iVar12) break;
              goto code_r0x0c1bb900;
            }
          }
          else {
            uVar10 = *(byte *)((int)piVar15 + 3) >> 2 & 0x30;
            if (uVar10 == 0x10) {
              puVar14 = *(uint **)(iVar22 + (int)piVar6);
              if (puVar14 != (uint *)0x0) {
                uVar10 = *puVar14 + 1;
                *puVar14 = uVar10;
              }
              puVar14 = (uint *)param_2[1];
              if (puVar14 == (uint *)0x0) goto code_r0x0c1bb936;
code_r0x0c1bb992:
              uVar10 = *puVar14 + 1;
              *puVar14 = uVar10;
              iVar16 = piVar23[8];
            }
            else if (uVar10 == 0x20) {
              uVar10 = **(uint **)(iVar22 + (int)piVar6) + 1;
              **(uint **)(iVar22 + (int)piVar6) = uVar10;
              iVar16 = piVar23[8];
            }
            else if (uVar10 == 0x30) {
              puVar14 = (uint *)(*(uint *)(iVar22 + (int)piVar6) & 0xfffffffc);
              goto code_r0x0c1bb992;
            }
          }
        }
        iVar12 = iVar12 + 1;
        piVar15 = piVar15 + 2;
      } while (iVar12 < iVar16);
    }
    uVar33 = CONCAT44(uVar10,iVar16);
    if (*(ushort *)((int)param_4 + -2) != 1) {
      pcVar11 = *(code **)(param_3[0x11] + (uint)*(ushort *)((int)param_4 + -2) * 0x18 + 0xc);
      uVar33 = CONCAT44(pcVar11,iVar16);
      if (pcVar11 != (code *)0x0) {
        apuStack_50[0] = &UNK_0c2730f9;
        uVar33 = (*pcVar11)(param_3,pcVar11,param_4 + -2,0xffffffff);
      }
    }
    break;
  case 1:
    iVar16 = param_4[0xc];
    if (0 < iVar16) {
      iVar12 = 0;
      do {
        while( true ) {
          uVar10 = *(uint *)(param_4[0xb] + iVar12 * 8 + 4);
          piVar15 = *(int **)(param_4[0xb] + iVar12 * 8);
          iVar22 = uVar10 + 2;
          uVar33 = CONCAT44(iVar22,piVar15);
          if (0xfffffffd < uVar10) break;
          iVar12 = iVar12 + 1;
          uVar33 = CONCAT44(iVar22,piVar15);
          if (iVar16 <= iVar12) goto code_r0x0c1bb8be;
        }
        iVar12 = iVar12 + 1;
        *piVar15 = *piVar15 + 1;
        iVar16 = param_4[0xc];
      } while (iVar12 < iVar16);
    }
code_r0x0c1bb8be:
    piVar13 = (int *)param_4[10];
    goto joined_r0x0c1bb9b6;
  case 2:
    piVar13 = (int *)param_4[9];
joined_r0x0c1bb9b6:
    if (piVar13 != (int *)0x0) {
code_r0x0c1bb878:
      *piVar13 = *piVar13 + 1;
    }
    break;
  case 3:
    if (-1 < (int)((uint)*(byte *)((int)param_4 + -3) << 0x1f)) {
      piVar13 = (int *)param_4[6];
      goto joined_r0x0c1bb9b6;
    }
    piVar13 = *(int **)param_4[2];
    if (0xfffffffd < (uint)((int *)param_4[2])[1]) goto code_r0x0c1bb878;
    break;
  case 4:
    goto code_r0x0c1bb7fc;
  case 5:
    piVar23 = param_4 + 0x36;
    for (piVar15 = (int *)param_4[0x37]; piVar23 != piVar15; piVar15 = (int *)piVar15[1]) {
      while( true ) {
        iVar16 = piVar15[6];
        if (0 < iVar16) {
          iVar12 = 0;
          uVar10 = 0;
          do {
            if ((*(char *)(piVar15[5] + iVar12 + 8) == '\0') &&
               (piVar13 = *(int **)(piVar15[5] + iVar12 + 4), piVar13 != (int *)0x0)) {
              *piVar13 = *piVar13 + 1;
              iVar16 = piVar15[6];
            }
            uVar10 = uVar10 + 1;
            iVar12 = iVar12 + 0x14;
          } while ((int)uVar10 < iVar16);
        }
        if (0xfffffffd < (uint)piVar15[0xf]) {
          *(int *)piVar15[0xe] = *(int *)piVar15[0xe] + 1;
        }
        if (0xfffffffd < (uint)piVar15[0x11]) {
          *(int *)piVar15[0x10] = *(int *)piVar15[0x10] + 1;
        }
        if (0xfffffffd < (uint)piVar15[0x17]) {
          *(int *)piVar15[0x16] = *(int *)piVar15[0x16] + 1;
        }
        if ((uint)piVar15[0x19] < 0xfffffffe) break;
        *(int *)piVar15[0x18] = *(int *)piVar15[0x18] + 1;
        piVar15 = (int *)piVar15[1];
        if (piVar23 == piVar15) goto code_r0x0c1bb604;
      }
    }
code_r0x0c1bb604:
    if (0xfffffffd < (uint)param_4[0x2f]) {
      *(int *)param_4[0x2e] = *(int *)param_4[0x2e] + 1;
    }
    if (0xfffffffd < (uint)param_4[0x31]) {
      *(int *)param_4[0x30] = *(int *)param_4[0x30] + 1;
    }
    if (0xfffffffd < (uint)param_4[0x2b]) {
      *(int *)param_4[0x2a] = *(int *)param_4[0x2a] + 1;
    }
    if (0xfffffffd < (uint)param_4[0x2d]) {
      *(int *)param_4[0x2c] = *(int *)param_4[0x2c] + 1;
    }
    if (0xfffffffd < (uint)param_4[0x29]) {
      *(int *)param_4[0x28] = *(int *)param_4[0x28] + 1;
    }
    if (0xfffffffd < (uint)param_4[0x15]) {
      *(int *)param_4[0x14] = *(int *)param_4[0x14] + 1;
    }
    if (0xfffffffd < (uint)param_4[0x17]) {
      *(int *)param_4[0x16] = *(int *)param_4[0x16] + 1;
    }
    if (0xfffffffd < (uint)param_4[0x19]) {
      *(int *)param_4[0x18] = *(int *)param_4[0x18] + 1;
    }
    if (0xfffffffd < (uint)param_4[0x1b]) {
      *(int *)param_4[0x1a] = *(int *)param_4[0x1a] + 1;
    }
    if (0xfffffffd < (uint)param_4[0x1d]) {
      *(int *)param_4[0x1c] = *(int *)param_4[0x1c] + 1;
    }
    if (0xfffffffd < (uint)param_4[0x1f]) {
      *(int *)param_4[0x1e] = *(int *)param_4[0x1e] + 1;
    }
    if (0xfffffffd < (uint)param_4[0x21]) {
      *(int *)param_4[0x20] = *(int *)param_4[0x20] + 1;
    }
    if (0xfffffffd < (uint)param_4[0x23]) {
      *(int *)param_4[0x22] = *(int *)param_4[0x22] + 1;
    }
    iVar16 = param_3[0x10];
    if (0 < iVar16) {
      iVar12 = 0;
      do {
        while( true ) {
          uVar17 = *(uint *)(param_4[8] + iVar12 * 8 + 4);
          piVar15 = *(int **)(param_4[8] + iVar12 * 8);
          uVar10 = uVar17 + 2;
          if (0xfffffffd < uVar17) break;
          iVar12 = iVar12 + 1;
          if (iVar16 <= iVar12) goto code_r0x0c1bb6f0;
        }
        iVar12 = iVar12 + 1;
        *piVar15 = *piVar15 + 1;
        iVar16 = param_3[0x10];
      } while (iVar12 < iVar16);
    }
code_r0x0c1bb6f0:
    uVar33 = CONCAT44(uVar10,piVar15);
    if (param_4[0x25] + 2U < 2) {
      *(int *)param_4[0x24] = *(int *)param_4[0x24] + 1;
    }
    if (0xfffffffd < (uint)param_4[0x27]) {
      *(int *)param_4[0x26] = *(int *)param_4[0x26] + 1;
    }
    if (0xfffffffd < (uint)param_4[0x13]) {
      *(int *)param_4[0x12] = *(int *)param_4[0x12] + 1;
    }
    if (0xfffffffd < (uint)param_4[0xf]) {
      *(int *)param_4[0xe] = *(int *)param_4[0xe] + 1;
    }
    if (0xfffffffd < (uint)param_4[0x11]) {
      *(int *)param_4[0x10] = *(int *)param_4[0x10] + 1;
    }
    if (0xfffffffd < (uint)param_4[0xd]) {
      *(int *)param_4[0xc] = *(int *)param_4[0xc] + 1;
    }
    if (0xfffffffd < (uint)param_4[0xb]) {
      *(int *)param_4[10] = *(int *)param_4[10] + 1;
    }
    piVar13 = (int *)param_4[7];
    if (piVar13 == (int *)0x0) goto code_r0x0c1bb75c;
    goto code_r0x0c1bb878;
  default:
    goto code_r0x0c1bbdc4;
  }
  while( true ) {
    piVar15 = (int *)uVar33;
    param_4 = (int *)param_4[1];
    if (param_4 != piVar7) break;
code_r0x0c1bb764:
    piVar23 = (int *)param_3[0x19];
    *(undefined1 *)(param_3 + 0x1a) = 2;
    if (piVar7 != piVar23) {
      do {
        while ((1 < (*(byte *)(piVar23 + -1) & 0xf) && ((*(byte *)(piVar23 + -1) & 0xf) != 4))) {
          iVar16 = *piVar23;
          piVar13 = (int *)piVar23[1];
          *(int **)(iVar16 + 4) = piVar13;
          *piVar13 = iVar16;
          *piVar23 = 0;
          piVar23[1] = 0;
          iVar16 = param_3[0x16];
          *(int **)(iVar16 + 4) = piVar23;
          *piVar23 = iVar16;
          piVar23[1] = (int)(param_3 + 0x16);
          param_3[0x16] = (int)piVar23;
          piVar23 = (int *)param_3[0x19];
          if (piVar23 == piVar7) goto code_r0x0c1bb7b6;
        }
        piVar15 = (int *)FUN_0c1b9d48(param_3,piVar23 + -2);
        piVar23 = (int *)param_3[0x19];
      } while (piVar23 != piVar7);
    }
code_r0x0c1bb7b6:
    param_4 = param_3 + 0x16;
    piVar13 = (int *)param_3[0x17];
    *(undefined1 *)(param_3 + 0x1a) = 0;
    if (piVar13 == param_4) {
code_r0x0c1bb99e:
      param_3[0x16] = (int)param_4;
      param_3[0x17] = (int)param_4;
      return piVar15;
    }
    piVar23 = param_3 + 4;
    piVar7 = (int *)piVar13[1];
    while( true ) {
      if (((*(byte *)(piVar13 + -1) & 0xe) != 0) && ((*(byte *)(piVar13 + -1) & 0xf) != 4)) break;
      piVar15 = (int *)(*(code *)param_3[1])(piVar23,piVar13 + -2);
      bVar31 = param_4 == piVar7;
      piVar13 = piVar7;
      piVar7 = (int *)piVar7[1];
      if (bVar31) goto code_r0x0c1bb99e;
    }
    uVar33 = FUN_0c124180(0x2cb3a3ec,0x1765,0);
code_r0x0c1bb7fc:
    iVar16 = (int)(uVar33 >> 0x20);
    if (param_4[6] == 0) {
      if (0xfffffffd < (uint)param_4[0xf]) {
        *(int *)param_4[0xe] = *(int *)param_4[0xe] + 1;
      }
      if (0xfffffffd < (uint)param_4[3]) {
        *(int *)param_4[2] = *(int *)param_4[2] + 1;
      }
      puVar9 = (undefined4 *)param_4[0x17];
      uVar33 = CONCAT44(iVar16,puVar9);
      if (puVar9 != (undefined4 *)0x0) {
        puVar18 = (undefined4 *)param_4[0x10];
        while (uVar33 = CONCAT44(iVar16,puVar9), puVar18 < puVar9) {
          while( true ) {
            piVar15 = (int *)*puVar18;
            puVar14 = puVar18 + 1;
            iVar16 = *puVar14 + 2;
            puVar18 = puVar18 + 2;
            if (*puVar14 < 0xfffffffe) break;
            iVar16 = *piVar15 + 1;
            *piVar15 = iVar16;
            puVar9 = (undefined4 *)param_4[0x17];
            uVar33 = CONCAT44(iVar16,puVar9);
            if (puVar9 <= puVar18) goto code_r0x0c1bb83e;
          }
        }
      }
    }
code_r0x0c1bb83e:
    if (param_4[9] + 2U < 2) {
      *(int *)param_4[8] = *(int *)param_4[8] + 1;
    }
    if (0xfffffffd < (uint)param_4[0xb]) {
      *(int *)param_4[10] = *(int *)param_4[10] + 1;
    }
  }
  goto code_r0x0c1bb1ac;
code_r0x0c1bbdc4:
  piVar19 = (int *)heapcheck((int)uVar33,(int)(uVar33 >> 0x20));
  ppuVar24 = (undefined **)auStack_98;
  piVar15 = aiStack_88;
  piStack_74 = piVar7;
  piStack_70 = param_3;
  piStack_6c = param_4;
  piStack_68 = piVar20;
  piStack_64 = piVar23;
  piStack_60 = param_2;
  piStack_5c = piVar6;
  if ((0xfffffff4 < (uint)piVar19[0x21]) &&
     (iVar16 = *(int *)piVar19[0x20] + -1, *(int *)piVar19[0x20] = iVar16, iVar16 < 1)) {
    FUN_0c1b81e0();
  }
  piVar6 = piVar19 + 0x28;
  param_2 = piVar19 + 4;
  piVar23 = (int *)((int *)piVar19[0x29])[1];
  piVar20 = (int *)piVar19[0x29];
  while (piVar7 = piVar23, piVar20 != piVar6) {
    iVar16 = piVar20[4];
    if (0 < iVar16) {
      iVar12 = 0;
      piVar23 = piVar20 + 4;
      do {
        piVar13 = (int *)piVar23[2];
        if (0xfffffff4 < (uint)piVar23[3]) {
          iVar16 = *piVar13 + -1;
          *piVar13 = iVar16;
          if (iVar16 < 1) {
            FUN_0c1b81e0(piVar19);
          }
          iVar16 = piVar20[4];
        }
        iVar12 = iVar12 + 1;
        piVar23 = piVar23 + 2;
      } while (iVar12 < iVar16);
    }
    (*(code *)piVar19[1])(param_2,piVar20);
    piVar23 = (int *)piVar7[1];
    piVar20 = piVar7;
  }
  piVar19[0x28] = (int)piVar6;
  piVar19[0x29] = (int)piVar6;
  FUN_0c1bae5c(piVar19);
  param_3 = piVar19 + 0x14;
  for (piVar20 = (int *)piVar19[0x15]; piVar20 != param_3; piVar20 = (int *)piVar20[1]) {
    *(byte *)(piVar20 + -1) = *(byte *)(piVar20 + -1) & 0xf;
  }
  FUN_0c1b7ba4(piVar19);
  piVar7 = (int *)piVar19[0x15];
  if (piVar7 == param_3) {
code_r0x0c1bbefe:
    iVar16 = piVar19[0x10];
    iVar12 = piVar19[0x11];
    if (0 < iVar16) {
      iVar22 = 0;
      do {
        while ((*(int *)(iVar12 + iVar22 * 0x18) != 0 &&
               (iVar21 = *(int *)(iVar12 + iVar22 * 0x18 + 4), 0xd3 < iVar21))) {
          piVar20 = *(int **)(piVar19[0xe] + iVar21 * 4);
          iVar16 = *piVar20 + -1;
          *piVar20 = iVar16;
          if (iVar16 < 1) {
            FUN_0c1b3ab0(piVar19);
          }
          iVar16 = piVar19[0x10];
          iVar12 = piVar19[0x11];
          iVar22 = iVar22 + 1;
          if (iVar16 <= iVar22) goto code_r0x0c1bbf46;
        }
        iVar22 = iVar22 + 1;
      } while (iVar22 < iVar16);
    }
code_r0x0c1bbf46:
    (*(code *)piVar19[1])(param_2);
    iVar16 = piVar19[0xb];
    if (iVar16 < 1) {
      iVar12 = piVar19[0xe];
    }
    else {
      iVar22 = 0;
      iVar12 = piVar19[0xe];
      do {
        while (-1 < *(int *)(iVar12 + iVar22 * 4) << 0x1f) {
          (*(code *)piVar19[1])(param_2);
          iVar16 = piVar19[0xb];
          iVar22 = iVar22 + 1;
          iVar12 = piVar19[0xe];
          if (iVar16 <= iVar22) goto code_r0x0c1bbf6e;
        }
        iVar22 = iVar22 + 1;
      } while (iVar22 < iVar16);
    }
code_r0x0c1bbf6e:
    (*(code *)piVar19[1])(param_2,iVar12);
    (*(code *)piVar19[1])(param_2,piVar19[0xd]);
    (*(code *)piVar19[1])(param_2,piVar19[0x35]);
    iVar16 = param_2[1];
    iVar12 = param_2[2];
    iVar22 = param_2[3];
    *piVar15 = *param_2;
    piVar15[1] = iVar16;
    piVar15[2] = iVar12;
    piVar15[3] = iVar22;
    piVar20 = (int *)(*(code *)piVar19[1])(piVar15,piVar19);
    return piVar20;
  }
  piVar13 = (int *)0x0;
  unaff_r11 = 0x2cb3a5d4;
  param_4 = piVar19;
  piVar20 = piVar15;
  goto code_r0x0c1bbe82;
code_r0x0c1bb75c:
  param_4 = (int *)param_4[1];
  if (param_4 == piVar7) goto code_r0x0c1bb764;
  goto code_r0x0c1bb1ac;
code_r0x0c1bb292:
  piVar23 = (int *)piVar7[2];
  iVar16 = *piVar23;
  *piVar23 = iVar16 + 1;
  if (iVar16 + 1 == 1) {
    iVar16 = piVar23[2];
    piVar15 = (int *)piVar23[3];
    *(int **)(iVar16 + 4) = piVar15;
    *piVar15 = iVar16;
    piVar23[2] = 0;
    piVar23[3] = 0;
    uVar10 = param_3[0x14];
    *(int **)(uVar10 + 4) = piVar23 + 2;
    piVar23[2] = uVar10;
    piVar23[3] = (int)param_4;
    param_3[0x14] = (int)(piVar23 + 2);
    *(byte *)(piVar23 + 1) = *(byte *)(piVar23 + 1) & 0xf;
  }
  iVar16 = piVar23[8];
  piVar15 = piVar23 + 0xc;
  if (0 < iVar16) {
    iVar12 = 0;
    do {
      while (uVar10 = piVar15[1], uVar10 != 0) {
        puVar14 = (uint *)(uint)*(byte *)((int)piVar15 + 3);
        iVar22 = piVar7[3];
        piVar6 = (int *)(iVar12 * 8);
        param_2 = (int *)(iVar22 + iVar12 * 8);
        if (puVar14 < (uint *)0x40) {
          puVar14 = *(uint **)(iVar22 + iVar12 * 8);
          uVar10 = param_2[1] + 2;
          if ((uint)param_2[1] < 0xfffffffe) break;
code_r0x0c1bb328:
          uVar10 = *puVar14 + 1;
          *puVar14 = uVar10;
joined_r0x0c1bb442:
          if (uVar10 == 1) {
            uVar17 = puVar14[2];
            puVar8 = (uint *)puVar14[3];
            uVar10 = 0;
            *(uint **)(uVar17 + 4) = puVar8;
            *puVar8 = uVar17;
            puVar14[2] = 0;
            puVar14[3] = 0;
            uVar17 = param_3[0x14];
            *(uint **)(uVar17 + 4) = puVar14 + 2;
            puVar14[2] = uVar17;
            puVar14[3] = (uint)param_4;
            param_3[0x14] = (int)(puVar14 + 2);
            *(byte *)(puVar14 + 1) = (byte)puVar14[1] & 0xf;
          }
        }
        else {
          uVar10 = *(byte *)((int)piVar15 + 3) >> 2 & 0x30;
          if (uVar10 != 0x10) {
            if (uVar10 == 0x20) {
              puVar14 = *(uint **)(iVar22 + (int)piVar6);
            }
            else {
              if (uVar10 != 0x30) break;
              puVar14 = (uint *)(*(uint *)(iVar22 + (int)piVar6) & 0xfffffffc);
            }
            goto code_r0x0c1bb328;
          }
          puVar14 = *(uint **)(iVar22 + (int)piVar6);
          if (puVar14 == (uint *)0x0) {
code_r0x0c1bb430:
            puVar14 = (uint *)param_2[1];
          }
          else {
            uVar10 = *puVar14 + 1;
            *puVar14 = uVar10;
            if (uVar10 != 1) goto code_r0x0c1bb430;
            uVar10 = 0;
            uVar17 = puVar14[2];
            puVar8 = (uint *)puVar14[3];
            *(uint **)(uVar17 + 4) = puVar8;
            *puVar8 = uVar17;
            puVar14[2] = 0;
            puVar14[3] = 0;
            uVar17 = param_3[0x14];
            *(uint **)(uVar17 + 4) = puVar14 + 2;
            puVar14[2] = uVar17;
            puVar14[3] = (uint)param_4;
            param_3[0x14] = (int)(puVar14 + 2);
            *(byte *)(puVar14 + 1) = (byte)puVar14[1] & 0xf;
            puVar14 = (uint *)param_2[1];
          }
          if (puVar14 != (uint *)0x0) {
            uVar10 = *puVar14 + 1;
            *puVar14 = uVar10;
            goto joined_r0x0c1bb442;
          }
        }
        iVar16 = piVar23[8];
        iVar12 = iVar12 + 1;
        piVar15 = piVar15 + 2;
        if (iVar16 <= iVar12) goto code_r0x0c1bb342;
      }
      iVar12 = iVar12 + 1;
      piVar15 = piVar15 + 2;
    } while (iVar12 < iVar16);
  }
code_r0x0c1bb342:
  uVar33 = CONCAT44(uVar10,puVar14);
  if (*(ushort *)((int)piVar7 + -2) != 1) {
    pcVar11 = *(code **)(param_3[0x11] + (uint)*(ushort *)((int)piVar7 + -2) * 0x18 + 0xc);
    uVar33 = CONCAT44(pcVar11,puVar14);
    if (pcVar11 != (code *)0x0) {
      apuStack_50[0] = &UNK_0c2740d5;
      uVar33 = (*pcVar11)(param_3,pcVar11,piVar7 + -2,0xffffffff);
    }
  }
  goto code_r0x0c1bb216;
}


