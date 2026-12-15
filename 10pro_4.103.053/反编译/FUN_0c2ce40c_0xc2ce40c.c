// FUN_0c2ce40c @ 0xc2ce40c  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c2ce40c(char *param_1,byte *param_2,undefined4 param_3,char *param_4,byte *param_5,
                 byte *param_6)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  char *pcVar8;
  byte bVar9;
  int *piVar10;
  byte bVar11;
  int iVar12;
  undefined4 *puVar13;
  uint uVar14;
  byte *pbVar15;
  char *pcVar16;
  undefined4 uVar17;
  uint uVar18;
  int iVar19;
  undefined8 uVar20;
  longlong lVar21;
  ushort uStack_86;
  uint uStack_80;
  uint uStack_7c;
  byte *pbStack_70;
  byte *pbStack_6c;
  byte *pbStack_68;
  int iStack_64;
  int iStack_60;
  uint uStack_5c;
  undefined8 uStack_58;
  uint auStack_50 [2];
  int iStack_48;
  uint uStack_44;
  
  *param_4 = '\0';
  pbStack_68 = param_2;
  if (*param_1 == '-') {
    bVar11 = param_1[1];
    if (bVar11 != 0x2d) {
      pbStack_70 = (byte *)(param_1 + 2);
      uStack_7c = 1;
      uStack_86 = 0x101;
      bVar3 = 2;
      uStack_80 = 0;
      goto LAB_0c2ce542;
    }
    param_1 = param_1 + 2;
  }
  uVar5 = func_0x0c5975d8(param_1);
  iVar6 = FUN_0ca4eea8(param_1,0x2cbefe1c,3);
  if (iVar6 == 0) {
    param_1 = param_1 + 3;
    bVar3 = 1;
    bVar1 = true;
    uStack_80 = 0;
    uStack_7c = 0;
  }
  else {
    iVar6 = FUN_0ca4eea8(param_1,0x2cbefe20,7);
    if (iVar6 == 0) {
      bVar3 = 2;
      uStack_80 = 1;
      param_1 = param_1 + 7;
      uStack_7c = 1;
      bVar1 = false;
    }
    else {
      bVar3 = 2;
      uStack_80 = 0;
      bVar1 = false;
      uStack_7c = 1;
    }
  }
  iVar19 = 0;
  puVar13 = (undefined4 *)0x2cd9807c;
  iStack_64 = -1;
  pbStack_6c = (byte *)0x0;
  iVar6 = 0;
  bVar4 = false;
  do {
    while( true ) {
      bVar2 = bVar4;
      iVar12 = iVar6;
      uVar17 = puVar13[1];
      iVar6 = FUN_0c2be474(uVar17,param_1,uVar5);
      if (iVar6 == 0) break;
      iVar6 = FUN_0c2be414(uVar17,param_1);
      iVar19 = iVar19 + 1;
      iStack_64 = iVar12;
      if (iVar6 != 0) {
        bVar2 = true;
        pbStack_6c = *(byte **)(iVar12 * 0xc + 0x2cd9807c);
        goto LAB_0c2ce4d6;
      }
      pbStack_6c = (byte *)*puVar13;
      bVar2 = true;
      puVar13 = puVar13 + 3;
      iVar6 = iVar12 + 1;
      bVar4 = true;
      if (iVar12 + 1 == 0x108) goto LAB_0c2ce4aa;
    }
    puVar13 = puVar13 + 3;
    iVar6 = iVar12 + 1;
    bVar4 = bVar2;
  } while (iVar12 + 1 != 0x108);
LAB_0c2ce4aa:
  if (1 < iVar19) {
    return 1;
  }
  if (iStack_64 < 0) {
    return 2;
  }
LAB_0c2ce4d6:
  if (bVar1) {
    if (*(char *)(iStack_64 * 0xc + 0x2cd98084) != '\x01') {
      return 0x12;
    }
    if (uStack_80 != 0) {
      return 0x16;
    }
  }
  else {
    if (uStack_80 == 0) {
      bVar11 = *pbStack_6c;
      goto LAB_0c2ce4ee;
    }
    if (1 < *(byte *)(iStack_64 * 0xc + 0x2cd98084) - 2) {
      return 0x16;
    }
    uVar14 = FUN_0c2d9e0c(param_5,param_2,&iStack_48,auStack_50);
    if (uVar14 != 0) {
      FUN_0c29e2d8(&iStack_48);
      return uVar14;
    }
    uStack_80 = auStack_50[0] & 0xff;
    if (uStack_80 != 0) {
      pbStack_68 = (byte *)FUN_0c29e4d4(&iStack_48);
    }
  }
  bVar11 = *pbStack_6c;
LAB_0c2ce4ee:
  pbStack_70 = pbStack_6c + 1;
  uStack_86 = (ushort)uStack_7c | (ushort)(uStack_7c << 8);
  if (bVar2) {
    bVar9 = *(byte *)(iStack_64 * 0xc + 0x2cd98084);
    uVar14 = (uint)pbStack_6c[1];
    if (1 < bVar9) goto LAB_0c2ce57c;
  }
  else {
    bVar9 = *(byte *)(iStack_64 * 0xc + 0x2cd98084);
    if (1 < bVar9) goto LAB_0c2ce570;
    uVar14 = 0;
  }
LAB_0c2ce692:
  bVar1 = false;
  if ((bVar9 == 0) && (bVar1 = false, uStack_7c == 0)) {
    uVar18 = 0x10;
LAB_0c2ce678:
    if (uStack_80 != 0) {
      FUN_0ca57f88(pbStack_68);
      return uVar18;
    }
    return uVar18;
  }
LAB_0c2ce594:
  bVar9 = (byte)uStack_7c;
  uVar18 = uStack_7c;
  switch(bVar11) {
  case 0x23:
    if (uVar14 == 0x6d) {
      param_5[2] = bVar9 ^ 1;
      goto FUN_0c2cebf6;
    }
    *(uint *)(param_5 + 0x10) = uStack_7c;
code_r0x0c2cf2a6:
    uVar18 = 0;
    break;
  case 0x24:
    switch(uVar14) {
    case 0x21:
      param_6[0x24c] = bVar9;
code_r0x0c2cff68:
      uVar18 = 0;
      break;
    default:
      uVar18 = 0;
      break;
    case 0x23:
      param_6[0x26f] = bVar9;
      goto FUN_0c2cebf6;
    case 0x25:
      param_5[0xf] = bVar9;
      uVar18 = 0;
      break;
    case 0x26:
      iVar6 = FUN_0ca4e878(pbStack_68);
      if (iVar6 != 0) {
        pcVar8 = (char *)FUN_0ca4ebac(iVar6,0x2cbdab6c);
        if (pcVar8 == (char *)0x0) {
          FUN_0ca57f88(iVar6);
        }
        else {
          do {
            if (*pcVar8 == '+') {
              iVar19 = 1;
              pcVar16 = pcVar8 + 1;
            }
            else if (*pcVar8 == '-') {
              iVar19 = 0;
              pcVar16 = pcVar8 + 1;
            }
            else {
              iVar19 = 1;
              pcVar16 = pcVar8;
            }
            iVar12 = FUN_0c2be414(pcVar16,0x2cbf0fcc);
            if (iVar12 == 0) {
              iVar12 = FUN_0c2be414(pcVar16,0x2cbeff98);
              if (iVar12 == 0) {
                iVar12 = FUN_0c2be414(pcVar16,0x2cbf0f7c);
                if (iVar12 == 0) {
                  iVar19 = FUN_0c29ea08(pcVar8);
                  goto joined_r0x0c2d10a2;
                }
                param_5[0xe] = (byte)iVar19;
              }
              else {
                param_5[0xf] = (byte)iVar19;
              }
            }
            else {
              *(ushort *)(param_5 + 0xe) = (ushort)iVar19 | (ushort)(iVar19 << 8);
              iVar19 = FUN_0c29ea08(pcVar8);
joined_r0x0c2d10a2:
              if (iVar19 != 0) {
                FUN_0ca57f88(iVar6);
                uVar18 = 0xe;
                goto code_r0x0c2ce654;
              }
            }
            pcVar8 = (char *)FUN_0ca4ebac(0,0x2cbdab6c);
          } while (pcVar8 != (char *)0x0);
          FUN_0ca57f88(iVar6);
        }
        goto FUN_0c2cebf6;
      }
      uVar18 = 0xe;
      break;
    case 0x30:
      param_6[0x270] = bVar9;
      uVar18 = 0;
      break;
    case 0x31:
      param_6[0x273] = bVar9 ^ 1;
      goto FUN_0c2cebf6;
    case 0x32:
      if (*(int *)(param_6 + 0xd4) != 0) {
        FUN_0ca57f88();
        param_6[0xd4] = 0;
        param_6[0xd5] = 0;
        param_6[0xd6] = 0;
        param_6[0xd7] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0xd4) = iVar6;
        if (iVar6 == 0) goto code_r0x0c2ce920;
      }
      param_6[0xd8] = 7;
      param_6[0xd9] = 0;
      param_6[0xda] = 0;
      param_6[0xdb] = 0;
      goto FUN_0c2cebf6;
    case 0x33:
      uVar18 = FUN_0c2d64dc(param_6 + 0x274,pbStack_68);
      break;
    case 0x34:
      param_6[0x271] = bVar9;
      goto FUN_0c2cebf6;
    case 0x35:
      if (*(int *)(param_6 + 0xdc) != 0) {
        FUN_0ca57f88();
        param_6[0xdc] = 0;
        param_6[0xdd] = 0;
        param_6[0xde] = 0;
        param_6[0xdf] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0xdc) = iVar6;
        goto joined_r0x0c2cf8b0;
      }
      goto code_r0x0c2cf302;
    case 0x36:
      if (*(int *)(param_6 + 0xf0) != 0) {
        FUN_0ca57f88();
        param_6[0xf0] = 0;
        param_6[0xf1] = 0;
        param_6[0xf2] = 0;
        param_6[0xf3] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0xf0) = iVar6;
        goto joined_r0x0c2cf8b0;
      }
      goto code_r0x0c2cf302;
    case 0x37:
      param_6[0x234] = bVar9;
code_r0x0c2cf49c:
      uVar18 = 0;
      break;
    case 0x38:
      if (*(int *)(param_6 + 0xd4) != 0) {
        FUN_0ca57f88();
        param_6[0xd4] = 0;
        param_6[0xd5] = 0;
        param_6[0xd6] = 0;
        param_6[0xd7] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0xd4) = iVar6;
        if (iVar6 == 0) goto code_r0x0c2ce920;
      }
      param_6[0xd8] = 1;
      param_6[0xd9] = 0;
      param_6[0xda] = 0;
      param_6[0xdb] = 0;
      goto FUN_0c2cebf6;
    case 0x39:
      uVar18 = FUN_0c2d64dc(param_6 + 0x268,pbStack_68);
      break;
    case 0x41:
      if (*(int *)(param_6 + 0xe0) != 0) {
        FUN_0ca57f88();
        param_6[0xe0] = 0;
        param_6[0xe1] = 0;
        param_6[0xe2] = 0;
        param_6[0xe3] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0xe0) = iVar6;
        if (iVar6 != 0) goto code_r0x0c2ce7d2;
        goto code_r0x0c2ce920;
      }
      goto code_r0x0c2cf302;
    case 0x42:
      uVar18 = FUN_0c2d6938(param_6 + 0xe4,pbStack_68);
      break;
    case 0x43:
      param_6[0x28] = bVar9;
      goto code_r0x0c2ced5e;
    case 0x44:
      param_6[0x30] = 1;
      uVar18 = FUN_0c2d664c(param_6,uRam200d31dc,param_6 + 0x2c,pbStack_68);
      break;
    case 0x45:
      param_6[0x38] = 1;
      iVar6 = FUN_0c2d664c(param_6,0x200d31bc,param_6 + 0x34,pbStack_68);
      if (iVar6 != 0) {
        iVar6 = 1;
      }
      uVar18 = iVar6 << 2;
      break;
    case 0x46:
      uVar18 = FUN_0c2d6938(param_6 + 0x208,pbStack_68);
      break;
    case 0x47:
      uVar5 = FUN_0c2d69dc(param_6,pbStack_68);
      *(undefined4 *)(param_6 + 0x284) = uVar5;
      goto code_r0x0c2ced30;
    case 0x48:
      if (*(int *)(param_6 + 0xe8) != 0) {
        FUN_0ca57f88();
        param_6[0xe8] = 0;
        param_6[0xe9] = 0;
        param_6[0xea] = 0;
        param_6[0xeb] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0xe8) = iVar6;
        goto joined_r0x0c2cf8b0;
      }
      goto code_r0x0c2cf302;
    case 0x49:
      param_6[0x272] = bVar9;
      goto FUN_0c2cebf6;
    case 0x4a:
      FUN_0c2d1c7c(param_5,0x2cbeff50);
      uVar18 = 4;
      break;
    case 0x4b:
      param_6[0xf4] = bVar9;
      goto FUN_0c2cebf6;
    case 0x4c:
      FUN_0c2d1c04(param_5,0x2cbeff68);
      goto FUN_0c2cebf6;
    case 0x4d:
      param_6[0x29c] = 0;
      if (*(int *)(param_6 + 0x298) != 0) {
        FUN_0ca57f88();
        param_6[0x298] = 0;
        param_6[0x299] = 0;
        param_6[0x29a] = 0;
        param_6[0x29b] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0x298) = iVar6;
        goto joined_r0x0c2cf8b0;
      }
      goto code_r0x0c2cf302;
    case 0x4e:
      param_6[0x29e] = bVar9;
      goto FUN_0c2cebf6;
    case 0x4f:
      if (*(int *)(param_6 + 0x23c) != 0) {
        FUN_0ca57f88();
        param_6[0x23c] = 0;
        param_6[0x23d] = 0;
        param_6[0x23e] = 0;
        param_6[0x23f] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0x23c) = iVar6;
        if (iVar6 == 0) goto code_r0x0c2ce920;
        goto code_r0x0c2ced30;
      }
      goto code_r0x0c2cf302;
    case 0x50:
      if (*(int *)(param_6 + 0x240) != 0) {
        FUN_0ca57f88();
        param_6[0x240] = 0;
        param_6[0x241] = 0;
        param_6[0x242] = 0;
        param_6[0x243] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0x240) = iVar6;
        goto joined_r0x0c2cf8b0;
      }
      goto code_r0x0c2cf302;
    case 0x51:
      if (*(int *)(param_6 + 0x3c) != 0) {
        FUN_0ca57f88();
        param_6[0x3c] = 0;
        param_6[0x3d] = 0;
        param_6[0x3e] = 0;
        param_6[0x3f] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0x3c) = iVar6;
        if (iVar6 == 0) goto code_r0x0c2ce920;
      }
      uVar18 = FUN_0c2d68d0(*(undefined4 *)(param_6 + 0x3c));
      break;
    case 0x52:
      uVar18 = FUN_0c2d65a0(param_6 + 0x2a0,pbStack_68);
      break;
    case 0x53:
      param_6[0x26c] = bVar9;
code_r0x0c2ced30:
      uVar18 = 0;
      break;
    case 0x54:
      if (*(int *)(param_6 + 0xd4) != 0) {
        FUN_0ca57f88();
        param_6[0xd4] = 0;
        param_6[0xd5] = 0;
        param_6[0xd6] = 0;
        param_6[0xd7] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0xd4) = iVar6;
        if (iVar6 == 0) goto code_r0x0c2ce920;
      }
      param_6[0xd8] = 6;
      param_6[0xd9] = 0;
      param_6[0xda] = 0;
      param_6[0xdb] = 0;
      goto FUN_0c2cebf6;
    case 0x55:
      uVar18 = FUN_0c2d6938(param_6 + 0x20c,pbStack_68);
      break;
    case 0x56:
      param_6[0x24d] = bVar9;
code_r0x0c2cf820:
      uVar18 = 0;
      break;
    case 0x57:
      param_6[0x29c] = 1;
      if (*(int *)(param_6 + 0x298) != 0) {
        FUN_0ca57f88();
        param_6[0x298] = 0;
        param_6[0x299] = 0;
        param_6[0x29a] = 0;
        param_6[0x29b] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0x298) = iVar6;
        if (iVar6 != 0) goto code_r0x0c2d0120;
        goto code_r0x0c2ce920;
      }
      goto code_r0x0c2cf302;
    case 0x58:
      uVar18 = FUN_0c2d6b54(param_6 + 0x1d4,pbStack_68);
      break;
    case 0x59:
      param_6[0x2a4] = bVar9;
      goto code_r0x0c2ce7e0;
    case 0x5a:
      param_6[0x2a6] = bVar9;
      goto FUN_0c2cebf6;
    case 0x61:
      if (uStack_7c == 0) {
        param_6[0x228] = bVar9;
      }
      else {
        if (cRam2010193a == '\0') {
          uVar18 = 0xc;
          break;
        }
        param_6[0x228] = 1;
        FUN_0c2d1c04(param_5,0x2cbeff0c);
      }
      goto FUN_0c2cebf6;
    case 0x62:
      FUN_0ca57f88(*(undefined4 *)(param_6 + 0x80));
      param_6[0x80] = 0;
      param_6[0x81] = 0;
      param_6[0x82] = 0;
      param_6[0x83] = 0;
      goto FUN_0c2cebf6;
    case 99:
      if (*(int *)(param_6 + 0xd4) != 0) {
        FUN_0ca57f88();
        param_6[0xd4] = 0;
        param_6[0xd5] = 0;
        param_6[0xd6] = 0;
        param_6[0xd7] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0xd4) = iVar6;
        if (iVar6 == 0) goto code_r0x0c2ce920;
      }
      param_6[0xd8] = 5;
      param_6[0xd9] = 0;
      param_6[0xda] = 0;
      param_6[0xdb] = 0;
      goto FUN_0c2cebf6;
    case 100:
      param_6[0x244] = bVar9;
      goto FUN_0c2cebf6;
    case 0x65:
      param_6[0x1bc] = bVar9;
code_r0x0c2cedb2:
      uVar18 = 0;
      break;
    case 0x66:
      param_6[0x1bd] = bVar9;
      goto FUN_0c2cebf6;
    case 0x67:
      uVar18 = FUN_0c2d64dc(param_6 + 0x248,pbStack_68);
      break;
    case 0x68:
      uVar18 = FUN_0c2d6538(param_6 + 0x250,pbStack_68,0x20c49b);
      break;
    case 0x69:
      uVar18 = FUN_0c2d6538(param_6 + 0x254,pbStack_68,0x20c49b);
      break;
    case 0x6a:
      param_6[0x22b] = 1;
      uVar5 = FUN_0c2d69a0(param_6,pbStack_68);
      *(undefined4 *)(param_6 + 0x22c) = uVar5;
      goto FUN_0c2cebf6;
    case 0x6b:
      if (cRam2010193b != '\0') {
        param_6[0x1ba] = bVar9;
        goto FUN_0c2cebf6;
      }
      uVar18 = 0xc;
      break;
    case 0x6c:
      if (uStack_7c == 0) {
        *(uint *)(param_6 + 0x264) = *(uint *)(param_6 + 0x264) & 0xfffffffe;
        goto code_r0x0c2cff68;
      }
      *(uint *)(param_6 + 0x264) = *(uint *)(param_6 + 0x264) & 0xfffffffe | 1;
      goto FUN_0c2cebf6;
    case 0x6d:
      if (*(int *)(param_6 + 600) != 0) {
        FUN_0ca57f88();
        param_6[600] = 0;
        param_6[0x259] = 0;
        param_6[0x25a] = 0;
        param_6[0x25b] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 600) = iVar6;
        goto joined_r0x0c2cf8b0;
      }
      goto code_r0x0c2cf302;
    case 0x6e:
      param_6[0x1be] = bVar9;
      goto FUN_0c2cebf6;
    case 0x6f:
      param_5[0xe] = bVar9;
      goto FUN_0c2cebf6;
    case 0x70:
      param_6[0x26d] = bVar9;
      goto FUN_0c2cebf6;
    case 0x71:
      param_6[0x1b9] = bVar9;
      goto code_r0x0c2cf2a6;
    case 0x72:
      uVar5 = FUN_0c2d6954(param_6,pbStack_68);
      *(undefined4 *)(param_6 + 0x260) = uVar5;
      goto FUN_0c2cebf6;
    case 0x73:
      iStack_48 = 0;
      uStack_44 = uStack_44 & 0xff000000;
      bVar11 = *pbStack_68;
      pbVar15 = pbStack_68;
      while (bVar11 - 0x30 < 10) {
        pbVar15 = pbVar15 + 1;
        bVar11 = *pbVar15;
      }
      if (bVar11 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = FUN_0ca46c20(pbVar15,0x2cbeff48,&iStack_48);
        *pbVar15 = 0;
      }
      iVar19 = FUN_0c2d64dc(param_6 + 0x88,pbStack_68);
      if ((iVar19 == 0) && (*(int *)(param_6 + 0x88) < 0x10000)) {
        if (iVar6 == 0) {
          param_6[0x8c] = 1;
          param_6[0x8d] = 0;
          param_6[0x8e] = 0;
          param_6[0x8f] = 0;
          uVar18 = 0;
        }
        else {
          iVar6 = FUN_0c2d64dc(param_6 + 0x8c,&iStack_48);
          if ((iVar6 != 0) || (0xffff < *(int *)(param_6 + 0x8c))) goto code_r0x0c2cfef2;
          iVar6 = *(int *)(param_6 + 0x8c) - (*(int *)(param_6 + 0x88) + -1);
          *(int *)(param_6 + 0x8c) = iVar6;
          uVar18 = (uint)(iVar6 < 1) << 2;
        }
      }
      else {
code_r0x0c2cfef2:
        uVar18 = 4;
      }
      break;
    case 0x74:
      if (*(int *)(param_6 + 0xd4) != 0) {
        FUN_0ca57f88();
        param_6[0xd4] = 0;
        param_6[0xd5] = 0;
        param_6[0xd6] = 0;
        param_6[0xd7] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0xd4) = iVar6;
        if (iVar6 == 0) goto code_r0x0c2ce920;
      }
      param_6[0xd8] = 4;
      param_6[0xd9] = 0;
      param_6[0xda] = 0;
      param_6[0xdb] = 0;
      goto FUN_0c2cebf6;
    case 0x75:
      if (*(int *)(param_6 + 0x25c) != 0) {
        FUN_0ca57f88();
        param_6[0x25c] = 0;
        param_6[0x25d] = 0;
        param_6[0x25e] = 0;
        param_6[0x25f] = 0;
      }
      if (pbStack_68 == (byte *)0x0) goto code_r0x0c2cf302;
      iVar6 = FUN_0ca4e878(pbStack_68);
      *(int *)(param_6 + 0x25c) = iVar6;
      if (iVar6 == 0) goto code_r0x0c2ce920;
      uVar18 = 0;
      break;
    case 0x76:
      if ((uStack_7c == 0) || (cRam2010193a != '\0')) {
        param_6[0x229] = bVar9;
        goto code_r0x0c2ced30;
      }
      uVar18 = 0xc;
      break;
    case 0x77:
      param_6[0x26e] = bVar9 ^ 1;
      goto FUN_0c2cebf6;
    case 0x78:
      if ((uStack_7c == 0) || (cRam2010193a != '\0')) {
        param_6[0x22a] = bVar9;
        goto FUN_0c2cebf6;
      }
      uVar18 = 0xc;
      break;
    case 0x79:
      param_6[0x22b] = bVar9;
      if (*(int *)(param_6 + 0x22c) == 0) {
        param_6[0x22c] = 1;
        param_6[0x22d] = 0;
        param_6[0x22e] = 0;
        param_6[0x22f] = 0;
      }
FUN_0c2cebf6:
      uVar18 = 0;
      break;
    case 0x7a:
      if (*(int *)(param_5 + 0x14) != 0) {
        FUN_0ca57f88();
        param_5[0x14] = 0;
        param_5[0x15] = 0;
        param_5[0x16] = 0;
        param_5[0x17] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_5 + 0x14) = iVar6;
        goto joined_r0x0c2cf8b0;
      }
      goto code_r0x0c2cf302;
    case 0x7e:
      uVar18 = FUN_0c2d64dc(param_6 + 0x2a8,pbStack_68);
    }
    break;
  default:
    uVar18 = 2;
    break;
  case 0x2a:
    switch(uVar14) {
    case 0x34:
      if (*(int *)(iRam20101970 + 0x28) != 0) {
        if (*(int *)(param_6 + 0xa8) != 0) {
          FUN_0ca57f88();
          param_6[0xa8] = 0;
          param_6[0xa9] = 0;
          param_6[0xaa] = 0;
          param_6[0xab] = 0;
        }
        if (pbStack_68 != (byte *)0x0) {
          iVar6 = FUN_0ca4e878(pbStack_68);
          *(int *)(param_6 + 0xa8) = iVar6;
          goto joined_r0x0c2cf8b0;
        }
        goto code_r0x0c2cf302;
      }
      uVar18 = 0xc;
      break;
    default:
      goto FUN_0c2cebf6;
    case 0x36:
      if (*(int *)(iRam20101970 + 0x28) != 0) {
        if (*(int *)(param_6 + 0xac) != 0) {
          FUN_0ca57f88();
          param_6[0xac] = 0;
          param_6[0xad] = 0;
          param_6[0xae] = 0;
          param_6[0xaf] = 0;
        }
        if (pbStack_68 != (byte *)0x0) {
          iVar6 = FUN_0ca4e878(pbStack_68);
          *(int *)(param_6 + 0xac) = iVar6;
          goto joined_r0x0c2cf3e6;
        }
        goto code_r0x0c2cf302;
      }
      uVar18 = 0xc;
      break;
    case 0x40:
      piVar10 = *(int **)(param_6 + 0x110);
      if (piVar10 != (int *)0x0) goto code_r0x0c2d052a;
      piVar10 = *(int **)(param_6 + 0x108);
      *(int **)(param_6 + 0x110) = piVar10;
      while (piVar10 != (int *)0x0) {
code_r0x0c2d052a:
        if (-1 < piVar10[4] << 0x1e) {
          iVar6 = *(int *)(param_6 + 0x110);
          if (iVar6 != 0) goto code_r0x0c2d0538;
          break;
        }
        piVar10 = (int *)*piVar10;
        *(int **)(param_6 + 0x110) = piVar10;
      }
      iVar6 = FUN_0c2d62ac(param_6);
      *(int *)(param_6 + 0x110) = iVar6;
      if (iVar6 != 0) {
code_r0x0c2d0538:
        if (*(int *)(iVar6 + 4) != 0) {
          FUN_0ca57f88();
          *(undefined4 *)(iVar6 + 4) = 0;
        }
        if (pbStack_68 != (byte *)0x0) {
          iVar19 = FUN_0ca4e878(pbStack_68);
          *(int *)(iVar6 + 4) = iVar19;
          if (iVar19 == 0) goto code_r0x0c2ce920;
        }
        *(uint *)(iVar6 + 0x10) = *(uint *)(iVar6 + 0x10) | 2;
        goto FUN_0c2cebf6;
      }
      uVar18 = 0xe;
      break;
    case 0x42:
      if (*(int *)(param_6 + 0x290) != 0) {
        FUN_0ca57f88();
        param_6[0x290] = 0;
        param_6[0x291] = 0;
        param_6[0x292] = 0;
        param_6[0x293] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0x290) = iVar6;
        if (iVar6 == 0) goto code_r0x0c2ce920;
      }
      *(uint *)(param_6 + 0x20) = *(uint *)(param_6 + 0x20) | 0x40;
      goto FUN_0c2cebf6;
    case 0x43:
      if (*(int *)(param_6 + 0x120) != 0) {
        FUN_0ca57f88();
        param_6[0x120] = 0;
        param_6[0x121] = 0;
        param_6[0x122] = 0;
        param_6[0x123] = 0;
      }
      if (pbStack_68 == (byte *)0x0) goto code_r0x0c2ce84e;
      pcVar8 = (char *)FUN_0ca4e878(pbStack_68);
      *(char **)(param_6 + 0x120) = pcVar8;
      if (pcVar8 == (char *)0x0) goto code_r0x0c2ce920;
      if (*pcVar8 == '\0') {
        FUN_0ca57f88();
        param_6[0x120] = 0;
        param_6[0x121] = 0;
        param_6[0x122] = 0;
        param_6[0x123] = 0;
      }
      goto FUN_0c2cebf6;
    case 0x44:
      if (*(int *)(iRam20101970 + 0x28) == 0) {
        uVar18 = 0xc;
      }
      else {
        if (*(int *)(param_6 + 0xa4) != 0) {
          FUN_0ca57f88();
          param_6[0xa4] = 0;
          param_6[0xa5] = 0;
          param_6[0xa6] = 0;
          param_6[0xa7] = 0;
        }
        if (pbStack_68 == (byte *)0x0) goto code_r0x0c2cf302;
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0xa4) = iVar6;
        if (iVar6 == 0) goto code_r0x0c2ce920;
        uVar18 = 0;
      }
      break;
    case 0x45:
      param_6[0x26] = bVar9 ^ 1;
      goto FUN_0c2cebf6;
    case 0x46:
      if (*(int *)(iRam20101970 + 0x28) != 0) {
        if (*(int *)(param_6 + 0xa0) != 0) {
          FUN_0ca57f88();
          param_6[0xa0] = 0;
          param_6[0xa1] = 0;
          param_6[0xa2] = 0;
          param_6[0xa3] = 0;
        }
        if (pbStack_68 != (byte *)0x0) {
          iVar6 = FUN_0ca4e878(pbStack_68);
          *(int *)(param_6 + 0xa0) = iVar6;
          goto joined_r0x0c2cf8b0;
        }
        goto code_r0x0c2cf302;
      }
      uVar18 = 0xc;
      break;
    case 0x47:
      FUN_0c2d1c04(param_5,0x2cbefe8c);
      goto FUN_0c2cebf6;
    case 0x48:
      param_6[0x294] = bVar9 ^ 1;
      goto FUN_0c2cebf6;
    case 0x49:
      iVar6 = FUN_0ca4edf8(pbStack_68,0x2f);
      if (iVar6 == 0) {
        uVar14 = func_0x0c5975d8(pbStack_68);
      }
      else {
        uVar14 = iVar6 - (int)pbStack_68;
      }
      if (uVar14 < 0x1a) {
        FUN_0ca4ee20(&iStack_48,pbStack_68,uVar14);
        *(undefined1 *)((int)&iStack_48 + uVar14) = 0;
        uVar18 = FUN_0c2d64dc(auStack_50,&iStack_48);
        if (uVar18 == 0) {
          if ((int)auStack_50[0] < 1) {
            uVar18 = 4;
          }
          else {
            if (iVar6 == 0) {
code_r0x0c2cfcde:
              iVar6 = 3600000;
            }
            else {
              switch(*(undefined1 *)(iVar6 + 1)) {
              case 100:
                iVar6 = 86400000;
                break;
              default:
                FUN_0c2d1c7c(param_5,0x2cbefee4);
                uVar18 = 4;
                iVar6 = 3600000;
                break;
              case 0x68:
                goto code_r0x0c2cfcde;
              case 0x6d:
                iVar6 = 60000;
                break;
              case 0x73:
                iVar6 = 1000;
              }
            }
            *(int *)(param_5 + 0x1c) = iVar6 / (int)auStack_50[0];
          }
        }
      }
      else {
        uVar18 = 0x11;
      }
      break;
    case 0x4a:
      param_6[0x1e] = bVar9;
      uVar18 = 0;
      break;
    case 0x4d:
      if (uStack_7c == 0) {
        *(uint *)(param_6 + 0x20) = *(uint *)(param_6 + 0x20) & 0xffffffdf;
      }
      else {
        if (cRam2010193c != '\0') {
          *(uint *)(param_6 + 0x20) = *(uint *)(param_6 + 0x20) | 0x20;
          goto FUN_0c2cebf6;
        }
        uVar18 = 0xc;
      }
      break;
    case 0x50:
      if (*(int *)(param_6 + 0x2b0) != 0) {
        FUN_0ca57f88();
        param_6[0x2b0] = 0;
        param_6[0x2b1] = 0;
        param_6[0x2b2] = 0;
        param_6[0x2b3] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0x2b0) = iVar6;
        goto joined_r0x0c2cf8b0;
      }
      goto code_r0x0c2cf302;
    case 0x52:
      uVar18 = FUN_0c2d6470(param_6 + 0x1e0,pbStack_68,0x1ff);
      break;
    case 0x53:
      if (*(int *)(param_6 + 0x11c) != 0) {
        FUN_0ca57f88();
        param_6[0x11c] = 0;
        param_6[0x11d] = 0;
        param_6[0x11e] = 0;
        param_6[0x11f] = 0;
      }
      if (pbStack_68 == (byte *)0x0) goto code_r0x0c2cf302;
      iVar6 = FUN_0ca4e878(pbStack_68);
      *(int *)(param_6 + 0x11c) = iVar6;
      if (iVar6 == 0) goto code_r0x0c2ce920;
      uVar18 = 0;
      break;
    case 0x56:
      *(uint *)(param_6 + 0x20) = *(uint *)(param_6 + 0x20) | 0x80;
      if (*(int *)(param_6 + 0x2b8) != 0) {
        FUN_0ca57f88();
        param_6[0x2b8] = 0;
        param_6[0x2b9] = 0;
        param_6[0x2ba] = 0;
        param_6[699] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0x2b8) = iVar6;
        goto joined_r0x0c2cf8b0;
      }
      goto code_r0x0c2cf302;
    case 0x58:
      param_6[0x2ac] = bVar9;
code_r0x0c2d0120:
      uVar18 = 0;
      break;
    case 0x5a:
      param_6[0x27] = bVar9 ^ 1;
code_r0x0c2cf46c:
      uVar18 = 0;
      break;
    case 99:
      uVar18 = FUN_0c2d65a0(param_6 + 100,pbStack_68);
      break;
    case 100:
      if (*(int *)(param_6 + 0x124) != 0) {
        FUN_0ca57f88();
        param_6[0x124] = 0;
        param_6[0x125] = 0;
        param_6[0x126] = 0;
        param_6[0x127] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0x124) = iVar6;
        goto joined_r0x0c2cf8b0;
      }
      goto code_r0x0c2cf302;
    case 0x65:
      param_6[0x26] = bVar9;
      goto FUN_0c2cebf6;
    case 0x66:
      param_6[0x2b4] = bVar9;
      goto FUN_0c2cebf6;
    case 0x67:
      if (*(int *)(param_5 + 4) != 0) {
        FUN_0ca57f88();
        param_5[4] = 0;
        param_5[5] = 0;
        param_5[6] = 0;
        param_5[7] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_5 + 4) = iVar6;
        if (iVar6 == 0) goto code_r0x0c2ce920;
      }
      if (1 < param_5[0xd]) {
        FUN_0c2d1c04(param_5,0x2cbefe58);
      }
      param_5[0xd] = 1;
      goto FUN_0c2cebf6;
    case 0x68:
      if (*(int *)(param_5 + 4) != 0) {
        FUN_0ca57f88();
        param_5[4] = 0;
        param_5[5] = 0;
        param_5[6] = 0;
        param_5[7] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_5 + 4) = iVar6;
        if (iVar6 == 0) goto code_r0x0c2ce920;
      }
      if ((param_5[0xd] & 0xfd) != 0) {
        FUN_0c2d1c04(param_5,0x2cbefeac);
      }
      param_5[0xd] = 2;
code_r0x0c2cf6f8:
      uVar18 = 0;
      break;
    case 0x69:
      uVar18 = FUN_0c2cdf74(param_5,pbStack_68,0x2cbcad94,&iStack_48);
      if (uVar18 == 0) {
        *(int *)(param_6 + 0x220) = iStack_48;
        *(uint *)(param_6 + 0x224) = uStack_44;
        *(int *)(param_6 + 0x218) = iStack_48;
        *(uint *)(param_6 + 0x21c) = uStack_44;
code_r0x0c2cec18:
        uVar18 = 0;
      }
      break;
    case 0x6a:
      if ((((uStack_7c == 0) || (cRam2010193e != '\0')) || (cRam20101943 != '\0')) ||
         (cRam20101938 != '\0')) {
        param_6[0x1d] = bVar9;
        goto FUN_0c2cebf6;
      }
      uVar18 = 0xc;
      break;
    case 0x6b:
      if (uStack_7c == 0) {
        *(uint *)(param_6 + 0x20) = *(uint *)(param_6 + 0x20) & 0xfffffffd;
      }
      else {
        *(uint *)(param_6 + 0x20) = *(uint *)(param_6 + 0x20) | 2;
      }
      goto FUN_0c2cebf6;
    case 0x6c:
      if (uStack_7c == 0) {
        *(uint *)(param_6 + 0x20) = *(uint *)(param_6 + 0x20) & 0xfffffffb;
        goto FUN_0c2cebf6;
      }
      if (cRam2010193b == '\0') {
        uVar18 = 0xc;
      }
      else {
        *(uint *)(param_6 + 0x20) = *(uint *)(param_6 + 0x20) | 4;
        uVar18 = 0;
      }
      break;
    case 0x6d:
      if (uStack_7c == 0) {
        *(uint *)(param_6 + 0x20) = *(uint *)(param_6 + 0x20) & 0xfffffff7;
        goto FUN_0c2cebf6;
      }
      if (cRam2010193d != '\0') {
        *(uint *)(param_6 + 0x20) = *(uint *)(param_6 + 0x20) | 8;
        goto code_r0x0c2d01ce;
      }
      uVar18 = 0xc;
      break;
    case 0x6e:
      if (uStack_7c != 0) {
        *(uint *)(param_6 + 0x20) = *(uint *)(param_6 + 0x20) | 1;
        goto code_r0x0c2ce7d2;
      }
      *(uint *)(param_6 + 0x20) = *(uint *)(param_6 + 0x20) & 0xfffffffe;
      goto FUN_0c2cebf6;
    case 0x6f:
      if (uStack_7c == 0) goto code_r0x0c2ce7d2;
      param_6[0x20] = 0xef;
      param_6[0x21] = 0xff;
      param_6[0x22] = 0xff;
      param_6[0x23] = 0xff;
      goto FUN_0c2cebf6;
    case 0x71:
      param_6[0x1b8] = bVar9;
      uVar18 = 0;
      break;
    case 0x72:
      param_6[0x1b7] = bVar9;
      goto FUN_0c2cebf6;
    case 0x73:
      uVar18 = FUN_0c2d641c(param_6 + 0x68,pbStack_68);
      if (uVar18 == 0) {
        if (*(int *)(param_6 + 0x68) + 1 < 0 == SCARRY4(*(int *)(param_6 + 0x68),1))
        goto code_r0x0c2ce84e;
        uVar18 = 10;
      }
      break;
    case 0x74:
      if (cRam2010193d != '\0') {
        param_6[0x1bb] = bVar9;
        goto FUN_0c2cebf6;
      }
      uVar18 = 0xc;
      break;
    case 0x75:
      param_6[0x194] = bVar9;
      goto FUN_0c2cebf6;
    case 0x76:
      FUN_0c2d82d4(param_5,pbStack_68);
      uVar18 = 0;
      break;
    case 0x77:
      if (*(int *)(param_6 + 0x84) != 0) {
        FUN_0ca57f88();
        param_6[0x84] = 0;
        param_6[0x85] = 0;
        param_6[0x86] = 0;
        param_6[0x87] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0x84) = iVar6;
        goto joined_r0x0c2cf8b0;
      }
      goto code_r0x0c2cf302;
    case 0x78:
      if (cRam2010193b != '\0') {
        if (*(int *)(param_6 + 0x1a0) != 0) {
          FUN_0ca57f88();
          param_6[0x1a0] = 0;
          param_6[0x1a1] = 0;
          param_6[0x1a2] = 0;
          param_6[0x1a3] = 0;
        }
        if (pbStack_68 != (byte *)0x0) {
          iVar6 = FUN_0ca4e878(pbStack_68);
          *(int *)(param_6 + 0x1a0) = iVar6;
          goto joined_r0x0c2cf8b0;
        }
        goto code_r0x0c2cf302;
      }
      uVar18 = 0xc;
      break;
    case 0x79:
      uVar18 = FUN_0c2cdf74(param_5,pbStack_68,0x2cbefefc,&iStack_48);
      if (uVar18 == 0) {
        *(int *)(param_6 + 0x70) = iStack_48;
        *(uint *)(param_6 + 0x74) = uStack_44;
        goto FUN_0c2cebf6;
      }
      break;
    case 0x7a:
      param_6[0x27] = bVar9;
      goto FUN_0c2cebf6;
    case 0x7e:
      param_6[0x280] = bVar9;
      goto FUN_0c2cebf6;
    }
    break;
  case 0x30:
    if (uVar14 == 0) {
      if (1 < *(uint *)(param_6 + 0x1a8)) {
        FUN_0c2d1c04(param_5,0x2cbeff9c);
      }
      param_6[0x1a8] = 1;
      param_6[0x1a9] = 0;
      param_6[0x1aa] = 0;
      param_6[0x1ab] = 0;
      goto FUN_0c2cebf6;
    }
    if (0x30 < (uVar14 - 0x31 & 0xff)) goto FUN_0c2cebf6;
    switch(uVar14 - 0x31) {
    case 0:
      if ((*(uint *)(param_6 + 0x1a8) & 0xfffffffd) != 0) {
        FUN_0c2d1c04(param_5,0x2cbeff9c);
      }
      param_6[0x1a8] = 2;
      param_6[0x1a9] = 0;
      param_6[0x1aa] = 0;
      param_6[0x1ab] = 0;
      break;
    case 1:
      if (cRam20101941 == '\0') {
        return 0xc;
      }
      if ((*(int *)(param_6 + 0x1a8) != 0) && (*(int *)(param_6 + 0x1a8) != 3)) {
        FUN_0c2d1c04(param_5,0x2cbeff9c);
      }
      param_6[0x1a8] = 3;
      param_6[0x1a9] = 0;
      param_6[0x1aa] = 0;
      param_6[0x1ab] = 0;
      goto code_r0x0c2cf820;
    case 2:
      if (cRam20101941 == '\0') {
        return 0xc;
      }
      if ((*(int *)(param_6 + 0x1a8) != 0) && (*(int *)(param_6 + 0x1a8) != 5)) {
        FUN_0c2d1c04(param_5,0x2cbeff9c);
      }
      param_6[0x1a8] = 5;
      param_6[0x1a9] = 0;
      param_6[0x1aa] = 0;
      param_6[0x1ab] = 0;
      break;
    case 3:
      if (cRam20101940 != '\0') {
        if ((*(int *)(param_6 + 0x1a8) != 0) && (*(int *)(param_6 + 0x1a8) != 0x1e)) {
          FUN_0c2d1c04(param_5,0x2cbeff9c);
        }
        param_6[0x1a8] = 0x1e;
        param_6[0x1a9] = 0;
        param_6[0x1aa] = 0;
        param_6[0x1ab] = 0;
        goto code_r0x0c2cf7cc;
      }
      uVar18 = 0xc;
      goto code_r0x0c2ce654;
    case 4:
      if (cRam20101940 != '\0') {
        if ((*(int *)(param_6 + 0x1a8) != 0) && (*(int *)(param_6 + 0x1a8) != 0x1f)) {
          FUN_0c2d1c04(param_5,0x2cbeff9c);
        }
        param_6[0x1a8] = 0x1f;
        param_6[0x1a9] = 0;
        param_6[0x1aa] = 0;
        param_6[0x1ab] = 0;
        break;
      }
      uVar18 = 0xc;
      goto code_r0x0c2ce654;
    case 8:
      param_6[0x1ac] = bVar9;
      break;
    case 0x30:
      if (cRam2010193f == '\0') {
        return 0xc;
      }
      if (cRam20101941 == '\0') {
        return 0xc;
      }
      param_6[0xd8] = 3;
      param_6[0xd9] = 0;
      param_6[0xda] = 0;
      param_6[0xdb] = 0;
      goto code_r0x0c2cedb2;
    }
    goto FUN_0c2cebf6;
  case 0x31:
    if (uVar14 == 0) {
      param_6[0x1d0] = 1;
      param_6[0x1d1] = 0;
      param_6[0x1d2] = 0;
      param_6[0x1d3] = 0;
      goto code_r0x0c2cf6f8;
    }
    if (0x12 < (uVar14 - 0x30 & 0xff)) goto FUN_0c2cebf6;
    switch(uVar14 - 0x30) {
    case 0:
      param_6[0x1d0] = 4;
      param_6[0x1d1] = 0;
      param_6[0x1d2] = 0;
      param_6[0x1d3] = 0;
      break;
    case 1:
      param_6[0x1d0] = 5;
      param_6[0x1d1] = 0;
      param_6[0x1d2] = 0;
      param_6[0x1d3] = 0;
      break;
    case 2:
      param_6[0x1d0] = 6;
      param_6[0x1d1] = 0;
      param_6[0x1d2] = 0;
      param_6[0x1d3] = 0;
      break;
    case 3:
      param_6[0x1d0] = 7;
      param_6[0x1d1] = 0;
      param_6[0x1d2] = 0;
      param_6[0x1d3] = 0;
      break;
    case 0x11:
      if (*(int *)(param_6 + 300) != 0) {
        FUN_0ca57f88();
        param_6[300] = 0;
        param_6[0x12d] = 0;
        param_6[0x12e] = 0;
        param_6[0x12f] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 300) = iVar6;
        goto joined_r0x0c2cf8b0;
      }
      goto code_r0x0c2cf302;
    case 0x12:
      if (*(int *)(param_6 + 0x130) != 0) {
        FUN_0ca57f88();
        param_6[0x130] = 0;
        param_6[0x131] = 0;
        param_6[0x132] = 0;
        param_6[0x133] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0x130) = iVar6;
        goto joined_r0x0c2cf8b0;
      }
      goto code_r0x0c2cf302;
    }
    goto FUN_0c2cebf6;
  case 0x32:
    FUN_0c2d1c04(param_5,0x2cbeffc4);
    goto FUN_0c2cebf6;
  case 0x33:
    FUN_0c2d1c04(param_5,0x2cbeffe8);
    goto FUN_0c2cebf6;
  case 0x34:
    param_6[0x1dc] = 1;
    param_6[0x1dd] = 0;
    param_6[0x1de] = 0;
    param_6[0x1df] = 0;
    goto FUN_0c2cebf6;
  case 0x36:
    param_6[0x1dc] = 2;
    param_6[0x1dd] = 0;
    param_6[0x1de] = 0;
    param_6[0x1df] = 0;
    goto FUN_0c2cebf6;
  case 0x3a:
    if (uVar14 == 0x61) {
      uVar18 = FUN_0c2da2c8(param_5,pbStack_68);
    }
    else {
      uVar18 = 0xf;
    }
    break;
  case 0x41:
    if (*(int *)(param_6 + 4) != 0) {
      FUN_0ca57f88();
      param_6[4] = 0;
      param_6[5] = 0;
      param_6[6] = 0;
      param_6[7] = 0;
    }
    if (pbStack_68 == (byte *)0x0) goto code_r0x0c2cf302;
    iVar6 = FUN_0ca4e878(pbStack_68);
    *(int *)(param_6 + 4) = iVar6;
joined_r0x0c2cf8b0:
    if (iVar6 == 0) goto code_r0x0c2ce920;
    goto FUN_0c2cebf6;
  case 0x42:
    param_6[0xf7] = bVar9;
    goto FUN_0c2cebf6;
  case 0x43:
    iVar6 = func_0x0c597140(pbStack_68,0x2cc47d74);
    if (iVar6 == 0) {
      param_6[0x25] = 1;
      param_6[0x40] = 0;
      param_6[0x41] = 0;
      param_6[0x42] = 0;
      param_6[0x43] = 0;
      param_6[0x44] = 0;
      param_6[0x45] = 0;
      param_6[0x46] = 0;
      param_6[0x47] = 0;
    }
    else {
      uVar18 = FUN_0c2d68e8(param_6 + 0x40,pbStack_68);
      if (uVar18 != 0) break;
      param_6[0x25] = 0;
    }
    param_6[0x24] = 1;
    goto FUN_0c2cebf6;
  case 0x44:
    if (*(int *)(param_6 + 0x7c) != 0) {
      FUN_0ca57f88();
      param_6[0x7c] = 0;
      param_6[0x7d] = 0;
      param_6[0x7e] = 0;
      param_6[0x7f] = 0;
    }
    if (pbStack_68 == (byte *)0x0) goto code_r0x0c2cf302;
    iVar6 = FUN_0ca4e878(pbStack_68);
    *(int *)(param_6 + 0x7c) = iVar6;
    if (iVar6 == 0) goto code_r0x0c2ce920;
    uVar18 = 0;
    break;
  case 0x45:
    switch(uVar14) {
    case 0:
      FUN_0c2ce0f4(pbStack_68,param_6 + 0x134,param_6 + 0x174);
      goto code_r0x0c2ced30;
    default:
      uVar18 = 2;
      goto code_r0x0c2ce654;
    case 0x30:
      if (*(int *)(param_6 + 0x170) != 0) {
        FUN_0ca57f88();
        param_6[0x170] = 0;
        param_6[0x171] = 0;
        param_6[0x172] = 0;
        param_6[0x173] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0x170) = iVar6;
joined_r0x0c2d0474:
        if (iVar6 == 0) goto code_r0x0c2ce920;
        goto code_r0x0c2d01ce;
      }
      break;
    case 0x31:
      if (*(int *)(param_6 + 0x178) != 0) {
        FUN_0ca57f88();
        param_6[0x178] = 0;
        param_6[0x179] = 0;
        param_6[0x17a] = 0;
        param_6[0x17b] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0x178) = iVar6;
        goto joined_r0x0c2d0474;
      }
      break;
    case 0x32:
      if (*(int *)(param_6 + 0x128) != 0) {
        FUN_0ca57f88();
        param_6[0x128] = 0;
        param_6[0x129] = 0;
        param_6[0x12a] = 0;
        param_6[299] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0x128) = iVar6;
        goto joined_r0x0c2d0474;
      }
      break;
    case 0x33:
      if (*(int *)(param_6 + 0x158) != 0) {
        FUN_0ca57f88();
        param_6[0x158] = 0;
        param_6[0x159] = 0;
        param_6[0x15a] = 0;
        param_6[0x15b] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0x158) = iVar6;
        goto joined_r0x0c2d0474;
      }
      break;
    case 0x34:
      if (cRam2010193a != '\0') {
        param_6[0x289] = bVar9;
        goto code_r0x0c2d01ce;
      }
      goto FUN_0c2cebf6;
    case 0x35:
      if (*(int *)(param_6 + 0xb4) != 0) {
        FUN_0ca57f88();
        param_6[0xb4] = 0;
        param_6[0xb5] = 0;
        param_6[0xb6] = 0;
        param_6[0xb7] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0xb4) = iVar6;
        goto joined_r0x0c2d0474;
      }
      break;
    case 0x36:
      if (*(int *)(param_6 + 0x148) != 0) {
        FUN_0ca57f88();
        param_6[0x148] = 0;
        param_6[0x149] = 0;
        param_6[0x14a] = 0;
        param_6[0x14b] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0x148) = iVar6;
        goto joined_r0x0c2d0474;
      }
      break;
    case 0x37:
      if (*(int *)(param_6 + 0x150) != 0) {
        FUN_0ca57f88();
        param_6[0x150] = 0;
        param_6[0x151] = 0;
        param_6[0x152] = 0;
        param_6[0x153] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0x150) = iVar6;
        goto joined_r0x0c2d0474;
      }
      break;
    case 0x38:
      param_6[0x1b3] = bVar9;
      goto code_r0x0c2d01ce;
    case 0x39:
      param_6[0x1d8] = 1;
      param_6[0x1d9] = 0;
      param_6[0x1da] = 0;
      param_6[0x1db] = 0;
      goto code_r0x0c2d01ce;
    case 0x41:
      if (uStack_7c == 0) {
        *(uint *)(param_6 + 0x238) = *(uint *)(param_6 + 0x238) & 0xfffffffe;
        goto code_r0x0c2d01ce;
      }
      *(uint *)(param_6 + 0x238) = *(uint *)(param_6 + 0x238) | 1;
      goto FUN_0c2cebf6;
    case 0x42:
      if (uStack_7c == 0) {
        *(uint *)(param_6 + 0x238) = *(uint *)(param_6 + 0x238) & 0xfffffffb;
        goto code_r0x0c2d01ce;
      }
      *(uint *)(param_6 + 0x238) = *(uint *)(param_6 + 0x238) | 4;
      goto FUN_0c2cebf6;
    case 0x43:
      if (*(int *)(param_6 + 0x18c) != 0) {
        FUN_0ca57f88();
        param_6[0x18c] = 0;
        param_6[0x18d] = 0;
        param_6[0x18e] = 0;
        param_6[399] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0x18c) = iVar6;
        goto joined_r0x0c2d0474;
      }
      break;
    case 0x44:
      if (*(int *)(param_6 + 400) != 0) {
        FUN_0ca57f88();
        param_6[400] = 0;
        param_6[0x191] = 0;
        param_6[0x192] = 0;
        param_6[0x193] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 400) = iVar6;
        if (iVar6 != 0) goto code_r0x0c2cf820;
        goto code_r0x0c2ce920;
      }
      break;
    case 0x45:
      if (*(int *)(param_6 + 0x19c) != 0) {
        FUN_0ca57f88();
        param_6[0x19c] = 0;
        param_6[0x19d] = 0;
        param_6[0x19e] = 0;
        param_6[0x19f] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0x19c) = iVar6;
        goto joined_r0x0c2d0474;
      }
      break;
    case 0x46:
      if (*(int *)(param_6 + 0x184) != 0) {
        FUN_0ca57f88();
        param_6[0x184] = 0;
        param_6[0x185] = 0;
        param_6[0x186] = 0;
        param_6[0x187] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878();
        *(int *)(param_6 + 0x184) = iVar6;
        if (iVar6 != 0) goto code_r0x0c2cec18;
        goto code_r0x0c2ce920;
      }
      break;
    case 0x47:
      param_6[0x28c] = bVar9;
      goto code_r0x0c2ce7d2;
    case 0x48:
      param_6[0x28d] = bVar9;
      goto code_r0x0c2ce7d2;
    case 0x4f:
      if (cRam2010193a != '\0') {
        param_6[0x28f] = bVar9;
      }
      goto FUN_0c2cebf6;
    case 0x50:
      if (*(int *)(param_6 + 0x160) != 0) {
        FUN_0ca57f88();
        param_6[0x160] = 0;
        param_6[0x161] = 0;
        param_6[0x162] = 0;
        param_6[0x163] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0x160) = iVar6;
        goto joined_r0x0c2cf8b0;
      }
      break;
    case 0x51:
      param_6[0x1b6] = 1;
      goto FUN_0c2cebf6;
    case 0x53:
      if (cRam2010193a != '\0') {
        param_6[0x28b] = 1;
        goto code_r0x0c2cf6f8;
      }
      goto FUN_0c2cebf6;
    case 0x61:
      if (*(int *)(param_6 + 0x144) != 0) {
        FUN_0ca57f88();
        param_6[0x144] = 0;
        param_6[0x145] = 0;
        param_6[0x146] = 0;
        param_6[0x147] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0x144) = iVar6;
        goto joined_r0x0c2cf8b0;
      }
      break;
    case 0x62:
      if (*(int *)(param_6 + 0x13c) != 0) {
        FUN_0ca57f88();
        param_6[0x13c] = 0;
        param_6[0x13d] = 0;
        param_6[0x13e] = 0;
        param_6[0x13f] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0x13c) = iVar6;
joined_r0x0c2cf4f6:
        if (iVar6 == 0) goto code_r0x0c2ce920;
        goto code_r0x0c2ce7d2;
      }
      break;
    case 99:
      if (*(int *)(param_6 + 0x164) != 0) {
        FUN_0ca57f88();
        param_6[0x164] = 0;
        param_6[0x165] = 0;
        param_6[0x166] = 0;
        param_6[0x167] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0x164) = iVar6;
        goto joined_r0x0c2cf4f6;
      }
      break;
    case 100:
      if (*(int *)(param_6 + 0x16c) != 0) {
        FUN_0ca57f88();
        param_6[0x16c] = 0;
        param_6[0x16d] = 0;
        param_6[0x16e] = 0;
        param_6[0x16f] = 0;
      }
      if (pbStack_68 == (byte *)0x0) break;
      iVar6 = FUN_0ca4e878(pbStack_68);
      *(int *)(param_6 + 0x16c) = iVar6;
      if (iVar6 == 0) goto code_r0x0c2ce920;
      uVar18 = 0;
      goto code_r0x0c2ce654;
    case 0x65:
      if (*(int *)(param_6 + 0x174) != 0) {
        FUN_0ca57f88();
        param_6[0x174] = 0;
        param_6[0x175] = 0;
        param_6[0x176] = 0;
        param_6[0x177] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0x174) = iVar6;
        goto joined_r0x0c2cf4f6;
      }
      break;
    case 0x66:
      if (*(int *)(param_6 + 0x188) != 0) {
        FUN_0ca57f88();
        param_6[0x188] = 0;
        param_6[0x189] = 0;
        param_6[0x18a] = 0;
        param_6[0x18b] = 0;
      }
      if (pbStack_68 == (byte *)0x0) goto FUN_0c2cebf6;
      iVar6 = FUN_0ca4e878(pbStack_68);
      *(int *)(param_6 + 0x188) = iVar6;
      if (iVar6 == 0) goto code_r0x0c2ce920;
      iVar6 = FUN_0c2be414(iVar6,0x2cc6ebdc);
      if (iVar6 != 0) {
        iVar6 = 1;
      }
      uVar18 = iVar6 << 3;
      goto code_r0x0c2ce654;
    case 0x67:
      if (*(int *)(param_6 + 0x14c) != 0) {
        FUN_0ca57f88();
        param_6[0x14c] = 0;
        param_6[0x14d] = 0;
        param_6[0x14e] = 0;
        param_6[0x14f] = 0;
      }
      if (pbStack_68 == (byte *)0x0) break;
      iVar6 = FUN_0ca4e878(pbStack_68);
      *(int *)(param_6 + 0x14c) = iVar6;
      if (iVar6 == 0) goto code_r0x0c2ce920;
code_r0x0c2cf7cc:
      uVar18 = 0;
      goto code_r0x0c2ce654;
    case 0x68:
      if (*(int *)(param_6 + 0x17c) != 0) {
        FUN_0ca57f88();
        param_6[0x17c] = 0;
        param_6[0x17d] = 0;
        param_6[0x17e] = 0;
        param_6[0x17f] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0x17c) = iVar6;
        goto joined_r0x0c2cf4f6;
      }
      break;
    case 0x69:
      if (*(int *)(param_6 + 0x180) != 0) {
        FUN_0ca57f88();
        param_6[0x180] = 0;
        param_6[0x181] = 0;
        param_6[0x182] = 0;
        param_6[0x183] = 0;
      }
      if (pbStack_68 == (byte *)0x0) {
        uVar18 = 4;
      }
      else {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0x180) = iVar6;
        if (iVar6 == 0) goto code_r0x0c2ce920;
        iVar6 = func_0x0c5975d8();
        iVar6 = iVar6 + -0x20;
        if (iVar6 != 0) {
          iVar6 = 1;
        }
        uVar18 = iVar6 << 2;
      }
      goto code_r0x0c2ce654;
    case 0x6a:
      if (*(int *)(param_6 + 0x154) != 0) {
        FUN_0ca57f88();
        param_6[0x154] = 0;
        param_6[0x155] = 0;
        param_6[0x156] = 0;
        param_6[0x157] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0x154) = iVar6;
        goto joined_r0x0c2cf4f6;
      }
      break;
    case 0x6b:
      if (cRam20101939 == '\0') {
        uVar18 = 0xc;
      }
      else {
        if (*(int *)(param_6 + 0xb8) != 0) {
          FUN_0ca57f88();
          param_6[0xb8] = 0;
          param_6[0xb9] = 0;
          param_6[0xba] = 0;
          param_6[0xbb] = 0;
        }
        if (pbStack_68 == (byte *)0x0) break;
        iVar6 = FUN_0ca4e878();
        *(int *)(param_6 + 0xb8) = iVar6;
        if (iVar6 == 0) goto code_r0x0c2ce920;
        uVar18 = 0;
      }
      goto code_r0x0c2ce654;
    case 0x6c:
      if (cRam20101939 != '\0') {
        if (*(int *)(param_6 + 0xbc) != 0) {
          FUN_0ca57f88();
          param_6[0xbc] = 0;
          param_6[0xbd] = 0;
          param_6[0xbe] = 0;
          param_6[0xbf] = 0;
        }
        if (pbStack_68 != (byte *)0x0) {
          iVar6 = FUN_0ca4e878(pbStack_68);
          *(int *)(param_6 + 0xbc) = iVar6;
          if (iVar6 == 0) goto code_r0x0c2ce920;
          goto code_r0x0c2ce7e0;
        }
        break;
      }
      uVar18 = 0xc;
      goto code_r0x0c2ce654;
    case 0x6d:
      if (cRam20101939 == '\0') {
        uVar18 = 0xc;
      }
      else {
        if (*(int *)(param_6 + 0xc0) != 0) {
          FUN_0ca57f88();
          param_6[0xc0] = 0;
          param_6[0xc1] = 0;
          param_6[0xc2] = 0;
          param_6[0xc3] = 0;
        }
        if (pbStack_68 != (byte *)0x0) {
          iVar6 = FUN_0ca4e878(pbStack_68);
          *(int *)(param_6 + 0xc0) = iVar6;
          if (iVar6 == 0) goto code_r0x0c2ce920;
        }
        iVar6 = FUN_0c2be414(*(undefined4 *)(param_6 + 0xc0),0x2cbf1a38);
        if (iVar6 != 0) goto FUN_0c2cebf6;
        uVar18 = 0xc;
      }
      goto code_r0x0c2ce654;
    case 0x6e:
      if (cRam2010193a != '\0') {
        param_6[0x288] = bVar9;
      }
      goto FUN_0c2cebf6;
    case 0x6f:
      if (cRam2010193a != '\0') {
        param_6[0x28e] = bVar9;
      }
      goto FUN_0c2cebf6;
    case 0x70:
      if (*(int *)(param_6 + 0x15c) != 0) {
        FUN_0ca57f88();
        param_6[0x15c] = 0;
        param_6[0x15d] = 0;
        param_6[0x15e] = 0;
        param_6[0x15f] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0x15c) = iVar6;
        goto joined_r0x0c2cf8b0;
      }
      break;
    case 0x71:
      param_6[0x1b5] = 1;
      goto FUN_0c2cebf6;
    case 0x72:
      param_6[0x29d] = 1;
      goto FUN_0c2cebf6;
    case 0x73:
      if (cRam2010193a != '\0') {
        param_6[0x28a] = 1;
      }
      goto FUN_0c2cebf6;
    case 0x74:
      param_6[0x245] = 1;
      goto FUN_0c2cebf6;
    case 0x75:
      if (cRam20101939 == '\0') {
        uVar18 = 0xc;
      }
      else {
        if (*(int *)(param_6 + 0xc4) != 0) {
          FUN_0ca57f88();
          param_6[0xc4] = 0;
          param_6[0xc5] = 0;
          param_6[0xc6] = 0;
          param_6[199] = 0;
        }
        if (pbStack_68 == (byte *)0x0) break;
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0xc4) = iVar6;
        if (iVar6 == 0) goto code_r0x0c2ce920;
        uVar18 = 0;
      }
      goto code_r0x0c2ce654;
    case 0x76:
      if (cRam20101939 == '\0') {
        uVar18 = 0xc;
      }
      else {
        if (*(int *)(param_6 + 200) != 0) {
          FUN_0ca57f88();
          param_6[200] = 0;
          param_6[0xc9] = 0;
          param_6[0xca] = 0;
          param_6[0xcb] = 0;
        }
        if (pbStack_68 == (byte *)0x0) break;
        iVar6 = FUN_0ca4e878();
        *(int *)(param_6 + 200) = iVar6;
        if (iVar6 == 0) goto code_r0x0c2ce920;
        uVar18 = 0;
      }
      goto code_r0x0c2ce654;
    case 0x77:
      if (cRam20101939 == '\0') {
        uVar18 = 0xc;
      }
      else {
        if (*(int *)(param_6 + 0xcc) != 0) {
          FUN_0ca57f88();
          param_6[0xcc] = 0;
          param_6[0xcd] = 0;
          param_6[0xce] = 0;
          param_6[0xcf] = 0;
        }
        if (pbStack_68 != (byte *)0x0) {
          iVar6 = FUN_0ca4e878(pbStack_68);
          *(int *)(param_6 + 0xcc) = iVar6;
          if (iVar6 == 0) goto code_r0x0c2ce920;
        }
        iVar6 = FUN_0c2be414(*(undefined4 *)(param_6 + 0xcc),0x2cbf1a38);
        if (iVar6 != 0) goto code_r0x0c2d01ce;
        uVar18 = 0xc;
      }
      goto code_r0x0c2ce654;
    case 0x78:
      FUN_0c2ce0f4(pbStack_68,param_6 + 0x138,param_6 + 0x178);
code_r0x0c2d01ce:
      uVar18 = 0;
      goto code_r0x0c2ce654;
    case 0x79:
      if (*(int *)(param_6 + 0x140) != 0) {
        FUN_0ca57f88();
        param_6[0x140] = 0;
        param_6[0x141] = 0;
        param_6[0x142] = 0;
        param_6[0x143] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0x140) = iVar6;
        goto joined_r0x0c2d0474;
      }
      break;
    case 0x7a:
      if (*(int *)(param_6 + 0x168) != 0) {
        FUN_0ca57f88();
        param_6[0x168] = 0;
        param_6[0x169] = 0;
        param_6[0x16a] = 0;
        param_6[0x16b] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0x168) = iVar6;
        goto joined_r0x0c2d0474;
      }
    }
code_r0x0c2cf302:
    pbStack_68 = (byte *)0x0;
    uVar18 = 0;
    break;
  case 0x46:
    iVar6 = FUN_0c2cdab8(param_6,pbStack_68,param_6 + 0x1f8,param_6 + 0x1fc,uVar14 == 0x73);
    if (iVar6 == 0) {
      iVar6 = FUN_0c2d18b0(param_6,3,param_6 + 0x210);
      if (iVar6 != 0) {
        iVar6 = 1;
      }
      uVar18 = iVar6 << 2;
    }
    else {
      uVar18 = 4;
    }
    break;
  case 0x47:
    if (uVar14 != 0x61) {
      param_6[0x1b0] = bVar9;
      goto code_r0x0c2cedb2;
    }
    if (*(int *)(param_6 + 0x1a4) != 0) {
      FUN_0ca57f88();
      param_6[0x1a4] = 0;
      param_6[0x1a5] = 0;
      param_6[0x1a6] = 0;
      param_6[0x1a7] = 0;
    }
    if (pbStack_68 != (byte *)0x0) {
      iVar6 = FUN_0ca4e878(pbStack_68);
      *(int *)(param_6 + 0x1a4) = iVar6;
      goto joined_r0x0c2cf4f6;
    }
    goto code_r0x0c2cf302;
  case 0x48:
    if (*pbStack_68 != 0x40) {
      if (uVar14 == 0x70) {
        pbVar15 = param_6 + 500;
      }
      else {
        pbVar15 = param_6 + 0x1f0;
      }
      uVar18 = FUN_0c2d6938(pbVar15,pbStack_68);
      break;
    }
    pbVar15 = pbStack_68 + 1;
    iVar6 = func_0x0c597140(pbVar15,0x2cc47d74);
    if (iVar6 == 0) {
      iVar19 = FUN_0ca47eb0();
    }
    else {
      iVar19 = FUN_0ca46f2c(pbVar15,0x2cc4f8ec);
    }
    if (iVar19 == 0) {
      FUN_0c2d1c7c(param_5,0x2ccf4490,pbVar15);
      uVar18 = 0x15;
      break;
    }
    uVar18 = FUN_0c2d6374(auStack_50,&iStack_48,iVar19);
    if (uVar18 != 0) {
      if (iVar6 != 0) {
        FUN_0ca47014(iVar19);
      }
      break;
    }
    if (auStack_50[0] == 0) {
code_r0x0c2cfb82:
      if (iVar6 != 0) {
        FUN_0ca47014(iVar19);
      }
      goto code_r0x0c2ce7d2;
    }
    iVar12 = FUN_0ca4ebac(auStack_50[0],0x2ccf4404);
    if (iVar12 == 0) {
      FUN_0ca57f88(auStack_50[0],0);
      goto code_r0x0c2cfb82;
    }
    if (uVar14 == 0x70) {
      do {
        uVar18 = FUN_0c2d6938(param_6 + 500,iVar12);
        if (uVar18 != 0) goto code_r0x0c2d043e;
        iVar12 = FUN_0ca4ebac(0,0x2ccf4404);
      } while (iVar12 != 0);
    }
    else {
      do {
        uVar18 = FUN_0c2d6938(param_6 + 0x1f0,iVar12);
        if (uVar18 != 0) goto code_r0x0c2d043e;
        iVar12 = FUN_0ca4ebac(0,0x2ccf4404);
      } while (iVar12 != 0);
    }
    FUN_0ca57f88(auStack_50[0]);
    if (iVar6 == 0) goto code_r0x0c2ce7d2;
    uVar18 = 0;
    goto code_r0x0c2d048e;
  case 0x49:
    *(ushort *)(param_6 + 0xfb) = uStack_86;
    iVar6 = FUN_0c2d18b0(param_6,bVar3,param_6 + 0x210);
    if (iVar6 != 0) {
      iVar6 = 1;
    }
    uVar18 = iVar6 << 2;
    break;
  case 0x4a:
    param_6[0x278] = bVar9;
code_r0x0c2ced5e:
    uVar18 = 0;
    break;
  case 0x4b:
    iVar6 = FUN_0c2d6c00(pbStack_68,param_5);
    if (iVar6 == 0) goto code_r0x0c2ce84e;
    FUN_0c2d1c7c(param_5,0x2cbf005c,pbStack_68);
    uVar18 = 0x15;
    break;
  case 0x4c:
    param_6[0xfe] = bVar9;
    if (uVar14 != 0x74) goto code_r0x0c2ced30;
    param_6[0xff] = bVar9;
  case 0x71:
code_r0x0c2ce84e:
    uVar18 = 0;
    break;
  case 0x4d:
    if (uStack_7c == 0) goto code_r0x0c2ce84e;
    FUN_0c2d1c04(param_5,0x2cbf007c);
    uVar18 = 6;
    break;
  case 0x4e:
    if (bVar2) {
      bVar9 = bVar9 ^ 1;
    }
    else {
      bVar9 = 1;
    }
    param_6[0x1ad] = bVar9;
    goto code_r0x0c2ce84e;
  case 0x4f:
    if (uVar14 == 0x61) {
      *(uint *)(param_6 + 0x27c) = uStack_7c << 2;
    }
    else {
      if (uVar14 == 0x62) {
        if (*(int *)(param_6 + 0x78) != 0) {
          FUN_0ca57f88();
          param_6[0x78] = 0;
          param_6[0x79] = 0;
          param_6[0x7a] = 0;
          param_6[0x7b] = 0;
        }
        if (pbStack_68 != (byte *)0x0) {
          iVar6 = FUN_0ca4e878(pbStack_68);
          *(int *)(param_6 + 0x78) = iVar6;
          goto joined_r0x0c2cf3e6;
        }
        goto code_r0x0c2cf302;
      }
      if (uVar14 != 99) goto code_r0x0c2ce742;
      param_6[700] = bVar3;
    }
    goto code_r0x0c2ce84e;
  case 0x50:
    if (*(int *)(param_6 + 0x80) != 0) {
      FUN_0ca57f88();
      param_6[0x80] = 0;
      param_6[0x81] = 0;
      param_6[0x82] = 0;
      param_6[0x83] = 0;
    }
    if (pbStack_68 == (byte *)0x0) goto code_r0x0c2cf302;
    iVar6 = FUN_0ca4e878(pbStack_68);
    *(int *)(param_6 + 0x80) = iVar6;
    if (iVar6 == 0) goto code_r0x0c2ce920;
    uVar18 = 0;
    break;
  case 0x51:
    if (*pbStack_68 == 0x2b) {
      pbStack_68 = pbStack_68 + 1;
      uVar18 = FUN_0c2d6938(param_6 + 0x1cc,pbStack_68);
    }
    else if (*pbStack_68 == 0x2d) {
      pbStack_68 = pbStack_68 + 1;
      uVar18 = FUN_0c2d6938(param_6 + 0x1c8,pbStack_68);
    }
    else {
      uVar18 = FUN_0c2d6938(param_6 + 0x1c4,pbStack_68);
    }
    break;
  case 0x52:
    *param_6 = bVar9;
    goto code_r0x0c2ce84e;
  case 0x53:
    *param_5 = bVar9;
    goto code_r0x0c2ce84e;
  case 0x54:
    piVar10 = *(int **)(param_6 + 0x118);
    if (piVar10 != (int *)0x0) goto code_r0x0c2cec4c;
    piVar10 = *(int **)(param_6 + 0x108);
    *(int **)(param_6 + 0x118) = piVar10;
    while (piVar10 != (int *)0x0) {
code_r0x0c2cec4c:
      if (-1 < piVar10[4] << 0x1c) {
        iVar19 = *(int *)(param_6 + 0x118);
        if (iVar19 != 0) goto code_r0x0c2cec5a;
        break;
      }
      piVar10 = (int *)*piVar10;
      *(int **)(param_6 + 0x118) = piVar10;
    }
    iVar19 = FUN_0c2d62ac(param_6);
    *(int *)(param_6 + 0x118) = iVar19;
    if (iVar19 != 0) {
code_r0x0c2cec5a:
      uVar14 = *(uint *)(iVar19 + 0x10);
      *(uint *)(iVar19 + 0x10) = uVar14 | 8;
      if (*pbStack_68 != 0) {
        if (*(int *)(iVar19 + 0xc) != 0) {
          FUN_0ca57f88();
          *(undefined4 *)(iVar19 + 0xc) = 0;
        }
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(iVar19 + 0xc) = iVar6;
        goto joined_r0x0c2cf3e6;
      }
      *(uint *)(iVar19 + 0x10) = uVar14 | 0x18;
      goto code_r0x0c2ce84e;
    }
    uVar18 = 0xe;
    break;
  case 0x55:
    if (*(int *)(param_6 + 0xd0) != 0) {
      FUN_0ca57f88();
      param_6[0xd0] = 0;
      param_6[0xd1] = 0;
      param_6[0xd2] = 0;
      param_6[0xd3] = 0;
    }
    if (pbStack_68 == (byte *)0x0) goto code_r0x0c2cf302;
    iVar6 = FUN_0ca4e878(pbStack_68);
    *(int *)(param_6 + 0xd0) = iVar6;
    if (iVar6 == 0) goto code_r0x0c2ce920;
    uVar18 = 0;
    break;
  case 0x56:
    if (uStack_7c == 0) goto code_r0x0c2ce84e;
    uVar18 = 7;
    break;
  case 0x58:
    if (*(int *)(param_6 + 0x198) != 0) {
      FUN_0ca57f88();
      param_6[0x198] = 0;
      param_6[0x199] = 0;
      param_6[0x19a] = 0;
      param_6[0x19b] = 0;
    }
    if (pbStack_68 != (byte *)0x0) {
      iVar6 = FUN_0ca4e878(pbStack_68);
      *(int *)(param_6 + 0x198) = iVar6;
joined_r0x0c2cf3e6:
      if (iVar6 == 0) goto code_r0x0c2ce920;
      goto code_r0x0c2ce84e;
    }
    goto code_r0x0c2cf302;
  case 0x59:
    uVar18 = FUN_0c2d64dc(param_6 + 0x98,pbStack_68);
    if (uVar18 == 0) {
      if (*(int *)(param_6 + 0x9c) == 0) {
        param_6[0x9c] = 0x1e;
        param_6[0x9d] = 0;
        param_6[0x9e] = 0;
        param_6[0x9f] = 0;
      }
      goto code_r0x0c2ce84e;
    }
    break;
  case 0x5a:
    if (uVar14 == 0x62) {
      uVar18 = FUN_0c2d64dc(&iStack_48,pbStack_68);
      if (uVar18 == 0) {
        if (iStack_48 < 0x12d) {
          iVar6 = iStack_48;
          if (iStack_48 < 1) {
            iVar6 = 0x32;
          }
          *(short *)(param_5 + 0x22) = (short)iVar6;
        }
        else {
          param_5[0x22] = 0x2c;
          param_5[0x23] = 1;
        }
      }
    }
    else {
      if (uVar14 != 99) {
        if (uVar14 == 0) {
          param_5[0x20] = bVar9;
          goto code_r0x0c2cec18;
        }
        goto code_r0x0c2ce84e;
      }
      param_5[0x24] = bVar9;
      uVar18 = 0;
    }
    break;
  case 0x61:
    param_6[0xf6] = bVar9;
    goto FUN_0c2cebf6;
  case 0x62:
    if (uVar14 == 0x61) {
      if (cRam20101944 != '\0') {
        if (*(int *)(param_6 + 0x14) != 0) {
          FUN_0ca57f88();
          param_6[0x14] = 0;
          param_6[0x15] = 0;
          param_6[0x16] = 0;
          param_6[0x17] = 0;
        }
        if (pbStack_68 != (byte *)0x0) {
          iVar6 = FUN_0ca4e878(pbStack_68);
          *(int *)(param_6 + 0x14) = iVar6;
          if (iVar6 == 0) goto code_r0x0c2ce920;
          goto code_r0x0c2cf46c;
        }
        goto code_r0x0c2cf302;
      }
      uVar18 = 0xc;
    }
    else if (uVar14 == 0x62) {
      if (cRam20101942 != '\0') {
        if (*(int *)(param_6 + 0x18) != 0) {
          FUN_0ca57f88();
          param_6[0x18] = 0;
          param_6[0x19] = 0;
          param_6[0x1a] = 0;
          param_6[0x1b] = 0;
        }
        if (pbStack_68 != (byte *)0x0) {
          iVar6 = FUN_0ca4e878(pbStack_68);
          *(int *)(param_6 + 0x18) = iVar6;
          goto joined_r0x0c2cf8b0;
        }
        goto code_r0x0c2cf302;
      }
      uVar18 = 0xc;
    }
    else {
      if (*pbStack_68 == 0x40) {
        pbStack_68 = pbStack_68 + 1;
      }
      else {
        iVar6 = FUN_0ca4edf8(pbStack_68,0x3d);
        if (iVar6 != 0) {
          uVar18 = FUN_0c2d6938(param_6 + 8,pbStack_68);
          break;
        }
      }
      uVar18 = FUN_0c2d6938(param_6 + 0x10,pbStack_68);
    }
    break;
  case 99:
    if (*(int *)(param_6 + 0xc) != 0) {
      FUN_0ca57f88();
      param_6[0xc] = 0;
      param_6[0xd] = 0;
      param_6[0xe] = 0;
      param_6[0xf] = 0;
    }
    if (pbStack_68 != (byte *)0x0) {
      iVar6 = FUN_0ca4e878(pbStack_68);
      *(int *)(param_6 + 0xc) = iVar6;
      goto joined_r0x0c2cf8b0;
    }
    goto code_r0x0c2cf302;
  case 100:
    iStack_60 = 0;
    uStack_5c = 0;
    if (uVar14 == 0x67) {
      FUN_0c29e2c0(&iStack_48,100000);
      if (*pbStack_68 == 0x2b) {
        auStack_50[0] = FUN_0ca4e878(pbStack_68 + 1);
        if (auStack_50[0] != 0) goto code_r0x0c2cf5fa;
code_r0x0c2cf61c:
        uVar18 = 0xe;
      }
      else {
        uVar18 = FUN_0c2ce200(param_5,pbStack_68,auStack_50,&uStack_5c);
        if (uVar18 != 0) break;
code_r0x0c2cf5fa:
        uVar14 = auStack_50[0];
        if (*(int *)(param_6 + 0x5c) != 0) {
          iVar6 = FUN_0c29e4a8(&iStack_48,0x2cbf000c,*(int *)(param_6 + 0x5c),auStack_50[0]);
          FUN_0ca57f88(uVar14);
          if (iVar6 != 0) goto code_r0x0c2cf61c;
          FUN_0ca57f88(*(undefined4 *)(param_6 + 0x5c));
          uVar14 = FUN_0c29e4d4(&iStack_48);
        }
        *(uint *)(param_6 + 0x5c) = uVar14;
        uVar18 = 0;
      }
    }
    else {
      if (uVar14 == 0x65) {
        uVar18 = FUN_0c2ce200(param_5,pbStack_68,&iStack_60,&uStack_5c);
        if (uVar18 != 0) break;
      }
      else {
        if ((*pbStack_68 == 0x40) && (uVar14 != 0x72)) {
          pbStack_68 = pbStack_68 + 1;
          iVar6 = func_0x0c597140(0x2cc47d74,pbStack_68);
          if (iVar6 == 0) {
            iVar6 = FUN_0ca47eb0();
          }
          else {
            iVar6 = FUN_0ca46f2c(pbStack_68,0x2ccd8730);
            if (iVar6 == 0) {
              FUN_0c2d1c7c(param_5,0x2ccf4490,pbStack_68);
              uVar18 = 0x15;
              break;
            }
          }
          if ((uVar14 & 0xfb) == 0x62) {
            uVar18 = FUN_0c2d6374(&iStack_60,&uStack_5c,iVar6);
          }
          else {
            uVar18 = FUN_0c2d62e4(&iStack_60,iVar6);
            if (iStack_60 != 0) {
              uStack_5c = func_0x0c5975d8();
            }
          }
          if (iVar6 != 0) {
            iVar19 = FUN_0ca47eb0(0);
            if (iVar6 != iVar19) {
              FUN_0ca47014(iVar6);
            }
          }
          if (uVar18 != 0) break;
          if (iStack_60 == 0) {
            iStack_60 = FUN_0ca4e878(0x2ccef414);
            if (iStack_60 == 0) {
              uVar18 = 0xe;
              break;
            }
          }
        }
        else {
          iStack_60 = FUN_0ca4e878(pbStack_68);
          if (iStack_60 == 0) goto code_r0x0c2ce920;
          uStack_5c = func_0x0c5975d8();
        }
        if (uVar14 == 0x66) {
          param_6[0x1bf] = 1;
        }
      }
      iVar6 = *(int *)(param_6 + 0x48);
      if (iVar6 == 0) {
        *(int *)(param_6 + 0x48) = iStack_60;
        uVar20 = FUN_0c2ca56c(uStack_5c);
        *(undefined8 *)(param_6 + 0x50) = uVar20;
      }
      else {
        iVar12 = *(int *)(param_6 + 0x50);
        iVar19 = FUN_0c2ca56c(uStack_5c);
        iVar19 = FUN_0ca57fd4(iVar19 + iVar12 + 2);
        *(int *)(param_6 + 0x48) = iVar19;
        if (iVar19 == 0) {
          FUN_0ca57f88(iVar6);
          FUN_0ca57f88(iStack_60);
          uVar18 = 0xe;
          break;
        }
        func_0x0c595e30(iVar19,iVar6,iVar12);
        if (uVar14 == 0x66) {
          func_0x0c595e30(*(int *)(param_6 + 0x48) + iVar12,iStack_60,uStack_5c);
          *(undefined1 *)(*(int *)(param_6 + 0x48) + iVar12 + uStack_5c) = 0;
          iVar12 = uStack_5c + *(uint *)(param_6 + 0x50);
          iVar19 = *(int *)(param_6 + 0x54) + (uint)CARRY4(uStack_5c,*(uint *)(param_6 + 0x50));
        }
        else {
          *(undefined1 *)(*(int *)(param_6 + 0x48) + iVar12) = 0x26;
          func_0x0c595e30(*(int *)(param_6 + 0x48) + iVar12 + 1,iStack_60,uStack_5c);
          *(undefined1 *)(*(int *)(param_6 + 0x48) + iVar12 + uStack_5c + 1) = 0;
          iVar12 = uStack_5c + 1 + *(uint *)(param_6 + 0x50);
          iVar19 = *(int *)(param_6 + 0x54) + (uint)CARRY4(uStack_5c + 1,*(uint *)(param_6 + 0x50));
        }
        *(int *)(param_6 + 0x50) = iVar12;
        *(int *)(param_6 + 0x54) = iVar19;
        FUN_0ca57f88(iVar6);
        FUN_0ca57f88(iStack_60);
      }
      uVar18 = 0;
    }
    break;
  case 0x65:
    puVar7 = (undefined1 *)FUN_0ca4ea60(pbStack_68,0x2cbf0014);
    if (puVar7 == (undefined1 *)0x0) {
      param_6[0xf8] = 0;
    }
    else {
      param_6[0xf8] = 1;
      *puVar7 = 0;
    }
    if (*pbStack_68 != 0) {
      if (*(int *)(param_6 + 0x58) != 0) {
        FUN_0ca57f88();
        param_6[0x58] = 0;
        param_6[0x59] = 0;
        param_6[0x5a] = 0;
        param_6[0x5b] = 0;
      }
      iVar6 = FUN_0ca4e878(pbStack_68);
      *(int *)(param_6 + 0x58) = iVar6;
      goto joined_r0x0c2cf8b0;
    }
    if (*(int *)(param_6 + 0x58) == 0) goto code_r0x0c2ce84e;
    FUN_0ca57f88();
    param_6[0x58] = 0;
    param_6[0x59] = 0;
    param_6[0x5a] = 0;
    param_6[0x5b] = 0;
code_r0x0c2cea1a:
    uVar18 = 0;
    break;
  case 0x66:
    switch(uVar14) {
    case 0x61:
      param_5[0x18] = bVar9;
      uVar14 = (uint)param_6[0xf9];
      break;
    case 0x62:
      param_5[0x19] = bVar9;
      uVar14 = (uint)param_6[0xf9];
      break;
    case 99:
      param_6[0xec] = bVar9;
      uVar14 = (uint)param_6[0xf9];
      break;
    case 100:
      param_6[0xfa] = bVar9;
      uVar14 = (uint)param_6[0xf9];
      break;
    case 0x65:
      param_6[0x308] = bVar9;
      uVar14 = (uint)param_6[0xf9];
      break;
    default:
      param_6[0xf9] = bVar9;
      uVar14 = uStack_7c;
    }
    if (uVar14 == 0) goto code_r0x0c2ce7d2;
    if (param_6[0xfa] == 0) goto code_r0x0c2cea1a;
    FUN_0c2d1c7c(*(undefined4 *)(param_6 + 0x2c0),0x2cbf001c);
    uVar18 = 4;
    break;
  case 0x67:
    param_6[0x1af] = bVar9;
    uVar18 = 0;
    break;
  case 0x68:
    if (uStack_7c != 0) {
      if (pbStack_68 == (byte *)0x0) {
        uVar18 = 5;
      }
      else {
        iVar6 = FUN_0ca4e878();
        if (iVar6 == 0) {
          uVar18 = 0xe;
        }
        else {
          uVar18 = 5;
        }
        *(int *)(param_5 + 0x28) = iVar6;
      }
    }
    break;
  case 0x69:
    param_6[0xfb] = bVar9;
    goto code_r0x0c2ce84e;
  case 0x6a:
    param_6[0x1c] = bVar9;
    uVar18 = 0;
    break;
  case 0x6b:
    if (uVar14 == 100) {
      param_6[0x1b2] = bVar9;
    }
    else {
      param_6[0x1b1] = bVar9;
    }
    goto code_r0x0c2ce84e;
  case 0x6c:
    param_6[0xfd] = bVar9;
    goto code_r0x0c2ce7d2;
  case 0x6d:
    uVar18 = FUN_0c2d65a0(param_6 + 0x60,pbStack_68);
    break;
  case 0x6e:
    if (uVar14 != 0x65) {
      if (uVar14 == 0x6f) {
        param_6[0x100] = bVar9;
      }
      else {
        param_6[0x101] = bVar9;
      }
      goto code_r0x0c2ce84e;
    }
    if (*(int *)(param_6 + 0x104) != 0) {
      FUN_0ca57f88();
      param_6[0x104] = 0;
      param_6[0x105] = 0;
      param_6[0x106] = 0;
      param_6[0x107] = 0;
    }
    if (pbStack_68 != (byte *)0x0) {
      iVar6 = FUN_0ca4e878(pbStack_68);
      *(int *)(param_6 + 0x104) = iVar6;
      if (iVar6 == 0) goto code_r0x0c2ce920;
      goto code_r0x0c2cf49c;
    }
    goto code_r0x0c2cf302;
  case 0x6f:
code_r0x0c2ce742:
    piVar10 = *(int **)(param_6 + 0x114);
    if (piVar10 != (int *)0x0) goto code_r0x0c2ce77c;
    piVar10 = *(int **)(param_6 + 0x108);
    *(int **)(param_6 + 0x114) = piVar10;
    while (piVar10 != (int *)0x0) {
code_r0x0c2ce77c:
      if (-1 < piVar10[4] << 0x1f) {
        iVar6 = *(int *)(param_6 + 0x114);
        if (iVar6 != 0) goto code_r0x0c2ce78a;
        break;
      }
      piVar10 = (int *)*piVar10;
      *(int **)(param_6 + 0x114) = piVar10;
    }
    if ((uStack_7c != 0) || (*(int *)(param_6 + 0x27c) != 0)) {
      iVar6 = FUN_0c2d62ac(param_6);
      *(int *)(param_6 + 0x114) = iVar6;
      if (iVar6 == 0) {
        uVar18 = 0xe;
        break;
      }
code_r0x0c2ce78a:
      if (bVar11 == 0x6f) {
        if (*pbStack_68 == 0) {
          FUN_0c2d1c04(param_5,0x2cbf00a8);
          uVar18 = 4;
          break;
        }
        if (*(int *)(iVar6 + 8) != 0) {
          FUN_0ca57f88();
          *(undefined4 *)(iVar6 + 8) = 0;
        }
        iVar19 = FUN_0ca4e878(pbStack_68);
        *(int *)(iVar6 + 8) = iVar19;
        if (iVar19 == 0) goto code_r0x0c2ce920;
        uVar14 = *(uint *)(iVar6 + 0x10) & 0xfffffffb;
      }
      else {
        *(undefined4 *)(iVar6 + 8) = 0;
        if (uStack_7c == 0) {
          uVar14 = *(uint *)(iVar6 + 0x10) & 0xfffffffb;
        }
        else {
          uVar14 = *(uint *)(iVar6 + 0x10) | 4;
        }
      }
      *(uint *)(iVar6 + 0x10) = uVar14 | 1;
    }
    goto code_r0x0c2ce84e;
  case 0x70:
    param_6[0xf5] = bVar9;
    goto code_r0x0c2ce84e;
  case 0x72:
    uVar14 = (uint)*pbStack_68;
    pbVar15 = pbStack_68;
    if (uVar14 - 0x30 < 10) {
      iVar6 = FUN_0ca4edf8(pbStack_68,0x2d);
      if (iVar6 == 0) {
        iVar6 = FUN_0c2be6b0(pbStack_68,0,10,auStack_50);
        if (iVar6 == 0) {
          FUN_0c2d1c04(param_5,0x2cbf00e0);
          FUN_0c2b0b2c(&iStack_48,0x20,0x2cbedd70);
          FUN_0ca57f88(*(undefined4 *)(param_6 + 0x94));
          iVar6 = FUN_0ca4e878(&iStack_48);
          *(int *)(param_6 + 0x94) = iVar6;
          uVar18 = 0xe;
          if (iVar6 != 0) goto code_r0x0c2ce84e;
        }
        else {
          FUN_0c2d1c04(param_5,0x2cbf00c8);
          uVar18 = 4;
        }
        break;
      }
      uVar14 = (uint)*pbStack_68;
    }
    while (uVar14 != 0) {
      if ((9 < uVar14 - 0x30) && (1 < uVar14 - 0x2c)) {
        FUN_0c2d1c04(param_5,0x2cbf012c);
        break;
      }
      uVar14 = (uint)pbVar15[1];
      pbVar15 = pbVar15 + 1;
    }
    if (*(int *)(param_6 + 0x94) != 0) {
      FUN_0ca57f88();
      param_6[0x94] = 0;
      param_6[0x95] = 0;
      param_6[0x96] = 0;
      param_6[0x97] = 0;
    }
    iVar6 = FUN_0ca4e878(pbStack_68);
    *(int *)(param_6 + 0x94) = iVar6;
    if (iVar6 != 0) goto code_r0x0c2cedb2;
code_r0x0c2ce920:
    uVar18 = 0xe;
    goto LAB_0c2ce678;
  case 0x73:
    param_5[1] = bVar9;
code_r0x0c2ce7e0:
    uVar18 = 0;
    break;
  case 0x74:
    uVar18 = FUN_0c2d6938(param_6 + 0x204,pbStack_68);
    break;
  case 0x75:
    if (*(int *)(param_6 + 0xb0) != 0) {
      FUN_0ca57f88();
      param_6[0xb0] = 0;
      param_6[0xb1] = 0;
      param_6[0xb2] = 0;
      param_6[0xb3] = 0;
    }
    if (pbStack_68 != (byte *)0x0) {
      iVar6 = FUN_0ca4e878(pbStack_68);
      *(int *)(param_6 + 0xb0) = iVar6;
      goto joined_r0x0c2cf3e6;
    }
    goto code_r0x0c2cf302;
  case 0x76:
    if (uStack_7c == 0) {
      param_5[0xd] = 0;
    }
    else {
      FUN_0ca57f88(*(undefined4 *)(param_5 + 4));
      iVar6 = FUN_0ca4e878(0x2cc5ff28);
      *(int *)(param_5 + 4) = iVar6;
      if (iVar6 != 0) {
        if ((param_5[0xd] != 0) && (param_5[0xd] != 3)) {
          FUN_0c2d1c04(param_5,0x2cbf01c8);
        }
        param_5[0xd] = 3;
        goto code_r0x0c2ce84e;
      }
      uVar18 = 0xe;
    }
    break;
  case 0x77:
    if (*pbStack_68 != 0x40) {
      if (*(int *)(param_6 + 0x1c0) != 0) {
        FUN_0ca57f88();
        param_6[0x1c0] = 0;
        param_6[0x1c1] = 0;
        param_6[0x1c2] = 0;
        param_6[0x1c3] = 0;
      }
      iVar6 = FUN_0ca4e878(pbStack_68);
      *(int *)(param_6 + 0x1c0) = iVar6;
      goto joined_r0x0c2cf3e6;
    }
    pbStack_68 = pbStack_68 + 1;
    iVar6 = func_0x0c597140(0x2cc47d74,pbStack_68);
    if (iVar6 == 0) {
      iVar6 = FUN_0ca47eb0();
      FUN_0ca57f88(*(undefined4 *)(param_6 + 0x1c0));
      param_6[0x1c0] = 0;
      param_6[0x1c1] = 0;
      param_6[0x1c2] = 0;
      param_6[0x1c3] = 0;
      uVar18 = FUN_0c2d62e4(param_6 + 0x1c0,iVar6);
      pbVar15 = (byte *)0x2cbefe14;
      if (iVar6 != 0) goto code_r0x0c2cfb12;
    }
    else {
      iVar6 = FUN_0ca46f2c(pbStack_68,0x2cc4f8ec);
      if (iVar6 == 0) {
        FUN_0c2d1c7c(param_5,0x2ccf4490,pbStack_68);
        uVar18 = 0x15;
        break;
      }
      FUN_0ca57f88(*(undefined4 *)(param_6 + 0x1c0));
      param_6[0x1c0] = 0;
      param_6[0x1c1] = 0;
      param_6[0x1c2] = 0;
      param_6[0x1c3] = 0;
      uVar18 = FUN_0c2d62e4(param_6 + 0x1c0,iVar6);
      pbVar15 = pbStack_68;
code_r0x0c2cfb12:
      iVar19 = FUN_0ca47eb0(0);
      if (iVar6 != iVar19) {
        FUN_0ca47014(iVar6);
      }
    }
    if ((uVar18 == 0) && (*(int *)(param_6 + 0x1c0) == 0)) {
      FUN_0c2d1c04(param_5,0x2cbf0200,pbVar15);
    }
    break;
  case 0x78:
    if (uVar14 != 0x61) {
      if (*(int *)(param_6 + 0xd4) != 0) {
        FUN_0ca57f88();
        param_6[0xd4] = 0;
        param_6[0xd5] = 0;
        param_6[0xd6] = 0;
        param_6[0xd7] = 0;
      }
      if (pbStack_68 != (byte *)0x0) {
        iVar6 = FUN_0ca4e878(pbStack_68);
        *(int *)(param_6 + 0xd4) = iVar6;
        if (iVar6 == 0) goto code_r0x0c2ce920;
      }
      if (*(int *)(param_6 + 0xd8) != 3) {
        param_6[0xd8] = 0;
        param_6[0xd9] = 0;
        param_6[0xda] = 0;
        param_6[0xdb] = 0;
      }
      goto code_r0x0c2ce84e;
    }
    if (*(int *)(param_6 + 0x230) != 0) {
      FUN_0ca57f88();
      param_6[0x230] = 0;
      param_6[0x231] = 0;
      param_6[0x232] = 0;
      param_6[0x233] = 0;
    }
    if (pbStack_68 != (byte *)0x0) {
      iVar6 = FUN_0ca4e878(pbStack_68);
      *(int *)(param_6 + 0x230) = iVar6;
      goto joined_r0x0c2cf3e6;
    }
    goto code_r0x0c2cf302;
  case 0x79:
    uVar18 = FUN_0c2d64dc(param_6 + 0x9c,pbStack_68);
    if (uVar18 == 0) {
      if (*(int *)(param_6 + 0x98) != 0) goto code_r0x0c2ce84e;
      param_6[0x98] = 1;
      param_6[0x99] = 0;
      param_6[0x9a] = 0;
      param_6[0x9b] = 0;
    }
    break;
  case 0x7a:
    bVar11 = *pbStack_68;
    if (bVar11 == 0x2d) {
      pbStack_68 = pbStack_68 + 1;
      bVar9 = 2;
    }
    else if (bVar11 == 0x3d) {
      pbStack_68 = pbStack_68 + 1;
      bVar9 = 3;
    }
    else {
      bVar9 = 1;
      if (bVar11 == 0x2b) {
        pbStack_68 = pbStack_68 + 1;
      }
    }
    param_6[0x1e4] = bVar9;
    uVar20 = FUN_0ca4fa14(0);
    uStack_58 = uVar20;
    lVar21 = FUN_0c2b7374(pbStack_68,&uStack_58);
    *(longlong *)(param_6 + 0x1e8) = lVar21;
    if (lVar21 == -1) {
      iVar6 = FUN_0c2cc530(pbStack_68,param_5,&iStack_48);
      if (iVar6 == 0) {
        *(int *)(param_6 + 0x1e8) = iStack_48;
        *(uint *)(param_6 + 0x1ec) = uStack_44;
      }
      else {
        param_6[0x1e4] = 0;
        FUN_0c2d1c04(param_5,0x2cbf0214);
      }
    }
    uVar18 = 0;
  }
  goto code_r0x0c2ce654;
code_r0x0c2d043e:
  FUN_0ca57f88(auStack_50[0]);
  if (iVar6 != 0) {
code_r0x0c2d048e:
    FUN_0ca47014(iVar19);
    if (uVar18 == 0) {
code_r0x0c2ce7d2:
      uVar18 = 0;
    }
  }
code_r0x0c2ce654:
  if ((bVar2) || (bVar1)) goto LAB_0c2ce678;
  bVar11 = *pbStack_70;
  if ((bVar11 == 0) || ((*param_4 != '\0' || (pbStack_70 = pbStack_70 + 1, uVar18 != 0))))
  goto LAB_0c2ce678;
LAB_0c2ce542:
  iVar6 = 0;
  puVar13 = (undefined4 *)0x2cd9807c;
  bVar9 = 0x2a;
  while (bVar11 != bVar9) {
    iVar6 = iVar6 + 1;
    if (iVar6 == 0x108) {
      uVar18 = 2;
      goto LAB_0c2ce678;
    }
    puVar13 = puVar13 + 3;
    bVar9 = *(byte *)*puVar13;
  }
  bVar9 = *(byte *)(iVar6 * 0xc + 0x2cd98084);
  if (1 < bVar9) {
LAB_0c2ce570:
    if (*pbStack_70 == 0) {
      uVar14 = 0;
      bVar2 = false;
LAB_0c2ce57c:
      if (pbStack_68 == (byte *)0x0) {
        uVar18 = 3;
        goto LAB_0c2ce678;
      }
      bVar1 = false;
      *param_4 = '\x01';
    }
    else {
      bVar2 = false;
      uVar14 = 0;
      bVar1 = true;
      pbStack_68 = pbStack_70;
    }
    if (((bVar9 == 3) && (*pbStack_68 == 0x2d)) && (pbStack_68[1] != 0)) {
      FUN_0c2d1c04(param_5,0x2cbefe28,pbStack_68);
    }
    goto LAB_0c2ce594;
  }
  bVar2 = false;
  uVar14 = 0;
  goto LAB_0c2ce692;
}


