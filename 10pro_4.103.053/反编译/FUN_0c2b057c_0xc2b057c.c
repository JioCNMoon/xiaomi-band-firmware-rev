// FUN_0c2b057c @ 0xc2b057c  (thumb)

undefined4 FUN_0c2b057c(byte *param_1,undefined1 *param_2,undefined4 *param_3,int *param_4)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  undefined1 uVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  undefined4 *puVar17;
  int iVar18;
  int iVar19;
  undefined4 *puStack_38;
  byte *apbStack_2c [2];
  
  iVar18 = 0;
  iVar14 = 0;
  puStack_38 = param_3;
LAB_0c2b05a2:
  while( true ) {
    do {
      pbVar2 = param_1;
      param_1 = pbVar2 + 1;
      if (*pbVar2 == 0) {
        if (0 < iVar18) {
          puVar7 = param_2;
          do {
            iVar14 = *(int *)(puVar7 + 4);
            piVar15 = param_4;
            if (iVar14 << 0x11 < 0) {
              iVar14 = *(int *)(puVar7 + 8);
              piVar15 = param_4 + 1;
              iVar9 = *param_4;
              *(int *)(param_2 + iVar14 * 0x18 + 0x10) = iVar9;
              *(int *)(param_2 + iVar14 * 0x18 + 0x14) = iVar9 >> 0x1f;
              iVar14 = *(int *)(puVar7 + 4);
            }
            piVar16 = piVar15;
            if (iVar14 << 0xf < 0) {
              iVar14 = *(int *)(puVar7 + 0xc);
              piVar16 = piVar15 + 1;
              iVar9 = *piVar15;
              *(int *)(param_2 + iVar14 * 0x18 + 0x10) = iVar9;
              *(int *)(param_2 + iVar14 * 0x18 + 0x14) = iVar9 >> 0x1f;
            }
            param_4 = piVar16;
            switch(*puVar7) {
            case 0:
            case 1:
            case 2:
            case 4:
              param_4 = piVar16 + 1;
              *(int *)(puVar7 + 0x10) = *piVar16;
              break;
            case 3:
              uVar8 = *(uint *)(puVar7 + 4);
              if (((uVar8 & 0x240) == 0x240) || ((uVar8 & 0x40) != 0)) {
                puVar17 = (undefined4 *)((int)piVar16 + 7U & 0xfffffff8);
                param_4 = puVar17 + 2;
                uVar11 = puVar17[1];
                *(undefined4 *)(puVar7 + 0x10) = *puVar17;
                *(undefined4 *)(puVar7 + 0x14) = uVar11;
              }
              else {
                iVar14 = *piVar16;
                *(int *)(puVar7 + 0x10) = iVar14;
                if ((uVar8 & 0x220) == 0x220) {
                  *(undefined4 *)(puVar7 + 0x14) = 0;
                }
                else if (((uVar8 & 0x20) == 0) && ((int)(uVar8 << 0x16) < 0)) {
                  *(undefined4 *)(puVar7 + 0x14) = 0;
                }
                else {
                  *(int *)(puVar7 + 0x14) = iVar14 >> 0x1f;
                }
                param_4 = piVar16 + 1;
              }
              break;
            case 7:
              puVar17 = (undefined4 *)((int)piVar16 + 7U & 0xfffffff8);
              param_4 = puVar17 + 2;
              uVar11 = puVar17[1];
              *(undefined4 *)(puVar7 + 0x10) = *puVar17;
              *(undefined4 *)(puVar7 + 0x14) = uVar11;
              break;
            case 9:
              *puVar7 = 3;
            }
            puVar7 = puVar7 + 0x18;
          } while (param_2 + iVar18 * 0x18 != puVar7);
        }
        return 0;
      }
    } while (*pbVar2 != 0x25);
    uVar8 = (uint)pbVar2[1];
    if (uVar8 != 0x25) break;
    param_1 = pbVar2 + 2;
  }
  uVar3 = uVar8 - 0x30;
  iVar14 = iVar14 + 1;
  iVar9 = iVar14;
  if ((uVar3 & 0xff) < 10) {
    iVar10 = 0;
    pbVar5 = param_1;
    do {
      pbVar2 = pbVar5;
      uVar12 = (uint)pbVar2[1];
      iVar10 = uVar3 + iVar10 * 10;
      uVar3 = uVar12 - 0x30;
      pbVar5 = pbVar2 + 1;
      if (9 < (uVar3 & 0xff)) goto LAB_0c2b06d4;
    } while (iVar10 < 0x10);
    pbVar5 = pbVar2 + 2;
    bVar1 = pbVar2[2];
    while (uVar12 = (uint)bVar1, uVar12 - 0x30 < 10) {
      pbVar5 = pbVar5 + 1;
      bVar1 = *pbVar5;
    }
LAB_0c2b06d4:
    if ((0x10 < iVar10) || (uVar12 != 0x24)) goto LAB_0c2b06da;
    pbVar2 = pbVar5 + 1;
    param_1 = pbVar5;
    if (iVar10 != 0) {
      uVar8 = (uint)pbVar5[1];
      param_1 = pbVar2;
      iVar9 = iVar10;
      goto LAB_0c2b06da;
    }
  }
  else {
    if (uVar8 != 0x24) goto LAB_0c2b06da;
    pbVar2 = pbVar2 + 2;
  }
  uVar8 = (uint)param_1[1];
  param_1 = pbVar2;
LAB_0c2b06da:
  uVar3 = 0;
  if (iVar18 < iVar9) {
    iVar18 = iVar9;
  }
  iVar19 = 0;
  iVar10 = 0;
  do {
    if (uVar8 != 0x4c) {
      if (uVar8 < 0x4d) {
        uVar12 = uVar8 - 0x20 & 0xff;
        if (0x19 < uVar12) {
LAB_0c2b08f4:
          if (0xf < iVar9 - 1U) {
            return 1;
          }
          puVar7 = param_2 + (iVar9 - 1U) * 0x18;
          switch(uVar8) {
          case 0x45:
            uVar6 = 7;
            uVar3 = uVar3 | 0x41000;
            break;
          default:
            goto LAB_0c2b099e;
          case 0x47:
            uVar3 = uVar3 | 0x81000;
          case 0x66:
            uVar6 = 7;
            break;
          case 0x53:
            uVar3 = uVar3 | 8;
          case 0x73:
            uVar6 = 1;
            break;
          case 0x58:
            uVar6 = 3;
            uVar3 = uVar3 | 0x1a00;
            break;
          case 99:
            uVar6 = 3;
            uVar3 = uVar3 | 0x20000;
            break;
          case 0x65:
            uVar6 = 7;
            uVar3 = uVar3 | 0x40000;
            break;
          case 0x67:
            uVar6 = 7;
            uVar3 = uVar3 | 0x80000;
            break;
          case 0x6e:
            uVar6 = 4;
            break;
          case 0x6f:
            uVar6 = 3;
            uVar3 = uVar3 | 0x400;
            break;
          case 0x70:
            uVar6 = 2;
            break;
          case 0x75:
            uVar3 = uVar3 | 0x200;
          case 100:
          case 0x69:
            uVar6 = 3;
            break;
          case 0x78:
            uVar6 = 3;
            uVar3 = uVar3 | 0xa00;
          }
          goto code_r0x0c2b09a0;
        }
        if (-1 < (int)((0x3ff6c09U >> uVar12) << 0x1f)) break;
      }
      else if ((uVar8 != 0x4f) &&
              ((uVar12 = uVar8 - 0x68 & 0xff, 0x12 < uVar12 ||
               (-1 < (int)((0x40211U >> uVar12) << 0x1f))))) goto LAB_0c2b08f4;
    }
    apbStack_2c[0] = param_1 + 1;
    switch(*param_1) {
    case 0:
      uVar8 = (uint)*param_1;
      break;
    default:
      uVar8 = (uint)param_1[1];
      param_1 = apbStack_2c[0];
      break;
    case 0x20:
      uVar8 = (uint)param_1[1];
      uVar3 = uVar3 | 1;
      param_1 = apbStack_2c[0];
      break;
    case 0x23:
      uVar8 = (uint)param_1[1];
      uVar3 = uVar3 | 8;
      param_1 = apbStack_2c[0];
      break;
    case 0x2a:
      uVar8 = (uint)param_1[1];
      uVar3 = uVar3 | 0x4000;
      uVar12 = uVar8 - 0x30;
      iVar14 = iVar14 + 1;
      iVar10 = iVar14;
      if ((uVar12 & 0xff) < 10) {
        iVar13 = 0;
        pbVar2 = apbStack_2c[0];
        do {
          pbVar5 = pbVar2;
          uVar4 = (uint)pbVar5[1];
          iVar13 = uVar12 + iVar13 * 10;
          uVar12 = uVar4 - 0x30;
          pbVar2 = pbVar5 + 1;
          if (9 < (uVar12 & 0xff)) goto joined_r0x0c2b0a0c;
        } while (iVar13 < 0x10);
        pbVar2 = pbVar5 + 2;
        bVar1 = pbVar5[2];
        while (uVar4 = (uint)bVar1, uVar4 - 0x30 < 10) {
          pbVar2 = pbVar2 + 1;
          bVar1 = *pbVar2;
        }
joined_r0x0c2b0a0c:
        if ((iVar13 < 0x11) && (uVar4 == 0x24)) {
          param_1 = pbVar2 + 1;
          apbStack_2c[0] = pbVar2;
          if (iVar13 == 0) goto code_r0x0c2b0ad6;
          uVar8 = (uint)pbVar2[1];
          apbStack_2c[0] = param_1;
          iVar10 = iVar13;
        }
      }
      else if (uVar8 == 0x24) {
        param_1 = param_1 + 2;
code_r0x0c2b0ad6:
        uVar8 = (uint)apbStack_2c[0][1];
        apbStack_2c[0] = param_1;
      }
      param_1 = apbStack_2c[0];
      if (iVar18 < iVar10) {
        iVar18 = iVar10;
      }
      break;
    case 0x2b:
      uVar8 = (uint)param_1[1];
      uVar3 = uVar3 | 2;
      param_1 = apbStack_2c[0];
      break;
    case 0x2d:
      uVar8 = (uint)param_1[1];
      uVar3 = uVar3 & 0xfffffeff | 4;
      param_1 = apbStack_2c[0];
      break;
    case 0x2e:
      if (param_1[1] == 0x2a) {
        apbStack_2c[0] = param_1 + 2;
        uVar3 = uVar3 | 0x10000;
        uVar8 = param_1[2] - 0x30;
        if ((uVar8 & 0xff) < 10) {
          iVar19 = 0;
        }
        iVar14 = iVar14 + 1;
        pbVar2 = apbStack_2c[0];
        if ((uVar8 & 0xff) < 10) {
          do {
            pbVar5 = pbVar2;
            uVar12 = (uint)pbVar5[1];
            iVar19 = uVar8 + iVar19 * 10;
            uVar8 = uVar12 - 0x30;
            pbVar2 = pbVar5 + 1;
            if (9 < (uVar8 & 0xff)) goto code_r0x0c2b0aa0;
          } while (iVar19 < 0x10);
          pbVar2 = pbVar5 + 2;
          bVar1 = pbVar5[2];
          while (uVar12 = (uint)bVar1, uVar12 - 0x30 < 10) {
            pbVar2 = pbVar2 + 1;
            bVar1 = *pbVar2;
          }
code_r0x0c2b0aa0:
          if (((0x10 < iVar19) || (uVar12 != 0x24)) || (apbStack_2c[0] = pbVar2 + 1, iVar19 == 0))
          goto code_r0x0c2b0aa6;
        }
        else {
          if (param_1[2] == 0x24) {
            apbStack_2c[0] = param_1 + 3;
          }
code_r0x0c2b0aa6:
          iVar19 = iVar14;
        }
        if (iVar18 < iVar19) {
          iVar18 = iVar19;
        }
      }
      else {
        iVar19 = FUN_0ca48520(apbStack_2c[0],apbStack_2c,10);
        uVar3 = uVar3 | 0x8000;
      }
      if ((uVar3 & 0x18000) == 0x18000) {
        return 1;
      }
      goto code_r0x0c2b07ae;
    case 0x30:
      if (-1 < (int)(uVar3 << 0x1d)) {
        uVar3 = uVar3 | 0x100;
      }
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
      iVar10 = FUN_0ca48520(param_1,apbStack_2c,10);
      uVar3 = uVar3 | 0x2000;
code_r0x0c2b07ae:
      uVar8 = (uint)*apbStack_2c[0];
      param_1 = apbStack_2c[0];
      break;
    case 0x4c:
      uVar8 = (uint)param_1[1];
      uVar3 = uVar3 | 0x80;
      param_1 = apbStack_2c[0];
      break;
    case 0x4f:
    case 0x71:
      uVar8 = (uint)param_1[1];
      goto code_r0x0c2b07b6;
    case 0x68:
      uVar8 = (uint)param_1[1];
      uVar3 = uVar3 | 0x10;
      param_1 = apbStack_2c[0];
      break;
    case 0x6c:
      uVar8 = (uint)param_1[1];
      if (-1 < (int)(uVar3 << 0x1a)) goto code_r0x0c2b07e6;
code_r0x0c2b07b6:
      uVar3 = uVar3 | 0x40;
      param_1 = apbStack_2c[0];
      break;
    case 0x7a:
      uVar8 = (uint)param_1[1];
code_r0x0c2b07e6:
      uVar3 = uVar3 | 0x20;
      param_1 = apbStack_2c[0];
    }
  } while( true );
  if (0xf < iVar9 - 1U) {
    return 1;
  }
  puVar7 = param_2 + (iVar9 - 1U) * 0x18;
LAB_0c2b099e:
  uVar6 = 0;
code_r0x0c2b09a0:
  *puVar7 = uVar6;
  *(uint *)(puVar7 + 4) = uVar3;
  *(int *)(puVar7 + 8) = iVar10;
  *(int *)(puVar7 + 0xc) = iVar19;
  if ((int)(uVar3 << 0x11) < 0) {
    uVar8 = iVar10 - 1;
    if (0xf < uVar8) {
      return 1;
    }
    *(uint *)(puVar7 + 8) = uVar8;
    param_2[uVar8 * 0x18] = 9;
    *(undefined4 *)(param_2 + uVar8 * 0x18 + 4) = 0;
    *(undefined4 *)(param_2 + uVar8 * 0x18 + 8) = 0;
    *(undefined4 *)(param_2 + uVar8 * 0x18 + 0xc) = 0;
  }
  if ((int)(uVar3 << 0xf) < 0) {
    uVar8 = iVar19 - 1;
    if (0xf < uVar8) {
      return 1;
    }
    *(uint *)(puVar7 + 0xc) = uVar8;
    param_2[uVar8 * 0x18] = 9;
    *(undefined4 *)(param_2 + uVar8 * 0x18 + 4) = 0;
    *(undefined4 *)(param_2 + uVar8 * 0x18 + 8) = 0;
    *(undefined4 *)(param_2 + uVar8 * 0x18 + 0xc) = 0;
  }
  pbVar2 = param_1;
  if (*param_1 != 0) {
    pbVar2 = param_1 + 1;
  }
  *puStack_38 = pbVar2;
  puStack_38 = puStack_38 + 1;
  goto LAB_0c2b05a2;
}


