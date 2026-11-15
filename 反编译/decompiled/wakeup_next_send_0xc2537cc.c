/* wakeup_next_send @ 0xc2537cc */

undefined4 wakeup_next_send(byte *param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  undefined1 uVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  undefined1 *puVar12;
  int unaff_r4;
  undefined4 uVar13;
  uint uVar14;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *piVar15;
  int *piVar16;
  int *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
code_r0x0c2537cc:
  uVar10 = (uint)param_1[1];
  iVar3 = unaff_r5;
  unaff_r5 = unaff_r8;
LAB_0c253592:
  pbVar7 = param_3;
  if (unaff_r10 < iVar3) {
    unaff_r10 = iVar3;
  }
code_r0x0c2533da:
  while (uVar10 != 0x4c) {
    if (uVar10 < 0x4d) {
      uVar5 = uVar10 - 0x20 & 0xff;
      if (0x19 < uVar5) goto code_r0x0c2535e8;
      if ((int)((uRam0c2535c8 >> uVar5) << 0x1f) < 0) break;
      if (0xf < unaff_r4 - 1U) {
        return 1;
      }
      puVar12 = (undefined1 *)(*(int *)(unaff_r7 + 0xc) + (unaff_r4 - 1U) * 0x18);
code_r0x0c253692:
      uVar6 = 0;
    }
    else {
      if ((uVar10 == 0x4f) ||
         ((uVar5 = uVar10 - 0x68 & 0xff, uVar5 < 0x13 &&
          ((int)((uRam0c25381c >> uVar5) << 0x1f) < 0)))) break;
code_r0x0c2535e8:
      if (0xf < unaff_r4 - 1U) {
        return 1;
      }
      puVar12 = (undefined1 *)(*(int *)(unaff_r7 + 0xc) + (unaff_r4 - 1U) * 0x18);
      switch(uVar10) {
      case 0x45:
        uVar6 = 7;
        unaff_r6 = unaff_r6 | 0x41000;
        break;
      default:
        goto code_r0x0c253692;
      case 0x47:
        unaff_r6 = unaff_r6 | 0x81000;
      case 0x66:
        uVar6 = 7;
        break;
      case 0x53:
        unaff_r6 = unaff_r6 | 8;
      case 0x73:
        uVar6 = 1;
        break;
      case 0x58:
        uVar6 = 3;
        unaff_r6 = unaff_r6 | 0x1a00;
        break;
      case 99:
        uVar6 = 3;
        unaff_r6 = unaff_r6 | 0x20000;
        break;
      case 0x65:
        uVar6 = 7;
        unaff_r6 = unaff_r6 | 0x40000;
        break;
      case 0x67:
        uVar6 = 7;
        unaff_r6 = unaff_r6 | 0x80000;
        break;
      case 0x6e:
        uVar6 = 4;
        break;
      case 0x6f:
        uVar6 = 3;
        unaff_r6 = unaff_r6 | 0x400;
        break;
      case 0x70:
        uVar6 = 2;
        break;
      case 0x75:
        unaff_r6 = unaff_r6 | 0x200;
      case 100:
      case 0x69:
        uVar6 = 3;
        break;
      case 0x78:
        uVar6 = 3;
        unaff_r6 = unaff_r6 | 0xa00;
      }
    }
    *puVar12 = uVar6;
    *(uint *)(puVar12 + 4) = unaff_r6;
    *(int *)(puVar12 + 8) = iVar3;
    *(int *)(puVar12 + 0xc) = unaff_r11;
    if ((int)(unaff_r6 << 0x11) < 0) {
      uVar10 = iVar3 - 1;
      if (0xf < uVar10) {
        return 1;
      }
      iVar3 = *(int *)(unaff_r7 + 0xc);
      *(uint *)(puVar12 + 8) = uVar10;
      *(undefined1 *)(iVar3 + uVar10 * 0x18) = 9;
      iVar3 = iVar3 + uVar10 * 0x18;
      *(undefined4 *)(iVar3 + 4) = 0;
      *(undefined4 *)(iVar3 + 8) = 0;
      *(undefined4 *)(iVar3 + 0xc) = 0;
    }
    if ((int)(unaff_r6 << 0xf) < 0) {
      uVar10 = unaff_r11 - 1;
      if (0xf < uVar10) {
        return 1;
      }
      *(uint *)(puVar12 + 0xc) = uVar10;
      iVar3 = *(int *)(unaff_r7 + 0xc);
      *(undefined1 *)(iVar3 + uVar10 * 0x18) = 9;
      iVar3 = iVar3 + uVar10 * 0x18;
      *(undefined4 *)(iVar3 + 4) = 0;
      *(undefined4 *)(iVar3 + 8) = 0;
      *(undefined4 *)(iVar3 + 0xc) = 0;
    }
    puVar9 = *(undefined4 **)(unaff_r7 + 8);
    pbVar2 = pbVar7;
    if (*pbVar7 != 0) {
      pbVar2 = pbVar7 + 1;
    }
    *puVar9 = pbVar2;
    *(undefined4 **)(unaff_r7 + 8) = puVar9 + 1;
    while( true ) {
      do {
        pbVar2 = pbVar7;
        pbVar7 = pbVar2 + 1;
        if (*pbVar2 == 0) {
          puVar12 = *(undefined1 **)(unaff_r7 + 0xc);
          if (0 < unaff_r10) {
            puVar8 = puVar12;
            do {
              iVar3 = *(int *)(puVar8 + 4);
              piVar15 = unaff_r9;
              if (iVar3 << 0x11 < 0) {
                iVar3 = *(int *)(puVar8 + 8);
                piVar15 = unaff_r9 + 1;
                iVar11 = *unaff_r9;
                *(int *)(puVar12 + iVar3 * 0x18 + 0x10) = iVar11;
                *(int *)(puVar12 + iVar3 * 0x18 + 0x14) = iVar11 >> 0x1f;
                iVar3 = *(int *)(puVar8 + 4);
              }
              piVar16 = piVar15;
              if (iVar3 << 0xf < 0) {
                iVar3 = *(int *)(puVar8 + 0xc);
                piVar16 = piVar15 + 1;
                iVar11 = *piVar15;
                *(int *)(puVar12 + iVar3 * 0x18 + 0x10) = iVar11;
                *(int *)(puVar12 + iVar3 * 0x18 + 0x14) = iVar11 >> 0x1f;
              }
              unaff_r9 = piVar16;
              switch(*puVar8) {
              case 0:
              case 1:
              case 2:
              case 4:
                unaff_r9 = piVar16 + 1;
                *(int *)(puVar8 + 0x10) = *piVar16;
                break;
              case 3:
                uVar10 = *(uint *)(puVar8 + 4);
                if (((uVar10 & 0x240) == 0x240) || ((uVar10 & 0x40) != 0)) {
                  puVar9 = (undefined4 *)((int)piVar16 + 7U & 0xfffffff8);
                  unaff_r9 = puVar9 + 2;
                  uVar13 = puVar9[1];
                  *(undefined4 *)(puVar8 + 0x10) = *puVar9;
                  *(undefined4 *)(puVar8 + 0x14) = uVar13;
                }
                else {
                  iVar3 = *piVar16;
                  *(int *)(puVar8 + 0x10) = iVar3;
                  if ((uVar10 & 0x220) == 0x220) {
                    *(undefined4 *)(puVar8 + 0x14) = 0;
                  }
                  else if (((uVar10 & 0x20) == 0) && ((int)(uVar10 << 0x16) < 0)) {
                    *(undefined4 *)(puVar8 + 0x14) = 0;
                  }
                  else {
                    *(int *)(puVar8 + 0x14) = iVar3 >> 0x1f;
                  }
                  unaff_r9 = piVar16 + 1;
                }
                break;
              case 7:
                puVar9 = (undefined4 *)((int)piVar16 + 7U & 0xfffffff8);
                unaff_r9 = puVar9 + 2;
                uVar13 = puVar9[1];
                *(undefined4 *)(puVar8 + 0x10) = *puVar9;
                *(undefined4 *)(puVar8 + 0x14) = uVar13;
                break;
              case 9:
                *puVar8 = 3;
              }
              puVar8 = puVar8 + 0x18;
            } while (puVar12 + unaff_r10 * 0x18 != puVar8);
          }
          return 0;
        }
        *(byte **)(unaff_r7 + 0x14) = pbVar7;
      } while (*pbVar2 != 0x25);
      uVar10 = (uint)pbVar2[1];
      if (uVar10 != 0x25) break;
      *(byte **)(unaff_r7 + 0x14) = pbVar2 + 2;
      pbVar7 = pbVar2 + 2;
    }
    uVar5 = uVar10 - 0x30;
    unaff_r5 = unaff_r5 + 1;
    unaff_r4 = unaff_r5;
    if ((uVar5 & 0xff) < 10) {
      iVar3 = 0;
      pbVar4 = pbVar7;
      do {
        pbVar2 = pbVar4;
        uVar14 = (uint)pbVar2[1];
        iVar3 = uVar5 + iVar3 * 10;
        uVar5 = uVar14 - 0x30;
        pbVar4 = pbVar2 + 1;
        if (9 < (uVar5 & 0xff)) goto code_r0x0c2533c8;
      } while (iVar3 < 0x10);
      pbVar4 = pbVar2 + 2;
      bVar1 = pbVar2[2];
      while (uVar14 = (uint)bVar1, uVar14 - 0x30 < 10) {
        pbVar4 = pbVar4 + 1;
        bVar1 = *pbVar4;
      }
code_r0x0c2533c8:
      if ((iVar3 < 0x11) && (uVar14 == 0x24)) {
        pbVar2 = pbVar4 + 1;
        *(byte **)(unaff_r7 + 0x14) = pbVar2;
        pbVar7 = pbVar4;
        if (iVar3 == 0) goto code_r0x0c25371e;
        uVar10 = (uint)pbVar4[1];
        pbVar7 = pbVar2;
        unaff_r4 = iVar3;
      }
    }
    else if (uVar10 == 0x24) {
      pbVar2 = pbVar2 + 2;
      *(byte **)(unaff_r7 + 0x14) = pbVar2;
code_r0x0c25371e:
      uVar10 = (uint)pbVar7[1];
      pbVar7 = pbVar2;
    }
    unaff_r6 = 0;
    if (unaff_r10 < unaff_r4) {
      unaff_r10 = unaff_r4;
    }
    unaff_r11 = 0;
    iVar3 = 0;
  }
  param_1 = pbVar7 + 1;
  *(byte **)(unaff_r7 + 0x14) = param_1;
  switch(*pbVar7) {
  case 0:
    *(byte **)(unaff_r7 + 0x14) = pbVar7;
    uVar10 = (uint)*pbVar7;
    goto code_r0x0c2533da;
  default:
    uVar10 = (uint)pbVar7[1];
    pbVar7 = param_1;
    goto code_r0x0c2533da;
  case 0x20:
    uVar10 = (uint)pbVar7[1];
    unaff_r6 = unaff_r6 | 1;
    pbVar7 = param_1;
    goto code_r0x0c2533da;
  case 0x23:
    uVar10 = (uint)pbVar7[1];
    unaff_r6 = unaff_r6 | 8;
    pbVar7 = param_1;
    goto code_r0x0c2533da;
  case 0x2a:
    break;
  case 0x2b:
    uVar10 = (uint)pbVar7[1];
    unaff_r6 = unaff_r6 | 2;
    pbVar7 = param_1;
    goto code_r0x0c2533da;
  case 0x2d:
    uVar10 = (uint)pbVar7[1];
    unaff_r6 = unaff_r6 & 0xfffffeff | 4;
    pbVar7 = param_1;
    goto code_r0x0c2533da;
  case 0x2e:
    if (pbVar7[1] == 0x2a) {
      *(byte **)(unaff_r7 + 0x14) = pbVar7 + 2;
      unaff_r6 = unaff_r6 | 0x10000;
      uVar10 = pbVar7[2] - 0x30;
      if ((uVar10 & 0xff) < 10) {
        unaff_r11 = 0;
      }
      unaff_r5 = unaff_r5 + 1;
      pbVar2 = pbVar7 + 2;
      if ((uVar10 & 0xff) < 10) {
        do {
          pbVar7 = pbVar2;
          uVar5 = (uint)pbVar7[1];
          unaff_r11 = uVar10 + unaff_r11 * 10;
          uVar10 = uVar5 - 0x30;
          pbVar2 = pbVar7 + 1;
          if (9 < (uVar10 & 0xff)) goto code_r0x0c253794;
        } while (unaff_r11 < 0x10);
        pbVar2 = pbVar7 + 2;
        bVar1 = pbVar7[2];
        while (uVar5 = (uint)bVar1, uVar5 - 0x30 < 10) {
          pbVar2 = pbVar2 + 1;
          bVar1 = *pbVar2;
        }
code_r0x0c253794:
        if (((0x10 < unaff_r11) || (uVar5 != 0x24)) ||
           (*(byte **)(unaff_r7 + 0x14) = pbVar2 + 1, unaff_r11 == 0)) goto code_r0x0c25379a;
      }
      else {
        if (pbVar7[2] == 0x24) {
          *(byte **)(unaff_r7 + 0x14) = pbVar7 + 3;
        }
code_r0x0c25379a:
        unaff_r11 = unaff_r5;
      }
      if (unaff_r10 < unaff_r11) {
        unaff_r10 = unaff_r11;
      }
    }
    else {
      unaff_r11 = func_0x0c12c1f4(param_1,unaff_r7 + 0x14,10);
      unaff_r6 = unaff_r6 | 0x8000;
    }
    if ((unaff_r6 & 0x18000) == 0x18000) {
      return 1;
    }
    goto code_r0x0c2534a2;
  case 0x30:
    if (-1 < (int)(unaff_r6 << 0x1d)) {
      unaff_r6 = unaff_r6 | 0x100;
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
    iVar3 = func_0x0c12c1f4(pbVar7,unaff_r7 + 0x14,10);
    unaff_r6 = unaff_r6 | 0x2000;
code_r0x0c2534a2:
    uVar10 = (uint)**(byte **)(unaff_r7 + 0x14);
    pbVar7 = *(byte **)(unaff_r7 + 0x14);
    goto code_r0x0c2533da;
  case 0x4c:
    uVar10 = (uint)pbVar7[1];
    unaff_r6 = unaff_r6 | 0x80;
    pbVar7 = param_1;
    goto code_r0x0c2533da;
  case 0x4f:
  case 0x71:
    uVar10 = (uint)pbVar7[1];
    goto code_r0x0c2534aa;
  case 0x68:
    uVar10 = (uint)pbVar7[1];
    unaff_r6 = unaff_r6 | 0x10;
    pbVar7 = param_1;
    goto code_r0x0c2533da;
  case 0x6c:
    uVar10 = (uint)pbVar7[1];
    if (-1 < (int)(unaff_r6 << 0x1a)) goto code_r0x0c2534da;
code_r0x0c2534aa:
    unaff_r6 = unaff_r6 | 0x40;
    pbVar7 = param_1;
    goto code_r0x0c2533da;
  case 0x7a:
    uVar10 = (uint)pbVar7[1];
code_r0x0c2534da:
    unaff_r6 = unaff_r6 | 0x20;
    pbVar7 = param_1;
    goto code_r0x0c2533da;
  }
  uVar10 = (uint)pbVar7[1];
  unaff_r6 = unaff_r6 | 0x4000;
  uVar5 = uVar10 - 0x30;
  unaff_r5 = unaff_r5 + 1;
  param_3 = param_1;
  iVar3 = unaff_r5;
  unaff_r8 = unaff_r5;
  if ((uVar5 & 0xff) < 10) {
    iVar11 = 0;
    *(uint *)(unaff_r7 + 4) = unaff_r6;
    do {
      pbVar7 = param_1;
      uVar14 = (uint)pbVar7[1];
      iVar11 = uVar5 + iVar11 * 10;
      uVar5 = uVar14 - 0x30;
      param_1 = pbVar7 + 1;
      if (9 < (uVar5 & 0xff)) {
        unaff_r6 = *(uint *)(unaff_r7 + 4);
        goto joined_r0x0c253700;
      }
    } while (iVar11 < 0x10);
    unaff_r6 = *(uint *)(unaff_r7 + 4);
    param_1 = pbVar7 + 2;
    bVar1 = pbVar7[2];
    while (uVar14 = (uint)bVar1, uVar14 - 0x30 < 10) {
      param_1 = param_1 + 1;
      bVar1 = *param_1;
    }
joined_r0x0c253700:
    if ((iVar11 < 0x11) && (uVar14 == 0x24)) {
      param_3 = param_1 + 1;
      *(byte **)(unaff_r7 + 0x14) = param_3;
      if (iVar11 == 0) goto code_r0x0c2537cc;
      uVar10 = (uint)param_1[1];
      iVar3 = iVar11;
    }
    goto LAB_0c253592;
  }
  if (uVar10 != 0x24) goto LAB_0c253592;
  param_3 = pbVar7 + 2;
  *(byte **)(unaff_r7 + 0x14) = param_3;
  goto code_r0x0c2537cc;
}

