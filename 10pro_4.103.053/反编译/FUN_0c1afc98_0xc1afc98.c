// FUN_0c1afc98 @ 0xc1afc98  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c1afc98(int param_1,undefined1 *param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 unaff_r5;
  undefined4 uVar7;
  undefined4 *puVar8;
  int unaff_r6;
  undefined4 uVar9;
  undefined1 *puVar10;
  byte *pbVar11;
  int iVar12;
  undefined4 unaff_r9;
  int iVar13;
  byte *pbVar14;
  char cVar15;
  undefined8 unaff_d8;
  undefined8 uVar16;
  undefined8 uVar17;
  byte abStack_100 [112];
  undefined4 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_64;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 auStack_40 [7];
  
  FUN_0c1b0ff4(*(undefined4 *)(param_1 + 0x34));
  iVar4 = *(int *)(param_1 + 0x10);
  if (iVar4 == 0x7e) {
    uVar9 = 1;
LAB_0c1afcc4:
    uVar7 = *(undefined4 *)(param_1 + 4);
    FUN_0c1ac8b4(param_1);
    FUN_0c1afc98(param_1,param_2,0xc);
    FUN_0c1a4180(*(undefined4 *)(param_1 + 0x30),uVar9,param_2,uVar7);
    goto LAB_0c1afce2;
  }
  if (iVar4 < 0x7f) {
    if (iVar4 == 0x23) {
      uVar9 = 3;
    }
    else {
      if (iVar4 != 0x2d) {
        if (iVar4 != 0x7b) goto LAB_0c1afe68;
        FUN_0c1b0118(param_1,param_2);
        goto LAB_0c1afce2;
      }
      uVar9 = 0;
    }
    goto LAB_0c1afcc4;
  }
  if (iVar4 == 0x10f) {
    uVar9 = 2;
    goto LAB_0c1afcc4;
  }
  switch(iVar4) {
  case 0x107:
    *(undefined4 *)(param_2 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x14) = 0xffffffff;
    *(undefined4 *)(param_2 + 8) = 0;
    *param_2 = 3;
    break;
  default:
LAB_0c1afe68:
    FUN_0c1b0408(param_1,param_2);
    goto LAB_0c1afce2;
  case 0x109:
    FUN_0c1ac8b4(param_1);
    FUN_0c1afa20(param_1,param_2,0,*(undefined4 *)(param_1 + 4));
    goto LAB_0c1afce2;
  case 0x10e:
    *(undefined4 *)(param_2 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x14) = 0xffffffff;
    *(undefined4 *)(param_2 + 8) = 0;
    *param_2 = 1;
    break;
  case 0x114:
    *(undefined4 *)(param_2 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x14) = 0xffffffff;
    *(undefined4 *)(param_2 + 8) = 0;
    *param_2 = 2;
    break;
  case 0x119:
    cVar15 = '\0';
    if (*(char *)(**(int **)(param_1 + 0x30) + 7) == '\0') {
      uVar16 = FUN_0c1ac7e8(param_1,0x2cbbd720);
      iVar4 = (int)uVar16;
      pbVar1 = (byte *)auStack_40;
      pbVar2 = (byte *)&uStack_48;
      uVar17 = CONCAT44(unaff_r5,param_1);
      if (cVar15 == '\0') {
code_r0x0c1b008c:
        uVar16 = uVar17;
        pbVar14 = pbVar2;
        pbVar11 = pbVar1;
        FUN_0c1ac8b4(iVar4);
LAB_0c1b0090:
        iVar3 = (int)((ulonglong)uVar16 >> 0x20);
        iVar4 = (int)uVar16;
        *(int *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) + 1;
        if (*(int *)(iVar4 + 0x10) == 0x3d) {
          FUN_0c1ac8b4(iVar4);
          puVar8 = *(undefined4 **)(iVar3 + 0x18);
          uVar9 = puVar8[1];
          uVar7 = puVar8[2];
          uVar6 = puVar8[3];
          *(undefined4 *)pbVar11 = *puVar8;
          *(undefined4 *)((int)pbVar11 + 4) = uVar9;
          *(undefined4 *)((int)pbVar11 + 8) = uVar7;
          *(undefined4 *)((int)pbVar11 + 0xc) = uVar6;
          uVar9 = puVar8[5];
          *(undefined4 *)((int)pbVar11 + 0x10) = puVar8[4];
          *(undefined4 *)((int)pbVar11 + 0x14) = uVar9;
          FUN_0c1a409c(unaff_r6,pbVar11,(undefined4 *)((int)pbVar11 + 0x18));
          FUN_0c1afc98(iVar4,(undefined4 *)((int)pbVar11 + 0x30),0);
          iVar4 = FUN_0c1a3850(unaff_r6,pbVar11,(undefined4 *)((int)pbVar11 + 0x30));
          *(char *)(unaff_r6 + 0x34) = (char)param_2;
          return iVar4;
        }
        FUN_0c1adfcc(iVar4,0x3d);
      }
      else {
        *(int *)(param_1 + 0x10) = param_1;
        pbVar14 = abStack_100 + 0x50;
        pbVar11 = abStack_100 + 0x50;
        unaff_r6 = *(int *)(iVar4 + 0x30);
        param_2 = (undefined1 *)(uint)*(byte *)(unaff_r6 + 0x34);
        iStack_64 = param_1;
        if (*(int *)(iVar4 + 0x10) == 0x124) {
          unaff_r9 = *(undefined4 *)(iVar4 + 0x18);
          FUN_0c1ac8b4();
          uStack_88 = 0xffffffff;
          uStack_84 = 0xffffffff;
          abStack_100[0x68] = 7;
          uStack_90 = unaff_r9;
          goto LAB_0c1b0090;
        }
        FUN_0c1ac8b4();
        FUN_0c1afc98(iVar4,abStack_100 + 0x68,0);
        FUN_0c1a34bc(*(undefined4 *)(iVar4 + 0x30),abStack_100 + 0x68);
        pbVar11 = abStack_100 + 0x50;
        pbVar1 = abStack_100 + 0x50;
        pbVar14 = abStack_100 + 0x50;
        pbVar2 = abStack_100 + 0x50;
        uVar17 = uVar16;
        if (*(int *)(iVar4 + 0x10) == 0x5d) goto code_r0x0c1b008c;
      }
      uVar9 = 0xc1b0113;
      uVar17 = FUN_0c1adfcc((int)uVar16,0x5d);
      puVar10 = (undefined1 *)((ulonglong)uVar17 >> 0x20);
      iVar4 = (int)uVar17;
      *(undefined4 *)(pbVar14 + -4) = uVar9;
      *(int *)(pbVar14 + -8) = param_3;
      *(undefined4 *)(pbVar14 + -0xc) = unaff_r9;
      *(undefined1 **)(pbVar14 + -0x10) = param_2;
      *(byte **)(pbVar14 + -0x14) = pbVar11;
      *(int *)(pbVar14 + -0x18) = unaff_r6;
      *(undefined8 *)(pbVar14 + -0x20) = uVar16;
      *(undefined8 *)(pbVar14 + -0x28) = unaff_d8;
      *(undefined4 *)(pbVar14 + -0x58) = 0;
      *(undefined4 *)(pbVar14 + -0x54) = 0;
      iVar12 = *(int *)(iVar4 + 0x30);
      pbVar1 = pbVar14 + -0x50;
      iVar13 = *(int *)(iVar4 + 4);
      uVar9 = FUN_0c1a1d48(iVar12,0x13,0,0);
      FUN_0c1a1be4(iVar12,0);
      *(uint *)(puVar10 + 8) = (uint)*(byte *)(iVar12 + 0x34);
      *(undefined8 *)(puVar10 + 0x10) = 0xffffffffffffffff;
      *puVar10 = 8;
      *(undefined4 *)(pbVar14 + -0x34) = 0;
      *(undefined4 *)(pbVar14 + -0x30) = 0;
      *(undefined4 *)(pbVar14 + -0x2c) = 0;
      *(undefined1 **)(pbVar14 + -0x38) = puVar10;
      FUN_0c1a1f58(iVar12,1);
      iVar3 = *(int *)(iVar4 + 0x10);
      *(undefined8 *)(pbVar14 + -0x40) = 0xffffffffffffffff;
      *pbVar1 = 0;
      *(undefined4 *)(pbVar14 + -0x48) = 0;
      if (iVar3 == 0x7b) {
        do {
          FUN_0c1ac8b4(iVar4);
          iVar3 = *(int *)(iVar4 + 0x10);
          if (iVar3 == 0x7d) goto LAB_0c1b01fc;
          if (*pbVar1 != 0) {
            FUN_0c1a28fc(iVar12,pbVar1);
            *pbVar1 = 0;
            if (*(int *)(pbVar14 + -0x2c) == 0x32) {
              FUN_0c1a54a0(iVar12,*(undefined4 *)(*(int *)(pbVar14 + -0x38) + 8),
                           *(undefined4 *)(pbVar14 + -0x30));
              iVar3 = *(int *)(pbVar14 + -0x2c);
              *(undefined4 *)(pbVar14 + -0x2c) = 0;
              *(int *)(pbVar14 + -0x30) = *(int *)(pbVar14 + -0x30) + iVar3;
            }
            iVar3 = *(int *)(iVar4 + 0x10);
          }
          if ((iVar3 == 0x5b) || ((iVar3 == 0x124 && (iVar3 = FUN_0c1ac8e8(iVar4), iVar3 == 0x3d))))
          {
            FUN_0c1b0050(iVar4,pbVar1);
          }
          else {
            FUN_0c1afc98(iVar4,pbVar1,0);
            *(int *)(pbVar14 + -0x2c) = *(int *)(pbVar14 + -0x2c) + 1;
          }
          iVar3 = *(int *)(iVar4 + 0x10);
        } while ((iVar3 == 0x2c) || (iVar3 == 0x3b));
        if (iVar3 != 0x7d) {
          if (iVar13 == *(int *)(iVar4 + 4)) {
            FUN_0c1adfcc(iVar4,0x7d);
            goto LAB_0c1b02a8;
          }
          puVar10 = *(undefined1 **)(iVar4 + 0x34);
          uVar7 = FUN_0c1aae90(iVar4,0x7d);
          uVar6 = FUN_0c1aae90(iVar4,0x7b);
          *(int *)(pbVar14 + -0x58) = iVar13;
          uVar7 = FUN_0c1adc20(puVar10,0x2cbbd630,uVar7,uVar6);
          FUN_0c1ac7e8(iVar4,uVar7);
        }
LAB_0c1b01fc:
        FUN_0c1ac8b4(iVar4);
        iVar4 = *(int *)(pbVar14 + -0x2c);
        if (iVar4 == 0) {
          iVar4 = *(int *)(pbVar14 + -0x30);
        }
        else {
          if (*pbVar1 - 0x12 < 2) {
            FUN_0c1a2624(iVar12,pbVar1,0xffffffff);
            FUN_0c1a54a0(iVar12,*(undefined4 *)(*(int *)(pbVar14 + -0x38) + 8),
                         *(undefined4 *)(pbVar14 + -0x30),0xffffffff);
            iVar4 = *(int *)(pbVar14 + -0x30) + -1;
          }
          else {
            if (*pbVar1 != 0) {
              FUN_0c1a28fc(iVar12,pbVar1);
              iVar4 = *(int *)(pbVar14 + -0x2c);
            }
            FUN_0c1a54a0(iVar12,*(undefined4 *)(*(int *)(pbVar14 + -0x38) + 8),
                         *(undefined4 *)(pbVar14 + -0x30),iVar4);
            iVar4 = *(int *)(pbVar14 + -0x30);
          }
          iVar4 = iVar4 + *(int *)(pbVar14 + -0x2c);
          *(int *)(pbVar14 + -0x30) = iVar4;
        }
        uVar7 = *(undefined4 *)(puVar10 + 8);
        *(undefined4 *)(pbVar14 + -0x58) = *(undefined4 *)(pbVar14 + -0x34);
        iVar4 = FUN_0c1a5440(iVar12,uVar9,uVar7,iVar4);
        return iVar4;
      }
LAB_0c1b02a8:
      FUN_0c1adfcc(iVar4,0x7b);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uStack_48 = 1;
    uStack_44 = 0;
    uVar9 = FUN_0c1a1d48(*(int **)(param_1 + 0x30),0x50,0);
    *(undefined4 *)(param_2 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x14) = 0xffffffff;
    *(undefined4 *)(param_2 + 8) = uVar9;
    *param_2 = 0x13;
    break;
  case 0x122:
    *(undefined4 *)(param_2 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x14) = 0xffffffff;
    *(undefined4 *)(param_2 + 8) = 0;
    *param_2 = 5;
    uVar9 = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_2 + 0xc) = uVar9;
    break;
  case 0x123:
    *(undefined4 *)(param_2 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x14) = 0xffffffff;
    *(undefined4 *)(param_2 + 8) = 0;
    *param_2 = 6;
    uVar9 = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_2 + 0xc) = uVar9;
    break;
  case 0x125:
    uVar9 = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_2 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x14) = 0xffffffff;
    *(undefined4 *)(param_2 + 8) = uVar9;
    *param_2 = 7;
  }
  FUN_0c1ac8b4(param_1);
LAB_0c1afce2:
  iVar4 = *(int *)(param_1 + 0x10);
  if (iVar4 == 0x7e) {
    uVar5 = 5;
    iVar4 = 9;
  }
  else {
    if (iVar4 < 0x7f) {
      if (iVar4 < 0x5f) {
        if (0x24 < iVar4) {
          switch(iVar4) {
          case 0x25:
            uVar5 = 0xb;
            iVar4 = 3;
            break;
          case 0x26:
            uVar5 = 6;
            iVar4 = 7;
            break;
          default:
            goto FUN_0c1afd76;
          case 0x2a:
            uVar5 = 0xb;
            iVar4 = 2;
            break;
          case 0x2b:
            uVar5 = 10;
            iVar4 = 0;
            break;
          case 0x2d:
            uVar5 = 10;
            iVar4 = 1;
            break;
          case 0x2f:
            uVar5 = 0xb;
            iVar4 = 5;
            break;
          case 0x3c:
            uVar5 = 3;
            iVar4 = 0xe;
            break;
          case 0x3e:
            uVar5 = 3;
            iVar4 = 0x11;
            break;
          case 0x5e:
            uVar5 = 0xe;
            iVar4 = 4;
          }
          goto joined_r0x0c1afe7c;
        }
      }
      else if (iVar4 == 0x7c) {
        uVar5 = 4;
        iVar4 = 8;
        goto joined_r0x0c1afe7c;
      }
FUN_0c1afd76:
      iVar4 = 0x15;
      goto LAB_0c1afd78;
    }
    switch(iVar4) {
    case 0x101:
      uVar5 = 2;
      iVar4 = 0x13;
      break;
    default:
      goto FUN_0c1afd76;
    case 0x110:
      uVar5 = 1;
      iVar4 = 0x14;
      break;
    case 0x117:
      uVar5 = 0xb;
      iVar4 = 6;
      break;
    case 0x118:
      uVar5 = 9;
      iVar4 = 0xc;
      break;
    case 0x11a:
      uVar5 = 3;
      iVar4 = 0xd;
      break;
    case 0x11b:
      uVar5 = 3;
      iVar4 = 0x12;
      break;
    case 0x11c:
      uVar5 = 3;
      iVar4 = 0xf;
      break;
    case 0x11d:
      uVar5 = 3;
      iVar4 = 0x10;
      break;
    case 0x11e:
      uVar5 = 7;
      iVar4 = 10;
      break;
    case 0x11f:
      uVar5 = 7;
      iVar4 = 0xb;
    }
  }
joined_r0x0c1afe7c:
  while (param_3 < (int)uVar5) {
    uVar9 = *(undefined4 *)(param_1 + 4);
    FUN_0c1ac8b4(param_1);
    FUN_0c1a4500(*(undefined4 *)(param_1 + 0x30),iVar4,param_2);
    iVar3 = FUN_0c1afc98(param_1,auStack_40,*(undefined1 *)(iVar4 * 2 + 0x2cd76125));
    uStack_48 = uVar9;
    FUN_0c1a49dc(*(undefined4 *)(param_1 + 0x30),iVar4,param_2,auStack_40);
    if (iVar3 == 0x15) goto FUN_0c1afd76;
    iVar4 = iVar3;
    uVar5 = (uint)*(byte *)(iVar3 * 2 + 0x2cd76124);
  }
LAB_0c1afd78:
  *(int *)(*(int *)(param_1 + 0x34) + 0x60) = *(int *)(*(int *)(param_1 + 0x34) + 0x60) + 1;
  return iVar4;
}


