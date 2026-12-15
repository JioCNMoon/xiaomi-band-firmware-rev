// FUN_0ca09b70 @ 0xca09b70  (thumb)

int FUN_0ca09b70(undefined4 *param_1)

{
  byte bVar1;
  byte bVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  byte bVar8;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  char *pcVar12;
  short sVar13;
  int iVar14;
  uint uVar15;
  char *pcVar16;
  uint uVar17;
  short sVar18;
  uint uVar19;
  
  lVar3 = *(longlong *)(param_1 + 0xe);
  pcVar12 = (char *)*param_1;
  if ((int)*(longlong *)(param_1 + 0xe) == 0 && param_1[0xf] == 0) {
LAB_0ca09c1e:
    iVar5 = 4;
LAB_0ca09bc8:
    param_1[0xe] = 0;
    param_1[0xf] = 0;
  }
  else {
    uVar15 = 0xff;
    bVar2 = 0xff;
    pcVar16 = pcVar12 + 0x60;
LAB_0ca09b94:
    do {
      if (lVar3 != *(longlong *)(pcVar12 + 0x58)) {
        cVar4 = pcVar12[1];
        if (pcVar12[3] == '\0') {
LAB_0ca09baa:
          iVar5 = FUN_0ca07658(cVar4,pcVar16,(int)lVar3,(int)((ulonglong)lVar3 >> 0x20),1);
          if (iVar5 == 0) {
            *(longlong *)(pcVar12 + 0x58) = lVar3;
            goto LAB_0ca09bdc;
          }
          pcVar12[0x58] = -1;
          pcVar12[0x59] = -1;
          pcVar12[0x5a] = -1;
          pcVar12[0x5b] = -1;
          pcVar12[0x5c] = -1;
          pcVar12[0x5d] = -1;
          pcVar12[0x5e] = -1;
          pcVar12[0x5f] = -1;
        }
        else {
          iVar5 = FUN_0ca076d0(cVar4,pcVar16,(int)*(longlong *)(pcVar12 + 0x58),
                               *(undefined4 *)(pcVar12 + 0x5c),1);
          if (iVar5 == 0) {
            uVar17 = *(uint *)(pcVar12 + 0x58);
            uVar19 = *(uint *)(pcVar12 + 0x24);
            uVar11 = *(int *)(pcVar12 + 0x5c) - *(int *)(pcVar12 + 0x34);
            uVar7 = (uint)(uVar17 < *(uint *)(pcVar12 + 0x30));
            pcVar12[3] = '\0';
            cVar4 = pcVar12[1];
            if ((uVar11 == uVar7 &&
                 (uint)(uVar19 <= uVar17 - *(uint *)(pcVar12 + 0x30)) <= uVar11 - uVar7) &&
               (pcVar12[2] == '\x02')) {
              FUN_0ca076d0(cVar4,pcVar16,uVar17 + uVar19,
                           *(int *)(pcVar12 + 0x5c) + (uint)CARRY4(uVar17,uVar19),1);
              cVar4 = pcVar12[1];
            }
            goto LAB_0ca09baa;
          }
        }
LAB_0ca09bc6:
        iVar5 = 1;
        goto LAB_0ca09bc8;
      }
LAB_0ca09bdc:
      pbVar6 = (byte *)param_1[0x10];
      uVar11 = (uint)*pbVar6;
      if (uVar11 == 0) goto LAB_0ca09c1e;
      if (*pcVar12 == '\x04') {
        if (uVar11 == 0x85) {
          param_1[0x14] = param_1[0xc];
          iVar5 = FUN_0ca09970(param_1);
          if (iVar5 != 0) goto LAB_0ca09bc8;
          *(byte *)((int)param_1 + 6) = *(byte *)(*(int *)(pcVar12 + 0x14) + 4) & 0x3f;
          break;
        }
      }
      else {
        bVar1 = pbVar6[0xb];
        bVar8 = bVar1 & 0x3f;
        *(byte *)((int)param_1 + 6) = bVar8;
        if (((uVar11 != 0xe5) && (uVar11 != 0x2e)) && ((bVar1 & 0x1f) != 8)) {
          if (bVar8 != 0xf) {
            if ((uVar15 != 0) ||
               (iVar5 = ((uint)*pbVar6 << 7 | (uint)(*pbVar6 >> 1)) + (uint)pbVar6[1],
               iVar5 = (uint)pbVar6[2] + ((uint)(iVar5 * 0x1000000) >> 0x19 | iVar5 * 0x80 & 0xffU),
               iVar5 = (uint)pbVar6[3] + ((uint)(iVar5 * 0x1000000) >> 0x19 | iVar5 * 0x80 & 0xffU),
               iVar5 = (uint)pbVar6[4] + ((uint)(iVar5 * 0x1000000) >> 0x19 | iVar5 * 0x80 & 0xffU),
               iVar5 = (uint)pbVar6[5] + ((uint)(iVar5 * 0x1000000) >> 0x19 | iVar5 * 0x80 & 0xffU),
               iVar5 = (uint)pbVar6[6] + ((uint)(iVar5 * 0x1000000) >> 0x19 | iVar5 * 0x80 & 0xffU),
               iVar5 = (uint)pbVar6[7] + ((uint)(iVar5 * 0x1000000) >> 0x19 | iVar5 * 0x80 & 0xffU),
               iVar5 = (uint)pbVar6[8] + ((uint)(iVar5 * 0x1000000) >> 0x19 | iVar5 * 0x80 & 0xffU),
               bVar1 = pbVar6[9] + ((byte)((uint)(iVar5 * 0x1000000) >> 0x19) | (char)iVar5 * -0x80)
               , bVar2 != (byte)(pbVar6[10] + (bVar1 >> 1 | bVar1 * -0x80)))) {
              param_1[0x14] = 0xffffffff;
            }
            break;
          }
          if ((int)(uVar11 << 0x19) < 0) {
            bVar2 = pbVar6[0xd];
            uVar15 = uVar11 & 0xbf;
            param_1[0x14] = param_1[0xc];
          }
          else if (uVar11 != uVar15) goto LAB_0ca09c02;
          if ((pbVar6[0xd] == bVar2) && (*(short *)(pbVar6 + 0x1a) == 0)) {
            iVar5 = (*pbVar6 & 0xffffffbf) - 1;
            uVar11 = iVar5 * 0xd;
            sVar18 = *(short *)(pbVar6 + 1);
            if (uVar11 < 0x100) {
              iVar14 = *(int *)(pcVar12 + 0x10);
              *(short *)(iVar14 + iVar5 * 0x1a) = sVar18;
              sVar13 = *(short *)(pbVar6 + 3);
              if (sVar18 == 0) {
                if (sVar13 == -1) {
                  sVar18 = *(short *)(pbVar6 + 5);
LAB_0ca09da0:
                  if (sVar18 == -1) {
                    sVar13 = *(short *)(pbVar6 + 7);
LAB_0ca09dae:
                    if (sVar13 == -1) {
                      sVar18 = *(short *)(pbVar6 + 9);
LAB_0ca09dbc:
                      if (sVar18 == -1) {
                        sVar13 = *(short *)(pbVar6 + 0xe);
LAB_0ca09dca:
                        if (sVar13 == -1) {
                          sVar18 = *(short *)(pbVar6 + 0x10);
LAB_0ca09dd6:
                          if (sVar18 == -1) {
                            sVar13 = *(short *)(pbVar6 + 0x12);
LAB_0ca09de4:
                            if (sVar13 == -1) {
                              sVar18 = *(short *)(pbVar6 + 0x14);
LAB_0ca09df0:
                              if (sVar18 == -1) {
                                sVar13 = *(short *)(pbVar6 + 0x16);
LAB_0ca09dfe:
                                if (sVar13 == -1) {
                                  sVar18 = *(short *)(pbVar6 + 0x18);
LAB_0ca09e0a:
                                  if (sVar18 == -1) {
                                    sVar13 = *(short *)(pbVar6 + 0x1c);
LAB_0ca09e18:
                                    if (sVar13 == -1) {
                                      sVar18 = *(short *)(pbVar6 + 0x1e);
LAB_0ca09e24:
                                      if (sVar18 == -1) goto LAB_0ca09e2e;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              else if (uVar11 != 0xff) {
                *(short *)(iVar14 + (uVar11 + 1) * 2) = sVar13;
                sVar18 = *(short *)(pbVar6 + 5);
                if (sVar13 == 0) goto LAB_0ca09da0;
                if (uVar11 != 0xfe) {
                  iVar10 = (uVar11 + 1) * 2 + iVar14;
                  *(short *)(iVar10 + 2) = sVar18;
                  sVar13 = *(short *)(pbVar6 + 7);
                  if (sVar18 == 0) goto LAB_0ca09dae;
                  if (uVar11 != 0xfd) {
                    *(short *)(iVar10 + 4) = sVar13;
                    sVar18 = *(short *)(pbVar6 + 9);
                    if (sVar13 == 0) goto LAB_0ca09dbc;
                    if (uVar11 != 0xfc) {
                      *(short *)(iVar10 + 6) = sVar18;
                      sVar13 = *(short *)(pbVar6 + 0xe);
                      if (sVar18 == 0) goto LAB_0ca09dca;
                      if (uVar11 != 0xfb) {
                        *(short *)(iVar10 + 8) = sVar13;
                        sVar18 = *(short *)(pbVar6 + 0x10);
                        if (sVar13 == 0) goto LAB_0ca09dd6;
                        if (uVar11 != 0xfa) {
                          *(short *)(iVar10 + 10) = sVar18;
                          sVar13 = *(short *)(pbVar6 + 0x12);
                          if (sVar18 == 0) goto LAB_0ca09de4;
                          if (uVar11 != 0xf9) {
                            *(short *)(iVar10 + 0xc) = sVar13;
                            sVar18 = *(short *)(pbVar6 + 0x14);
                            if (sVar13 == 0) goto LAB_0ca09df0;
                            if (uVar11 != 0xf8) {
                              *(short *)(iVar10 + 0xe) = sVar18;
                              sVar13 = *(short *)(pbVar6 + 0x16);
                              if (sVar18 == 0) goto LAB_0ca09dfe;
                              if (uVar11 != 0xf7) {
                                *(short *)(iVar10 + 0x10) = sVar13;
                                sVar18 = *(short *)(pbVar6 + 0x18);
                                if (sVar13 == 0) goto LAB_0ca09e0a;
                                if (uVar11 != 0xf6) {
                                  *(short *)(iVar10 + 0x12) = sVar18;
                                  sVar13 = *(short *)(pbVar6 + 0x1c);
                                  if (sVar18 == 0) goto LAB_0ca09e18;
                                  if (uVar11 != 0xf5) {
                                    *(short *)(iVar10 + 0x14) = sVar13;
                                    sVar18 = *(short *)(pbVar6 + 0x1e);
                                    if (sVar13 == 0) goto LAB_0ca09e24;
                                    if (uVar11 != 0xf4) {
                                      *(short *)(iVar10 + 0x16) = sVar18;
                                      if (((int)((uint)*pbVar6 << 0x19) < 0) && (sVar18 != 0)) {
                                        if (uVar11 == 0xf3) goto LAB_0ca09c02;
                                        *(undefined2 *)(iVar14 + iVar5 * 0x1a + 0x1a) = 0;
                                      }
LAB_0ca09e2e:
                                      uVar15 = uVar15 - 1 & 0xff;
                                      goto LAB_0ca09c06;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
LAB_0ca09c02:
        uVar15 = 0xff;
      }
LAB_0ca09c06:
      pcVar9 = (char *)*param_1;
      uVar11 = param_1[0xc] + 0x20;
      if (*pcVar9 == '\x04') {
        uVar7 = 0x10000000;
      }
      else {
        uVar7 = 0x200000;
      }
      if (uVar7 <= uVar11) goto LAB_0ca09c1e;
      uVar7 = param_1[0xe];
      lVar3 = *(longlong *)(param_1 + 0xe);
      if (uVar7 == 0 && param_1[0xf] == 0) goto LAB_0ca09c1e;
      if (uVar11 != (uint)*(ushort *)(pcVar9 + 0xc) * (uVar11 / *(ushort *)(pcVar9 + 0xc))) {
        param_1[0xc] = uVar11;
        param_1[0x10] =
             pcVar9 + (uVar11 - (uint)*(ushort *)(pcVar9 + 0xc) *
                                (uVar11 / *(ushort *)(pcVar9 + 0xc))) + 0x60;
        goto LAB_0ca09b94;
      }
      iVar5 = uVar7 + 1;
      iVar14 = param_1[0xf] + (uint)(0xfffffffe < uVar7);
      lVar3 = CONCAT44(iVar14,iVar5);
      param_1[0xe] = iVar5;
      param_1[0xf] = iVar14;
      if (param_1[0xd] == 0) {
        lVar3 = CONCAT44(iVar14,iVar5);
        if ((uint)*(ushort *)(pcVar9 + 8) <= uVar11 >> 5) goto LAB_0ca09c1e;
      }
      else if ((uVar11 / *(ushort *)(pcVar9 + 0xc) & *(ushort *)(pcVar9 + 10) - 1) == 0) {
        uVar7 = FUN_0ca07d14(param_1);
        if (uVar7 < 2) {
          iVar5 = 2;
          goto LAB_0ca09bc8;
        }
        if (uVar7 == 0xffffffff) goto LAB_0ca09bc6;
        if (*(uint *)(pcVar9 + 0x20) <= uVar7) goto LAB_0ca09c1e;
        param_1[0xd] = uVar7;
        if (*(int *)(pcVar9 + 0x20) - 2U <= uVar7 - 2) {
          param_1[0xe] = 0;
          param_1[0xf] = 0;
          param_1[0xc] = uVar11;
          param_1[0x10] =
               pcVar9 + (uVar11 - (uint)*(ushort *)(pcVar9 + 0xc) *
                                  (uVar11 / *(ushort *)(pcVar9 + 0xc))) + 0x60;
          break;
        }
        lVar3 = (ulonglong)(uVar7 - 2) * (ulonglong)*(ushort *)(pcVar9 + 10) +
                *(longlong *)(pcVar9 + 0x40);
        *(longlong *)(param_1 + 0xe) = lVar3;
      }
      param_1[0xc] = uVar11;
      param_1[0x10] =
           pcVar9 + (uVar11 - (uint)*(ushort *)(pcVar9 + 0xc) * (uVar11 / *(ushort *)(pcVar9 + 0xc))
                    ) + 0x60;
    } while (lVar3 != 0);
    iVar5 = 0;
  }
  return iVar5;
}


