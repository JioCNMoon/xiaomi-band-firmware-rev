// FUN_0c762598 @ 0xc762598  (thumb)

void FUN_0c762598(undefined2 *param_1,byte *param_2,uint param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  ushort uVar3;
  ushort uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  int iVar9;
  ushort *puVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined2 *puVar13;
  undefined4 uVar14;
  char cVar15;
  int iVar16;
  uint uVar17;
  byte bVar18;
  short sVar19;
  ushort uVar20;
  uint uVar21;
  int iVar22;
  undefined1 uVar23;
  undefined1 uVar24;
  byte *pbVar25;
  ushort *puVar26;
  uint uVar27;
  short *psVar28;
  byte *pbVar29;
  byte *pbVar30;
  undefined1 uVar31;
  uint uVar32;
  undefined4 uVar33;
  bool bVar34;
  undefined8 uVar35;
  ushort *puStack_40;
  byte bStack_31;
  ushort uStack_30;
  undefined2 uStack_2e;
  ushort *apuStack_2c [2];
  
  if ((param_3 == 0) || ((ushort)param_1[2] < param_3)) {
    FUN_0c72a0f0(0x2cc82cd8,(uint)(ushort)param_1[2],param_3);
    return;
  }
  bVar18 = *param_2;
  uVar27 = (uint)bVar18;
  if (*(char *)(param_1 + 5) == -0x7f) {
    if ((bVar18 & 1) != 0) {
LAB_0c76271a:
      if (uVar27 < 0x53) goto LAB_0c7625ca;
      goto LAB_0c762722;
    }
    if (uVar27 == 0x1e) {
      iVar6 = FUN_0c760048(param_1,0x1d);
      if (iVar6 == 0) goto LAB_0c76321e;
      goto LAB_0c762da6;
    }
    if ((bVar18 & 0x40) != 0) goto LAB_0c76271a;
    if (uVar27 == 2) goto LAB_0c7628d2;
    iVar6 = FUN_0c75e1d8(*param_1);
    if ((iVar6 != 0) && ((int)((uint)*(byte *)(iVar6 + 0x2f) << 0x1a) < 0)) {
      *(byte *)(iVar6 + 0x2f) = *(byte *)(iVar6 + 0x2f) & 0xdf;
      iVar6 = FUN_0c72afbc(5,0xc);
      uVar4 = *(ushort *)(iVar6 + 2);
      *(undefined1 *)(iVar6 + 8) = 1;
      *(undefined1 *)(iVar6 + 4 + (uint)uVar4) = 1;
      iVar6 = iVar6 + 4 + (uint)uVar4;
      *(byte *)(iVar6 + 1) = bVar18;
      *(byte *)(iVar6 + 3) = bVar18 & 0x40;
      *(byte *)(iVar6 + 2) = bVar18 & 0x40;
      *(undefined1 *)(iVar6 + 4) = 0x12;
      FUN_0c75f330(param_1);
      return;
    }
    if (uVar27 < 0x53) goto LAB_0c7625c2;
LAB_0c7626c0:
    iVar6 = FUN_0c760048(param_1,uVar27 - 1 & 0xff);
    if (iVar6 != 0) goto LAB_0c762da6;
LAB_0c7626d4:
    if ((uVar27 == 0x1e) || ((bVar18 & 0x41) != 0)) goto LAB_0c76321e;
    uVar21 = uVar27 & 0x3f;
    if (0x23 < uVar21) goto LAB_0c7626ee;
LAB_0c7632ec:
    uVar21 = uVar21 - 0x14 & 0xff;
    if ((uVar21 < 0xf) && ((int)((0x4141U >> uVar21) << 0x1f) < 0)) {
LAB_0c7626ee:
      iVar6 = FUN_0c72afbc(5,0xc);
      uVar4 = *(ushort *)(iVar6 + 2);
      *(undefined1 *)(iVar6 + 8) = 1;
      *(undefined1 *)(iVar6 + 4 + (uint)uVar4) = 1;
      iVar6 = iVar6 + 4 + (uint)uVar4;
      *(byte *)(iVar6 + 1) = bVar18;
      *(undefined1 *)(iVar6 + 3) = 0;
      *(undefined1 *)(iVar6 + 2) = 0;
      *(undefined1 *)(iVar6 + 4) = 6;
      FUN_0c75f330(param_1);
      return;
    }
LAB_0c76321e:
    FUN_0c72a0f0(0x2cc82d40,uVar27);
    return;
  }
  if (0x52 < uVar27) {
LAB_0c762722:
    if (uVar27 == 0xd2) {
code_r0x0c762728:
      if (param_3 < 0xf) {
        FUN_0c72a0f0(0x2cc82d0c,4);
        return;
      }
      iVar6 = 0xf;
LAB_0c7634d8:
      uVar5 = *(undefined2 *)(param_2 + 1);
      iVar9 = FUN_0c760d90(apuStack_2c,param_1,uVar5,uVar27,param_2,param_3);
      uVar21 = param_3 - iVar6 & 0xffff;
      if (iVar9 == 0) {
        if (-1 < (short)*apuStack_2c[0]) {
          uVar5 = 0;
          if (uVar27 == 0x12) {
            iVar6 = FUN_0c760630(param_1,0x12,1);
            uVar5 = *(undefined2 *)(iVar6 + 10);
          }
          FUN_0c76101c(uVar5,1,param_1,apuStack_2c[0],uVar27,0xf2,0,uVar21,0,param_2 + 3);
          return;
        }
        iVar9 = FUN_0c760f04(apuStack_2c,0,uVar21,param_2 + 3);
        if (iVar9 == 0) {
          if (uVar27 != 0x12) {
            return;
          }
          iVar6 = FUN_0c72afbc(1,0xc);
          uVar31 = 0x13;
code_r0x0c763556:
          *(undefined1 *)(iVar6 + 8) = 1;
          *(undefined1 *)((uint)*(ushort *)(iVar6 + 2) + iVar6 + 4) = uVar31;
          goto LAB_0c7628c4;
        }
      }
LAB_0c762890:
      FUN_0c72a0f0(0x2cc82d0c,iVar9);
      if (uVar27 != 0x12) {
        return;
      }
      iVar6 = FUN_0c72afbc(5,0xc);
      uVar4 = *(ushort *)(iVar6 + 2);
      *(undefined1 *)(iVar6 + 8) = 1;
      *(undefined2 *)(iVar6 + 4 + (uint)uVar4) = 0x1201;
      iVar22 = iVar6 + 4 + (uint)uVar4;
      *(char *)(iVar22 + 3) = (char)((ushort)uVar5 >> 8);
      *(char *)(iVar22 + 2) = (char)uVar5;
      *(char *)(iVar22 + 4) = (char)iVar9;
      goto LAB_0c7628c4;
    }
    goto LAB_0c7626c0;
  }
LAB_0c7625c2:
  if (uVar27 == 0) {
    iVar6 = FUN_0c760048(param_1,0xff);
    if (iVar6 != 0) goto LAB_0c762da6;
    uVar21 = 0;
    goto LAB_0c7632ec;
  }
LAB_0c7625ca:
  switch(uVar27 - 1) {
  case 0:
    if ((param_3 == 5) && (iVar6 = FUN_0c760048(param_1,param_2[1]), iVar6 != 0)) {
      uVar27 = (uint)param_2[4];
      if ((uVar27 < 0x10) &&
         (((int)((0x9020U >> uVar27) << 0x1f) < 0 &&
          (iVar9 = FUN_0c7624ec(param_1,*(undefined2 *)(iVar6 + 6)), iVar9 != 0)))) {
        *(byte *)(iVar6 + 10) = *(byte *)(iVar6 + 10) | 1;
      }
      else if ((*(byte *)(iVar6 + 10) & 1) == 0) {
        FUN_0c7601c8(iVar6,param_1,*(undefined2 *)(param_2 + 2),uVar27);
        FUN_0c75ff38(param_1);
      }
    }
    break;
  case 1:
LAB_0c7628d2:
    if (param_3 == 3) {
      if (*(char *)(param_1 + 5) != '\x01') {
        uVar31 = 6;
        goto LAB_0c7628e6;
      }
      uVar4 = *(ushort *)(param_2 + 1);
      if (uVar4 < 0x17) {
        uVar31 = 0xe;
        goto LAB_0c7628e6;
      }
      if (0x204 < uVar4) {
        uVar4 = 0x205;
      }
      param_1[2] = uVar4;
      *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 1;
      iVar6 = FUN_0c72afbc(3,0xc);
      uVar20 = *(ushort *)(iVar6 + 2);
      *(undefined1 *)(iVar6 + 8) = 1;
      *(undefined1 *)(iVar6 + 4 + (uint)uVar20) = 3;
      iVar9 = iVar6 + 4 + (uint)uVar20;
      *(char *)(iVar9 + 2) = (char)(uVar4 >> 8);
      *(char *)(iVar9 + 1) = (char)uVar4;
      uVar11 = FUN_0c75e1d8(*param_1);
      FUN_0c75fb0c(uVar11,param_1,0xc9,0,0);
    }
    else {
      uVar31 = 4;
LAB_0c7628e6:
      bVar18 = *param_2;
      iVar6 = FUN_0c72afbc(5,0xc);
      uVar4 = *(ushort *)(iVar6 + 2);
      *(undefined1 *)(iVar6 + 8) = 1;
      *(undefined1 *)(iVar6 + 4 + (uint)uVar4) = 1;
      iVar9 = iVar6 + 4 + (uint)uVar4;
      *(byte *)(iVar9 + 1) = bVar18;
      *(undefined1 *)(iVar9 + 3) = 0;
      *(undefined1 *)(iVar9 + 2) = 0;
      *(undefined1 *)(iVar9 + 4) = uVar31;
    }
    FUN_0c75f330(param_1,iVar6);
    break;
  default:
    iVar6 = FUN_0c760048(param_1,uVar27 - 1 & 0xff);
    if (iVar6 == 0) goto LAB_0c7626d4;
    switch(uVar27) {
    case 3:
      if (param_3 != 3) goto LAB_0c762da6;
      uVar4 = *(ushort *)(param_2 + 1);
      if (0x16 < uVar4) {
        uVar20 = *(ushort *)(iVar6 + 0xc);
        if (uVar4 <= *(ushort *)(iVar6 + 0xc)) {
          uVar20 = uVar4;
        }
        param_1[2] = uVar20;
      }
      *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 1;
      uVar11 = FUN_0c75e1d8(*param_1);
      FUN_0c75fb0c(uVar11,param_1,0xc9,0,0);
      bVar18 = *(byte *)(iVar6 + 10);
      goto code_r0x0c762dac;
    default:
      goto LAB_0c762da6;
    case 5:
      if (param_3 < 6) goto LAB_0c762da6;
      if (param_2[1] == 1) {
        uVar4 = 0;
        puVar8 = (ushort *)(param_2 + 2);
        uVar27 = param_3 - 2 & 0xffff;
        do {
          if (3 < puVar8[1] - 0x2800) {
            if (puVar8[1] == 0x2900) {
              puVar26 = (ushort *)FUN_0c72add4(6);
              puVar26[1] = puVar26[1] & 0xfff8 | 5;
            }
            else {
              puVar26 = (ushort *)FUN_0c72add4(6);
              puVar26[2] = puVar8[1];
              puVar26[1] = puVar26[1] & 0xfff0 | 4;
            }
            uVar4 = *puVar8;
            *puVar26 = uVar4;
            FUN_0c75fad4(iVar6,puVar26,param_1,1);
          }
          uVar27 = uVar27 - 4 & 0xffff;
          puVar8 = puVar8 + 2;
        } while (3 < uVar27);
      }
      else {
        if (param_2[1] != 2) goto LAB_0c762da6;
        uVar27 = param_3 - 2 & 0xffff;
        uVar4 = 0;
        if (0x11 < uVar27) {
          param_2 = param_2 + 4;
          do {
            iVar9 = FUN_0c130b48(param_2,0x2cda0468,0xc);
            if (((iVar9 == 0) && (param_2[0xe] == bRam2cda0476)) && (param_2[0xf] == bRam2cda0477))
            {
              if (3 < *(ushort *)(param_2 + 0xc) - 0x2800) {
                if (*(ushort *)(param_2 + 0xc) != 0x2900) goto code_r0x0c762f92;
                puVar8 = (ushort *)FUN_0c72add4(6);
                puVar8[1] = puVar8[1] & 0xfff8 | 5;
                goto code_r0x0c762fbc;
              }
            }
            else {
code_r0x0c762f92:
              puVar8 = (ushort *)FUN_0c72add4(0x14);
              uVar33 = *(undefined4 *)param_2;
              uVar11 = *(undefined4 *)(param_2 + 4);
              uVar14 = *(undefined4 *)(param_2 + 8);
              *(undefined4 *)(puVar8 + 8) = *(undefined4 *)(param_2 + 0xc);
              *(undefined4 *)(puVar8 + 2) = uVar33;
              *(undefined4 *)(puVar8 + 4) = uVar11;
              *(undefined4 *)(puVar8 + 6) = uVar14;
              puVar8[1] = puVar8[1] & 0xfff0 | 0xc;
code_r0x0c762fbc:
              uVar4 = *(ushort *)(param_2 + -2);
              *puVar8 = uVar4;
              FUN_0c75fad4(iVar6,puVar8,param_1,1);
            }
            uVar27 = uVar27 - 0x12 & 0xffff;
            param_2 = param_2 + 0x12;
          } while (0x11 < uVar27);
        }
      }
      bVar18 = *(byte *)(iVar6 + 10);
      if ((uVar4 < *(ushort *)(iVar6 + 0xc)) || (*(ushort *)(iVar6 + 0xe) <= uVar4))
      goto code_r0x0c762dac;
      bVar18 = bVar18 | 2;
      *(ushort *)(iVar6 + 0xc) = uVar4 + 1;
      *(byte *)(iVar6 + 10) = bVar18;
      break;
    case 7:
      if (param_3 < 5) goto LAB_0c762da6;
      pbVar29 = param_2 + 1;
      do {
        pbVar30 = *(byte **)(iVar6 + 0x10);
        pbVar25 = pbVar29 + 4;
        uVar27 = (uint)*pbVar30;
        puVar13 = (undefined2 *)FUN_0c72add4(uVar27 + 6);
        *puVar13 = *(undefined2 *)pbVar29;
        uVar4 = *(ushort *)(pbVar29 + 2);
        puVar13[1] = puVar13[1] & 0xfff0 | (ushort)(uVar27 == 0x10) << 3;
        puVar13[2] = uVar4;
        func_0x0c4c8db0(puVar13 + 3,pbVar30 + 1,uVar27);
        FUN_0c75fad4(iVar6,puVar13,param_1,1);
        pbVar29 = pbVar25;
      } while (param_2 + ((param_3 - 5) * 0x10000 >> 0x12) * 4 + 5 != pbVar25);
      bVar18 = *(byte *)(iVar6 + 10);
      if ((((int)(param_3 + 5) < (int)(uint)(ushort)param_1[2]) ||
          (uVar4 < *(ushort *)(iVar6 + 0xc))) || (*(ushort *)(iVar6 + 0xe) <= uVar4))
      goto code_r0x0c762dac;
      bVar18 = bVar18 | 2;
      *(ushort *)(iVar6 + 0xc) = uVar4 + 1;
      *(byte *)(iVar6 + 10) = bVar18;
      break;
    case 9:
      if (3 < param_3) {
        cVar15 = *(char *)(iVar6 + 9);
        uVar21 = (uint)param_2[1];
        uVar27 = param_3 - 2 & 0xffff;
        uVar32 = uVar27 / uVar21;
        puVar8 = (ushort *)(param_2 + 2);
        if (cVar15 == '\x02') {
          if (uVar21 == 6) {
            if (uVar27 < 6) goto code_r0x0c763b52;
            do {
              puVar26 = (ushort *)FUN_0c72add4(0x18);
              uVar4 = *puVar8;
              *puVar26 = uVar4;
              puVar26[2] = puVar8[1];
              uVar20 = puVar8[2];
              puVar26[1] = puVar26[1] & 0xfff0 | 0xb;
              puVar26[3] = uVar20;
              FUN_0c72adf0(iVar6 + 0x10,puVar26);
              iVar9 = FUN_0c75ed5c(*(undefined2 *)(iVar6 + 4),*(undefined1 *)(iVar6 + 0xb));
              if (iVar9 != 0) {
                uVar20 = puVar26[2];
                iVar22 = FUN_0c72afbc(3,0xc);
                *(undefined1 *)(iVar22 + 8) = 1;
                uVar3 = *(ushort *)(iVar22 + 2);
                *(undefined1 *)(iVar22 + 4 + (uint)uVar3) = 10;
                iVar16 = iVar22 + 4 + (uint)uVar3;
                *(char *)(iVar16 + 1) = (char)uVar20;
                *(char *)(iVar16 + 2) = (char)(uVar20 >> 8);
                FUN_0c75ff4c(iVar22,iVar6,iVar9);
              }
              uVar32 = uVar32 - 1 & 0xffff;
              puVar8 = puVar8 + 3;
            } while (uVar32 != 0);
          }
          else {
            if (uVar21 != 8) goto LAB_0c762da6;
            if (uVar27 < 8) goto code_r0x0c763b52;
            do {
              puVar26 = (ushort *)FUN_0c72add4(10);
              uVar4 = *puVar8;
              *puVar26 = uVar4;
              puVar26[2] = puVar8[1];
              uVar20 = puVar8[2];
              puVar26[1] = puVar26[1] & 0xfff0 | 3;
              puVar26[3] = uVar20;
              puVar26[4] = puVar8[3];
              uVar32 = uVar32 - 1 & 0xffff;
              FUN_0c75fad4(iVar6,puVar26,param_1,1);
              puVar8 = puVar8 + 4;
            } while (uVar32 != 0);
          }
code_r0x0c763a6c:
          bVar18 = *(byte *)(iVar6 + 10);
          if ((uVar4 < *(ushort *)(iVar6 + 0xc)) || (*(ushort *)(iVar6 + 0xe) <= uVar4))
          goto code_r0x0c762dac;
          bVar18 = bVar18 | 2;
          *(ushort *)(iVar6 + 0xc) = uVar4 + 1;
          *(byte *)(iVar6 + 10) = bVar18;
          break;
        }
        if (cVar15 == 'Z') {
          if (1 < uVar21) {
            if (uVar21 <= uVar27) {
              uVar27 = uVar21 - 2 & 0xffff;
              iVar9 = uVar21 + 5;
              uVar20 = (ushort)(uVar21 - 2);
              if (uVar27 == 0) {
                do {
                  puVar26 = (ushort *)ctrl_data_init(iVar9);
                  func_0x0c4c8980(puVar26,0,iVar9);
                  uVar4 = *puVar8;
                  puVar26[1] = uVar20;
                  *puVar26 = uVar4;
                  uVar32 = uVar32 - 1 & 0xffff;
                  FUN_0c75fad4(iVar6,puVar26,param_1,0);
                  puVar8 = puVar8 + 1;
                } while (uVar32 != 0);
              }
              else {
                do {
                  puVar26 = (ushort *)ctrl_data_init(iVar9);
                  func_0x0c4c8980(puVar26,0,iVar9);
                  uVar4 = *puVar8;
                  puVar26[1] = uVar20;
                  *puVar26 = uVar4;
                  func_0x0c4c8db0((int)puVar26 + 7,puVar8 + 1,uVar27);
                  uVar32 = uVar32 - 1 & 0xffff;
                  FUN_0c75fad4(iVar6,puVar26,param_1,0);
                  puVar8 = (ushort *)((int)puVar8 + uVar21);
                } while (uVar32 != 0);
              }
              goto code_r0x0c763a6c;
            }
            goto code_r0x0c763b52;
          }
        }
        else if ((uVar21 == 7) || (uVar21 == 0x15)) {
          if (uVar21 <= uVar27) {
            uVar27 = uVar21 - 5 & 0xff;
            if (uVar27 == 0x10) {
              uVar20 = 10;
            }
            else {
              uVar20 = 2;
            }
            uVar4 = 0;
            param_2 = param_2 + 7;
            do {
              if (cVar15 == 'Q') {
code_r0x0c7630ea:
                puVar13 = (undefined2 *)FUN_0c72add4(uVar27 + 7);
                *puVar13 = *(undefined2 *)(param_2 + -5);
                *(byte *)(puVar13 + 3) = param_2[-3];
                uVar4 = *(ushort *)(param_2 + -2);
                puVar13[2] = uVar4;
                func_0x0c4c8db0((int)puVar13 + 7,param_2,uVar27);
                puVar13[1] = puVar13[1] & 0xfff0 | uVar20;
                FUN_0c75fad4(iVar6,puVar13,param_1,1);
              }
              else {
                pbVar29 = *(byte **)(iVar6 + 0x10);
                if (uVar27 == *pbVar29) {
                  iVar9 = FUN_0c130b48(param_2,pbVar29 + 1,uVar27);
                  if (iVar9 != 0) goto code_r0x0c7630b8;
                  goto code_r0x0c7630ea;
                }
                if (*pbVar29 < uVar27) {
                  iVar9 = FUN_0c130b48(param_2,0x2cda0468,0xc);
                  if (iVar9 == 0) {
                    iVar9 = FUN_0c130b48(param_2 + 0xe,0x2cda0476,2);
                    sVar19 = 0;
                    if (iVar9 == 0) {
                      sVar19 = *(short *)(param_2 + 0xc);
                    }
                  }
                  else {
                    sVar19 = 0;
                  }
                  if (*(short *)(pbVar29 + 1) == sVar19) goto code_r0x0c7630ea;
                }
                else {
                  iVar9 = FUN_0c130b48(pbVar29 + 1,0x2cda0468,0xc);
                  if (iVar9 == 0) {
                    iVar9 = FUN_0c130b48(pbVar29 + 0xf,0x2cda0476,2);
                    sVar19 = 0;
                    if (iVar9 == 0) {
                      sVar19 = *(short *)(pbVar29 + 0xd);
                    }
                  }
                  else {
                    sVar19 = 0;
                  }
                  if (*(short *)param_2 == sVar19) goto code_r0x0c7630ea;
                }
              }
code_r0x0c7630b8:
              uVar32 = uVar32 - 1 & 0xffff;
              param_2 = param_2 + uVar21;
              if (uVar32 == 0) goto code_r0x0c763a6c;
              cVar15 = *(char *)(iVar6 + 9);
            } while( true );
          }
code_r0x0c763b52:
          uVar4 = 0;
          goto code_r0x0c763a6c;
        }
      }
      goto LAB_0c762da6;
    case 0xb:
    case 0xd:
      uVar27 = param_3 - 1 & 0xffff;
      if (*(char *)(iVar6 + 9) == '\x02') {
        if (*(int *)(iVar6 + 0x10) == 0) goto LAB_0c762da6;
        if (uVar27 == 2) {
          puVar13 = (undefined2 *)FUN_0c72aee8(iVar6 + 0x10);
          uVar4 = puVar13[1];
          uVar20 = 0;
        }
        else {
          if (uVar27 != 0x10) goto LAB_0c762da6;
          puVar13 = (undefined2 *)FUN_0c72aee8(iVar6 + 0x10);
          uVar20 = 8;
          uVar4 = puVar13[1];
        }
        puVar13[1] = uVar4 & 0xfff7 | uVar20;
        func_0x0c4c8db0(puVar13 + 4,param_2 + 1,uVar27);
        uVar11 = 1;
      }
      else {
        puVar13 = (undefined2 *)ctrl_data_init(uVar27 + 7);
        func_0x0c4c8980(puVar13,0,uVar27 + 7);
        *puVar13 = *(undefined2 *)(iVar6 + 0xc);
        puVar13[2] = *(undefined2 *)(iVar6 + 0xe);
        sVar19 = (short)(param_3 - 1);
        if (uVar27 != 0) {
          puVar13[1] = sVar19;
          func_0x0c4c8db0((int)puVar13 + 7,param_2 + 1,uVar27);
        }
        if ((*(byte *)(iVar6 + 9) - 0x2c < 2) && (uVar27 == (ushort)param_1[2] - 1)) {
          *(undefined1 *)(puVar13 + 3) = 1;
          *(short *)(iVar6 + 0xe) = *(short *)(iVar6 + 0xe) + sVar19;
          *(byte *)(iVar6 + 10) = *(byte *)(iVar6 + 10) | 2;
        }
        uVar11 = 0;
      }
      FUN_0c75fad4(iVar6,puVar13,param_1,uVar11);
LAB_0c762da6:
      bVar18 = *(byte *)(iVar6 + 10);
code_r0x0c762dac:
      if ((bVar18 & 2) != 0) break;
      goto LAB_0c762db0;
    case 0xf:
    case 0x21:
      uVar21 = (uint)*(ushort *)(iVar6 + 0x10);
      puVar8 = (ushort *)(param_2 + 1);
      puVar26 = *(ushort **)(iVar6 + 0xc);
      uVar27 = param_3 - 1 & 0xffff;
      if (uVar21 <= *(ushort *)(iVar6 + 0x12)) {
        do {
          if (*(char *)(iVar6 + 9) == -0x75) {
            uVar4 = puVar26[uVar21 * 2 + 2];
          }
          else {
            if (uVar27 < 2) {
              bVar18 = *(byte *)(iVar6 + 10);
              *(undefined2 *)(iVar6 + 0x12) = 0xfffe;
              goto code_r0x0c762dac;
            }
            uVar4 = *puVar8;
            uVar27 = uVar27 - 2 & 0xffff;
            puVar8 = puVar8 + 1;
          }
          uVar32 = (uint)uVar4;
          if (uVar27 <= uVar4) {
            uVar32 = uVar27;
          }
          puVar10 = (ushort *)ctrl_data_init(uVar32 + 7);
          func_0x0c4c8980(puVar10,0,uVar32 + 7);
          puVar10[1] = (ushort)uVar32;
          *puVar10 = puVar26[uVar21 * 2 + 1];
          if (uVar32 == 0) {
            FUN_0c75fad4(iVar6,puVar10,param_1,0);
          }
          else {
            func_0x0c4c8db0((int)puVar10 + 7,puVar8,uVar32);
            uVar27 = uVar27 - uVar32 & 0xffff;
            FUN_0c75fad4(iVar6,puVar10,param_1,0);
            puVar8 = (ushort *)((int)puVar8 + uVar32);
            if (uVar27 < uVar32) break;
          }
          uVar21 = uVar21 + 1 & 0xffff;
        } while (uVar21 <= *(ushort *)(iVar6 + 0x12));
      }
      *(short *)(iVar6 + 0x12) = (short)uVar21;
      bVar18 = *(byte *)(iVar6 + 10);
      if ((uint)*puVar26 <= uVar21 + 1) goto code_r0x0c762dac;
      bVar18 = bVar18 | 2;
      *(short *)(iVar6 + 0x10) = (short)(uVar21 + 1);
      *(byte *)(iVar6 + 10) = bVar18;
      break;
    case 0x11:
      if ((param_3 < 6) || ((uVar27 = (uint)param_2[1], uVar27 != 6 && (uVar27 != 0x14))))
      goto LAB_0c762da6;
      uVar21 = (param_3 - 2) / uVar27;
      param_2 = param_2 + 2;
      iVar9 = *(byte *)(iVar6 + 9) - 0x53;
      if (iVar9 != 0) {
        iVar9 = 1;
      }
      uVar4 = (ushort)iVar9;
      uVar32 = uVar21 & 0xffff;
      if (uVar21 != 0) {
        uVar17 = uVar27 - 4 & 0xff;
        if (uVar17 == 0x10) {
          uVar4 = uVar4 | 8;
        }
        do {
          puVar13 = (undefined2 *)FUN_0c72add4(uVar17 + 6);
          *puVar13 = *(undefined2 *)param_2;
          uVar20 = *(ushort *)(param_2 + 2);
          uVar21 = (uint)uVar20;
          puVar13[1] = uVar4 | puVar13[1] & 0xfff0;
          puVar13[2] = uVar20;
          func_0x0c4c8db0(puVar13 + 3,param_2 + 4,uVar17);
          uVar32 = uVar32 - 1 & 0xffff;
          FUN_0c75fad4(iVar6,puVar13,param_1,1);
          param_2 = param_2 + uVar27;
        } while (uVar32 != 0);
      }
      bVar18 = *(byte *)(iVar6 + 10);
      if ((uVar21 < *(ushort *)(iVar6 + 0xc)) || (*(ushort *)(iVar6 + 0xe) <= uVar21))
      goto code_r0x0c762dac;
      bVar18 = bVar18 | 2;
      *(short *)(iVar6 + 0xc) = (short)uVar21 + 1;
      *(byte *)(iVar6 + 10) = bVar18;
      break;
    case 0x13:
      bVar18 = *(byte *)(iVar6 + 10);
      if ((*(char *)(iVar6 + 9) != '0') || (*(ushort *)(iVar6 + 0xe) <= *(ushort *)(iVar6 + 0xc)))
      goto code_r0x0c762dac;
      bVar18 = bVar18 | 2;
      *(ushort *)(iVar6 + 0xc) = *(ushort *)(iVar6 + 0xc) + 3;
      *(byte *)(iVar6 + 10) = bVar18;
      break;
    case 0x17:
      if (*(ushort *)(iVar6 + 0x14) != 0xffff) {
        psVar28 = *(short **)(iVar6 + 0xc);
        if (*(char *)(iVar6 + 9) == 'w') {
          if (((4 < param_3) && (*(short *)(param_2 + 1) == *psVar28)) &&
             (uVar27 = (uint)*(ushort *)(param_2 + 3), uVar27 == *(ushort *)(iVar6 + 0x14))) {
            uVar32 = (uint)*(ushort *)(iVar6 + 0x16);
            uVar21 = param_3 - 5 & 0xffff;
            if ((uVar21 == uVar32 - uVar27) &&
               ((uVar21 == 0 ||
                (iVar9 = FUN_0c130b48((int)psVar28 + uVar27 + 4,param_2 + 5), iVar9 == 0))))
            goto code_r0x0c762e6a;
          }
          *(undefined2 *)(iVar6 + 0x14) = 0xffff;
        }
        else {
          uVar32 = (uint)*(ushort *)(iVar6 + 0x16);
code_r0x0c762e6a:
          if (uVar32 < (ushort)psVar28[1]) {
            *(short *)(iVar6 + 0x14) = (short)uVar32;
          }
          else {
            *(undefined4 *)(iVar6 + 0x14) = 0;
            iVar9 = FUN_0c72aee8(iVar6 + 0xc);
            status_init(iVar9 + -4);
          }
        }
      }
      bVar18 = *(byte *)(iVar6 + 10) | 2;
      *(byte *)(iVar6 + 10) = bVar18;
    }
    *(byte *)(iVar6 + 10) = bVar18 & 0xfd;
    uVar11 = FUN_0c75ed5c(*(undefined2 *)(iVar6 + 4),*(undefined1 *)(iVar6 + 0xb));
    FUN_0c7601b4(iVar6,uVar11);
LAB_0c762db0:
    iVar9 = FUN_0c75ffe8(iVar6);
    if (iVar9 == 0) {
      FUN_0c7601c8(iVar6,param_1,0,0);
    }
    FUN_0c75ff38(param_1);
    break;
  case 3:
    puVar8 = (ushort *)FUN_0c761bfc(param_2,param_3,&uStack_2e,apuStack_2c,&uStack_30);
    if ((char)uStack_30 == '\0') {
      uVar27 = 1;
      uVar21 = (uint)(ushort)param_1[2];
      puVar26 = puVar8;
      while( true ) {
        puVar26 = (ushort *)FUN_0c760d3c(puVar26,(uint)apuStack_2c[0] & 0xffff);
        if (puVar26 == (ushort *)0x0) break;
        uVar27 = uVar27 + 1 & 0xffff;
      }
      if ((int)((uint)*puVar8 << 0x11) < 0) {
        uVar21 = (int)(uVar21 - 2) / 0x12 & 0xffff;
        if (uVar21 <= uVar27) {
          uVar27 = uVar21;
        }
        iVar6 = FUN_0c72afbc(uVar27 * 0x12 + 2 & 0xffff,0xc);
        uVar11 = 0x10;
        *(undefined1 *)(iVar6 + 8) = 1;
        uVar4 = *(ushort *)(iVar6 + 2);
        *(undefined1 *)(iVar6 + 4 + (uint)uVar4) = 5;
        iVar9 = 0x12;
        uVar31 = 2;
        iVar22 = iVar6 + 4 + (uint)uVar4;
      }
      else {
        iVar6 = uVar21 - 2;
        if (iVar6 < 0) {
          iVar6 = uVar21 + 1;
        }
        uVar21 = (uint)(iVar6 << 0xe) >> 0x10;
        if (uVar21 <= uVar27) {
          uVar27 = uVar21;
        }
        iVar6 = FUN_0c72afbc(uVar27 * 4 + 2 & 0xffff,0xc);
        iVar9 = 4;
        *(undefined1 *)(iVar6 + 8) = 1;
        uVar11 = 2;
        uVar31 = 1;
        uVar4 = *(ushort *)(iVar6 + 2);
        *(undefined1 *)(iVar6 + 4 + (uint)uVar4) = 5;
        iVar22 = iVar6 + 4 + (uint)uVar4;
      }
      *(undefined1 *)(iVar22 + 1) = uVar31;
      uVar21 = uVar27 - 1 & 0xffff;
      if (uVar27 != 0) {
        iVar22 = iVar22 + 4;
        do {
          *(char *)(iVar22 + -1) = (char)(puVar8[1] >> 8);
          *(char *)(iVar22 + -2) = (char)puVar8[1];
          func_0x0c4c8db0(iVar22,puVar8 + 3,uVar11);
          puVar8 = (ushort *)FUN_0c760d3c(puVar8,(uint)apuStack_2c[0] & 0xffff);
          uVar21 = uVar21 - 1 & 0xffff;
          iVar22 = iVar22 + iVar9;
        } while (uVar21 != 0xffff);
      }
      goto LAB_0c7628c4;
    }
    uVar5 = 0x401;
    iVar6 = FUN_0c72afbc(5,0xc);
    goto code_r0x0c763322;
  case 5:
    puVar8 = (ushort *)FUN_0c761bfc(param_2,param_3,&uStack_2e,apuStack_2c,&uStack_30);
    if ((char)uStack_30 == '\0') {
      uVar27 = 1;
      uVar4 = param_1[2];
      puVar26 = puVar8;
      while( true ) {
        iVar6 = (int)puVar26 + 0x17;
        bVar34 = (*puVar26 & 0x4000) != 0;
        if (bVar34) {
          iVar9 = 0x10;
        }
        else {
          iVar9 = 2;
        }
        if (!bVar34) {
          iVar6 = (int)puVar26 + 9;
        }
        puVar26 = (ushort *)
                  FUN_0c760cd0(puVar26,puVar26[1],(uint)apuStack_2c[0] & 0xffff,puVar26 + 3,iVar6,
                               *(undefined1 *)((int)(puVar26 + 3) + iVar9));
        if (puVar26 == (ushort *)0x0) break;
        uVar27 = uVar27 + 1 & 0xffff;
      }
      iVar6 = uVar4 - 1;
      if (iVar6 < 0) {
        iVar6 = uVar4 + 2;
      }
      uVar21 = (uint)(iVar6 << 0xe) >> 0x10;
      if (uVar21 <= uVar27) {
        uVar27 = uVar21;
      }
      iVar6 = FUN_0c72afbc(uVar27 * 4 + 1 & 0xffff,0xc);
      *(undefined1 *)(iVar6 + 8) = 1;
      uVar4 = *(ushort *)(iVar6 + 2);
      *(undefined1 *)(iVar6 + 4 + (uint)uVar4) = 7;
      iVar9 = iVar6 + 4 + (uint)uVar4;
      if (uVar27 != 0) {
        iVar22 = iVar9 + 5;
        do {
          *(char *)(iVar22 + -3) = (char)(puVar8[1] >> 8);
          iVar16 = iVar22 + 4;
          *(char *)(iVar22 + -4) = (char)puVar8[1];
          uVar5 = FUN_0c760a3c(puVar8);
          *(char *)(iVar22 + -2) = (char)uVar5;
          *(char *)(iVar22 + -1) = (char)((ushort)uVar5 >> 8);
          iVar22 = (int)puVar8 + 9;
          bVar34 = -1 < (int)((uint)*puVar8 << 0x11);
          if (bVar34) {
            iVar7 = 2;
          }
          else {
            iVar7 = 0x10;
          }
          if (!bVar34) {
            iVar22 = (int)puVar8 + 0x17;
          }
          puVar8 = (ushort *)
                   FUN_0c760cd0(puVar8,puVar8[1],(uint)apuStack_2c[0] & 0xffff,puVar8 + 3,iVar22,
                                *(undefined1 *)((int)(puVar8 + 3) + iVar7));
          iVar22 = iVar16;
        } while (iVar16 != iVar9 + (uVar27 - 1 & 0xffff) * 4 + 9);
      }
    }
    else {
      iVar6 = FUN_0c72afbc(5,0xc);
      uVar4 = *(ushort *)(iVar6 + 2);
      *(undefined1 *)(iVar6 + 8) = 1;
      *(undefined2 *)(iVar6 + 4 + (uint)uVar4) = 0x601;
      iVar9 = iVar6 + 4 + (uint)uVar4;
      *(char *)(iVar9 + 3) = (char)((ushort)uStack_2e >> 8);
      *(char *)(iVar9 + 2) = (char)uStack_2e;
      *(char *)(iVar9 + 4) = (char)uStack_30;
    }
    goto LAB_0c7628c4;
  case 7:
    puVar8 = (ushort *)FUN_0c761bfc(param_2,param_3,&uStack_30,&uStack_2e,&bStack_31);
    if (puVar8 == (ushort *)0x0) {
      uVar27 = (uint)bStack_31;
      uVar4 = uStack_30;
      if (uVar27 != 0) {
code_r0x0c762aec:
        iVar6 = FUN_0c72afbc(5,0xc);
        uVar20 = *(ushort *)(iVar6 + 2);
        *(undefined1 *)(iVar6 + 8) = 1;
        *(undefined2 *)(iVar6 + 4 + (uint)uVar20) = 0x801;
        iVar6 = iVar6 + 4 + (uint)uVar20;
        *(char *)(iVar6 + 3) = (char)(uVar4 >> 8);
        *(char *)(iVar6 + 2) = (char)uVar4;
        *(char *)(iVar6 + 4) = (char)uVar27;
        FUN_0c75f330(param_1);
        return;
      }
      uVar21 = 0;
    }
    else {
      uVar21 = 0;
      apuStack_2c[0] = puVar8;
      do {
        uVar27 = FUN_0c760d90(apuStack_2c,param_1,apuStack_2c[0][1],10,0,0);
        uVar21 = uVar21 + 1 & 0xffff;
        bStack_31 = (byte)uVar27;
        if (uVar27 != 0) {
          uVar4 = apuStack_2c[0][1];
          goto code_r0x0c762aec;
        }
        apuStack_2c[0] = (ushort *)FUN_0c760c80(apuStack_2c[0],uStack_2e);
      } while (apuStack_2c[0] != (ushort *)0x0);
    }
    if ((int)((uint)*puVar8 << 0x11) < 0) {
      iVar6 = FUN_0c130b48(puVar8 + 3,0x2cda0468,0xc);
      if (((iVar6 == 0) && ((byte)puVar8[10] == bRam2cda0476)) &&
         (*(byte *)((int)puVar8 + 0x15) == bRam2cda0477)) {
        uVar4 = puVar8[9];
        goto code_r0x0c763244;
      }
      iVar6 = 2;
    }
    else {
      uVar4 = puVar8[3];
code_r0x0c763244:
      if (uVar4 == 0x2802) {
        iVar6 = 6;
      }
      else if (uVar4 == 0x2803) {
        iVar6 = 7;
      }
      else {
        iVar6 = 2;
      }
    }
    uVar27 = (int)((ushort)param_1[2] - 2) / iVar6 & 0xffff;
    if (uVar21 <= uVar27) {
      uVar27 = uVar21;
    }
    iVar6 = FUN_0c760630(param_1,8,uVar27);
    if (uVar27 != 0) {
      uVar21 = 1;
      do {
        if ((short)*puVar8 < 0) {
          FUN_0c760900(param_1,iVar6,puVar8,uVar21,0);
        }
        else {
          FUN_0c76101c(*(undefined2 *)(iVar6 + 10),uVar21,param_1,puVar8,8,0xf1,0,0,0,0);
        }
        puVar8 = (ushort *)FUN_0c760c80(puVar8,uStack_2e);
        uVar21 = uVar21 + 1 & 0xffff;
      } while (uVar21 <= uVar27);
    }
    break;
  case 9:
  case 0xb:
    bVar18 = *param_2;
    if (bVar18 == 10) {
      uVar27 = 3;
    }
    else {
      uVar27 = 5;
    }
    if (param_3 == uVar27) {
      uVar27 = 0;
      uVar5 = *(undefined2 *)(param_2 + 1);
      iVar6 = FUN_0c760d90(apuStack_2c,param_1,uVar5,10,0,0);
      if (bVar18 != 10) {
        uVar27 = (uint)*(ushort *)(param_2 + 3);
      }
      if (iVar6 == 0) {
        if (-1 < (short)*apuStack_2c[0]) {
          iVar6 = FUN_0c760630(param_1,bVar18,1);
          FUN_0c76101c(*(undefined2 *)(iVar6 + 10),1,param_1,apuStack_2c[0],bVar18,0xf1,uVar27,0,0,0
                      );
          return;
        }
        if ((int)((uint)*apuStack_2c[0] << 0x11) < 0) {
          uVar21 = (uint)(byte)apuStack_2c[0][0xb];
          if (uVar21 < uVar27) goto code_r0x0c763738;
          uVar4 = param_1[2];
          iVar9 = 0x11;
        }
        else {
          uVar21 = (uint)(byte)apuStack_2c[0][4];
          if (uVar21 < uVar27) {
code_r0x0c763738:
            iVar6 = 7;
            goto code_r0x0c76373a;
          }
          iVar9 = 3;
          uVar4 = param_1[2];
        }
        uVar21 = (uVar21 - uVar27 & 0xff) + 1;
        if (uVar4 <= uVar21) {
          uVar21 = (uint)uVar4;
        }
        iVar6 = FUN_0c72afbc(uVar21,0xc);
        uVar4 = *(ushort *)(iVar6 + 2);
        *(undefined1 *)(iVar6 + 8) = 1;
        *(byte *)(iVar6 + 4 + (uint)uVar4) = bVar18 + 1;
        if (1 < uVar21) {
          func_0x0c4c8db0(iVar6 + 4 + (uint)uVar4 + 1,(int)apuStack_2c[0] + uVar27 + iVar9 + 6,
                          uVar21 - 1);
        }
        goto LAB_0c7628c4;
      }
code_r0x0c76373a:
      uVar23 = (undefined1)iVar6;
      uVar24 = (undefined1)((ushort)uVar5 >> 8);
      uVar31 = (undefined1)uVar5;
    }
    else {
      uVar31 = 0;
      uVar23 = 4;
      uVar24 = 0;
    }
    iVar6 = FUN_0c72afbc(5,0xc);
    uVar4 = *(ushort *)(iVar6 + 2);
    *(undefined1 *)(iVar6 + 8) = 1;
    *(undefined1 *)(iVar6 + 4 + (uint)uVar4) = 1;
    iVar6 = iVar6 + 4 + (uint)uVar4;
    *(byte *)(iVar6 + 1) = bVar18;
    *(undefined1 *)(iVar6 + 3) = uVar24;
    *(undefined1 *)(iVar6 + 2) = uVar31;
    *(undefined1 *)(iVar6 + 4) = uVar23;
    FUN_0c75f330(param_1);
    break;
  case 0xd:
  case 0x1f:
    bVar18 = *param_2;
    if (param_3 < 5) {
      uVar31 = 0;
      iVar6 = 4;
      uVar23 = 0;
      puStack_40 = (ushort *)0x0;
code_r0x0c76283e:
      iVar9 = FUN_0c72afbc(5,0xc);
      uVar4 = *(ushort *)(iVar9 + 2);
      *(undefined1 *)(iVar9 + 8) = 1;
      *(undefined1 *)(iVar9 + 4 + (uint)uVar4) = 1;
      iVar9 = iVar9 + 4 + (uint)uVar4;
      *(byte *)(iVar9 + 1) = bVar18;
      *(undefined1 *)(iVar9 + 3) = uVar23;
      *(undefined1 *)(iVar9 + 2) = uVar31;
      *(char *)(iVar9 + 4) = (char)iVar6;
      FUN_0c75f330(param_1);
    }
    else {
      uVar27 = (param_3 - 1) * 0x10000 >> 0x11;
      iVar6 = uVar27 * 4 + 2;
      puStack_40 = (ushort *)ctrl_data_init(iVar6);
      func_0x0c4c8980(puStack_40,0,iVar6);
      puVar26 = (ushort *)(param_2 + 1);
      *puStack_40 = (ushort)(param_3 - 1) >> 1;
      puVar8 = puStack_40;
      do {
        uVar4 = *puVar26;
        puVar8[1] = uVar4;
        iVar6 = FUN_0c760d90(apuStack_2c,param_1,uVar4,10,0,0);
        puVar8 = puVar8 + 2;
        puVar26 = puVar26 + 1;
        if (iVar6 != 0) {
          uVar23 = (undefined1)(uVar4 >> 8);
          uVar31 = (undefined1)uVar4;
          goto code_r0x0c76283e;
        }
      } while (puVar8 != puStack_40 + uVar27 * 2);
      iVar6 = FUN_0c760630(param_1,bVar18,uVar27);
      uVar21 = 1;
      uVar32 = 1;
      do {
        apuStack_2c[0] = (ushort *)FUN_0c760b50(puStack_40[uVar21 * 2 + -1]);
        if ((short)*apuStack_2c[0] < 0) {
          FUN_0c760900(param_1,iVar6,apuStack_2c[0],uVar32,0);
        }
        else {
          FUN_0c76101c(*(undefined2 *)(iVar6 + 10),uVar32,param_1,apuStack_2c[0],bVar18,0xf1,0,0,0,0
                      );
        }
        uVar21 = uVar21 + 1;
        uVar32 = uVar21 & 0xffff;
      } while (uVar32 <= uVar27);
    }
    status_init(puStack_40);
    break;
  case 0xf:
    puVar8 = (ushort *)FUN_0c761bfc(param_2,param_3,&uStack_2e,apuStack_2c,&uStack_30);
    if ((char)uStack_30 == '\0') {
      uVar27 = 1;
      uVar4 = param_1[2];
      puVar26 = puVar8;
      while( true ) {
        puVar26 = (ushort *)FUN_0c760c80(puVar26,(uint)apuStack_2c[0] & 0xffff);
        if (puVar26 == (ushort *)0x0) break;
        uVar27 = uVar27 + 1 & 0xffff;
      }
      if ((*puVar8 & 0x4000) == 0) {
        iVar6 = 2;
      }
      else {
        iVar6 = 0x10;
      }
      uVar32 = (uint)*(byte *)((int)puVar8 + iVar6 + 6);
      iVar9 = uVar32 + 4;
      uVar21 = (int)(uVar4 - 2) / iVar9 & 0xffff;
      if (uVar27 <= uVar21) {
        uVar21 = uVar27;
      }
      iVar6 = FUN_0c72afbc((short)iVar9 * (short)uVar21 + 2,0xc);
      uVar35 = CONCAT44(iVar6,puVar8);
      *(undefined1 *)(iVar6 + 8) = 1;
      uVar4 = *(ushort *)(iVar6 + 2);
      *(undefined1 *)(iVar6 + 4 + (uint)uVar4) = 0x11;
      iVar22 = iVar6 + 4 + (uint)uVar4;
      *(char *)(iVar22 + 1) = (char)iVar9;
      uVar27 = uVar21 - 1 & 0xffff;
      if (uVar21 != 0) {
        iVar22 = iVar22 + 6;
        do {
          puVar8 = (ushort *)uVar35;
          *(char *)(iVar22 + -3) = (char)(puVar8[1] >> 8);
          *(char *)(iVar22 + -4) = (char)puVar8[1];
          uVar5 = FUN_0c760a3c(puVar8,(int)((ulonglong)uVar35 >> 0x20));
          *(char *)(iVar22 + -2) = (char)uVar5;
          *(char *)(iVar22 + -1) = (char)((ushort)uVar5 >> 8);
          iVar16 = (int)puVar8 + 0x17;
          if ((*puVar8 & 0x4000) == 0) {
            iVar16 = (int)puVar8 + 9;
          }
          func_0x0c4c8db0(iVar22,iVar16,uVar32);
          uVar35 = FUN_0c760c80(puVar8,(uint)apuStack_2c[0] & 0xffff);
          uVar27 = uVar27 - 1 & 0xffff;
          iVar22 = iVar22 + iVar9;
        } while (uVar27 != 0xffff);
      }
      goto LAB_0c7628c4;
    }
    uVar5 = 0x1001;
    iVar6 = FUN_0c72afbc(5,0xc);
code_r0x0c763322:
    uVar4 = *(ushort *)(iVar6 + 2);
    *(undefined1 *)(iVar6 + 8) = 1;
    *(undefined2 *)(iVar6 + 4 + (uint)uVar4) = uVar5;
    iVar9 = iVar6 + 4 + (uint)uVar4;
    *(char *)(iVar9 + 3) = (char)((ushort)uStack_2e >> 8);
    *(char *)(iVar9 + 2) = (char)uStack_2e;
    *(char *)(iVar9 + 4) = (char)uStack_30;
LAB_0c7628c4:
    FUN_0c75f330(param_1,iVar6);
    return;
  case 0x11:
  case 0x51:
    uVar27 = (uint)*param_2;
    if (uVar27 == 0xd2) goto code_r0x0c762728;
    if (2 < param_3) {
      iVar6 = 3;
      goto LAB_0c7634d8;
    }
    uVar5 = 0;
    iVar9 = 4;
    goto LAB_0c762890;
  case 0x15:
    if (param_3 < 5) {
      uVar31 = 0;
      iVar6 = 4;
      uVar23 = 0;
    }
    else {
      uVar5 = *(undefined2 *)(param_2 + 1);
      uVar1 = *(undefined2 *)(param_2 + 3);
      FUN_0c75e1d8(*param_1);
      uVar27 = FUN_0c72adac();
      param_2 = param_2 + 5;
      uVar31 = (undefined1)uVar5;
      uVar23 = (undefined1)((ushort)uVar5 >> 8);
      if (uVar27 < 99) {
        iVar6 = FUN_0c760d90(apuStack_2c,param_1,uVar5,0x12,0,0);
        if (iVar6 == 0) {
          if (-1 < (short)*apuStack_2c[0]) {
            iVar6 = FUN_0c760630(param_1,0x16,1);
            FUN_0c76101c(*(undefined2 *)(iVar6 + 10),1,param_1,apuStack_2c[0],0x16,0xf4,uVar1,
                         param_3 - 5 & 0xffff,0,param_2);
            return;
          }
          if ((ushort)param_1[2] <= param_3) {
            param_3 = (uint)(ushort)param_1[2];
          }
          uVar2 = *param_1;
          iVar6 = FUN_0c72afbc(param_3,0xc);
          *(undefined1 *)(iVar6 + 8) = 1;
          uVar4 = *(ushort *)(iVar6 + 2);
          *(undefined1 *)(iVar6 + 4 + (uint)uVar4) = 0x17;
          iVar9 = iVar6 + 4 + (uint)uVar4;
          *(undefined1 *)(iVar9 + 2) = uVar23;
          uVar27 = param_3 - 5 & 0xffff;
          *(undefined1 *)(iVar9 + 1) = uVar31;
          *(char *)(iVar9 + 3) = (char)uVar1;
          *(char *)(iVar9 + 4) = (char)((ushort)uVar1 >> 8);
          if (uVar27 != 0) {
            func_0x0c4c8db0(iVar9 + 5,param_2,uVar27);
          }
          FUN_0c75ebec(uVar2,uVar5,uVar27,uVar1,param_2);
          goto LAB_0c7628c4;
        }
      }
      else {
        iVar6 = 9;
      }
    }
    iVar9 = FUN_0c72afbc(5,0xc);
    uVar4 = *(ushort *)(iVar9 + 2);
    *(undefined1 *)(iVar9 + 8) = 1;
    *(undefined2 *)(iVar9 + 4 + (uint)uVar4) = 0x1601;
    iVar9 = iVar9 + 4 + (uint)uVar4;
    *(undefined1 *)(iVar9 + 3) = uVar23;
    *(undefined1 *)(iVar9 + 2) = uVar31;
    *(char *)(iVar9 + 4) = (char)iVar6;
    FUN_0c75f330(param_1);
    break;
  case 0x17:
    if (param_3 == 2) {
      piVar12 = (int *)FUN_0c75e1d8(*param_1);
      bVar18 = param_2[1];
      if (bVar18 < 2) {
        if (*piVar12 != 0) {
          uVar5 = FUN_0c72adac();
          iVar6 = FUN_0c760630(param_1,0x18,uVar5);
          if ((bVar18 & 1) == 0) {
            uVar11 = 0xf5;
          }
          else {
            uVar11 = 0xf3;
          }
          cVar15 = '\x01';
          while (puVar13 = (undefined2 *)FUN_0c72aee8(piVar12), puVar13 != (undefined2 *)0x0) {
            apuStack_2c[0] = (ushort *)FUN_0c760b50(*puVar13);
            if ((short)*apuStack_2c[0] < 0) {
              uVar14 = FUN_0c760f04(apuStack_2c,puVar13[2],puVar13[1]);
              FUN_0c760900(param_1,iVar6,apuStack_2c[0],cVar15,uVar14);
            }
            else {
              uVar14 = FUN_0c75ebbc(piVar12,*puVar13,(int)(short)*apuStack_2c[0],(int)puVar13 + 7);
              FUN_0c76101c(*(undefined2 *)(iVar6 + 10),cVar15,param_1,apuStack_2c[0],0x18,uVar11,
                           puVar13[2],puVar13[1],uVar14,(int)puVar13 + 7);
            }
            cVar15 = cVar15 + '\x01';
            status_init(puVar13 + -2);
          }
          return;
        }
        iVar6 = FUN_0c72afbc(1,0xc);
        uVar31 = 0x19;
        goto code_r0x0c763556;
      }
    }
    iVar6 = FUN_0c72afbc(5,0xc);
    uVar4 = *(ushort *)(iVar6 + 2);
    *(undefined1 *)(iVar6 + 8) = 1;
    *(undefined4 *)(iVar6 + 4 + (uint)uVar4) = 0x1801;
    *(undefined1 *)(iVar6 + 4 + (uint)uVar4 + 4) = 4;
    goto LAB_0c7628c4;
  case 0x1a:
  case 0x1c:
    if (2 < param_3) {
      uVar27 = param_3 - 3 & 0xffff;
      if (*param_2 == 0x1b) {
        FUN_0c75fce8(param_1,0x6a,*(undefined2 *)(param_2 + 1),param_2 + 3,uVar27,
                     (ushort)param_1[2] == param_3);
      }
      else {
        FUN_0c75fce8(param_1,0x6b,*(undefined2 *)(param_2 + 1),param_2 + 3,uVar27,
                     (ushort)param_1[2] == param_3);
        iVar6 = FUN_0c72afbc(1,0xc);
        *(undefined1 *)(iVar6 + 8) = 1;
        *(undefined1 *)((uint)*(ushort *)(iVar6 + 2) + iVar6 + 4) = 0x1e;
        FUN_0c75f330(param_1);
      }
    }
    break;
  case 0x22:
    if (8 < param_3) {
      param_2 = param_2 + 1;
      uVar27 = param_3 - 1 & 0xffff;
      do {
        uVar21 = (uint)*(ushort *)(param_2 + 2);
        uVar27 = uVar27 - 4 & 0xffff;
        if (uVar27 < uVar21) {
          return;
        }
        uVar27 = uVar27 - uVar21 & 0xffff;
        FUN_0c75fce8(param_1,0x7a,*(undefined2 *)param_2,param_2 + 4,uVar21,0);
        param_2 = param_2 + uVar21 + 4;
      } while (3 < uVar27);
    }
  }
  return;
}


