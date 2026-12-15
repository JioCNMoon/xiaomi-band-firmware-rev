// FUN_0ca08388 @ 0xca08388  (thumb)

int FUN_0ca08388(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  byte bVar1;
  ushort uVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  char cVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  byte *pbVar16;
  char *pcVar17;
  byte *pbVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  byte *pbVar23;
  uint uVar24;
  uint uVar25;
  bool bVar26;
  undefined8 uVar27;
  
  *param_2 = 0;
  pbVar18 = (byte *)*param_1;
  pbVar23 = pbVar18;
  if (pbVar18 == (byte *)0x0) {
    return 0xb;
  }
  do {
    pbVar16 = pbVar23 + 1;
    bVar1 = *pbVar23;
    if (bVar1 < 0x20) {
      uVar19 = 0;
      uVar11 = 0;
      goto LAB_0ca083ae;
    }
    pbVar23 = pbVar16;
  } while (bVar1 != 0x3a);
  uVar11 = *pbVar18 - 0x30;
  uVar19 = uVar11 & 0xff;
  if (9 < uVar19) {
    return 0xb;
  }
  if (pbVar16 != pbVar18 + 2) {
    return 0xb;
  }
  *param_1 = pbVar16;
LAB_0ca083ae:
  pcVar17 = *(char **)(uVar11 * 4 + 0x2012e130);
  if (pcVar17 == (char *)0x0) {
    return 0xc;
  }
  *param_2 = pcVar17;
  if ((*pcVar17 != '\0') && (iVar4 = FUN_0ca07600(pcVar17[1]), -1 < iVar4 << 0x1f)) {
    if ((param_3 & 0xfe) == 0) {
      return 0;
    }
    if (-1 < iVar4 << 0x1d) {
      return 0;
    }
    return 10;
  }
  pcVar17[1] = (char)uVar19;
  *pcVar17 = '\0';
  iVar4 = FUN_0ca0762c(uVar19);
  if (iVar4 << 0x1f < 0) {
    return 3;
  }
  if (((param_3 & 0xfe) != 0) && (iVar4 << 0x1d < 0)) {
    return 10;
  }
  uVar27 = FUN_0ca07748(pcVar17[1],2,pcVar17 + 0xc);
  if ((((int)uVar27 == 0) && (uVar11 = (uint)*(ushort *)(pcVar17 + 0xc), uVar11 - 0x200 < 0x7e01))
     && ((uVar11 - 1 & uVar11) == 0)) {
    uVar27 = FUN_0ca08254(pcVar17,(int)((ulonglong)uVar27 >> 0x20),0,0);
    uVar10 = (undefined4)((ulonglong)uVar27 >> 0x20);
    uVar11 = (uint)uVar27;
    if (uVar11 == 2) {
      if (pcVar17[0x222] == -0x12) {
        iVar4 = FUN_0ca07b30(pcVar17,uVar10,1,0);
        if (iVar4 != 0) goto LAB_0ca0840e;
        pbVar23 = (byte *)(pcVar17 + 0x60);
        iVar4 = FUN_0ca4ed90(pbVar23,0x2ce262bc,0x10);
        if (iVar4 == 0) {
          uVar11 = 0xffffffff;
          pbVar18 = pbVar23;
          do {
            if (pbVar18 + (-0x70 - (int)pcVar17) < (byte *)0x4) {
              uVar20 = 0;
              uVar19 = 0;
              uVar5 = 0;
              uVar24 = 0;
              uVar21 = 0;
              uVar13 = 0;
              uVar12 = 0;
            }
            else {
              uVar19 = (uint)*pbVar18;
              uVar11 = uVar11 ^ uVar19 & 1;
              uVar13 = (uVar19 << 0x1a) >> 0x1f;
              uVar12 = (uVar19 << 0x1e) >> 0x1f;
              uVar21 = (uVar19 << 0x1d) >> 0x1f;
              uVar24 = (uVar19 << 0x1c) >> 0x1f;
              uVar5 = (uVar19 << 0x1b) >> 0x1f;
              uVar19 = (uVar19 << 0x19) >> 0x1f;
              uVar20 = (uint)(*pbVar18 >> 7);
            }
            uVar12 = uVar12 ^ uVar11 >> 1;
            uVar21 = uVar21 ^ ((int)(uVar11 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar12) >> 1;
            uVar24 = uVar24 ^ ((int)(uVar12 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar21) >> 1;
            uVar5 = uVar5 ^ ((int)(uVar21 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar24) >> 1;
            uVar13 = uVar13 ^ ((int)(uVar24 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar5) >> 1;
            uVar19 = uVar19 ^ ((int)(uVar5 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar13) >> 1;
            uVar20 = uVar20 ^ ((int)(uVar13 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar19) >> 1;
            pbVar18 = pbVar18 + 1;
            uVar21 = (int)(uVar20 << 0x1f) >> 0x1f & 0xedb88320;
            uVar11 = uVar21 ^ ((int)(uVar19 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar20) >> 1;
          } while ((byte *)(pcVar17 + 0xbc) != pbVar18);
          if (((~uVar11 == *(uint *)(pcVar17 + 0x70)) && (*(int *)(pcVar17 + 0xb4) == 0x80)) &&
             (uVar19 = *(uint *)(pcVar17 + 0xb0), uVar19 < 0x81)) {
            uVar20 = *(uint *)(pcVar17 + 0xa8);
            iVar4 = *(int *)(pcVar17 + 0xac);
            if (uVar19 != 0) {
              uVar5 = 0;
              do {
                iVar6 = FUN_0ca07b30(pcVar17,uVar21,uVar5 / *(ushort *)(pcVar17 + 0xc) + uVar20,
                                     iVar4 + (uint)CARRY4(uVar5 / *(ushort *)(pcVar17 + 0xc),uVar20)
                                    );
                if (iVar6 != 0) goto LAB_0ca0840e;
                pbVar18 = pbVar23 + (uVar5 - (uint)*(ushort *)(pcVar17 + 0xc) *
                                             (uVar5 / *(ushort *)(pcVar17 + 0xc)));
                uVar27 = FUN_0ca4ed90(pbVar18,0x2ce262ac,0x10);
                uVar21 = (uint)((ulonglong)uVar27 >> 0x20);
                if ((int)uVar27 == 0) {
                  uVar27 = FUN_0ca08254(pcVar17,uVar21,*(undefined4 *)(pbVar18 + 0x20),
                                        *(undefined4 *)(pbVar18 + 0x24));
                  uVar21 = (uint)((ulonglong)uVar27 >> 0x20);
                  uVar11 = (uint)uVar27;
                  if (uVar11 < 2) goto LAB_0ca08466;
                }
                uVar5 = uVar5 + 0x80;
              } while (uVar5 != uVar19 * 0x80);
            }
          }
        }
      }
      else {
        iVar14 = *(int *)(pcVar17 + 0x236);
        iVar6 = *(int *)(pcVar17 + 0x246);
        iVar4 = *(int *)(pcVar17 + 0x256);
        if (*(int *)(pcVar17 + 0x226) != 0) {
          uVar27 = FUN_0ca08254(pcVar17,uVar10,*(int *)(pcVar17 + 0x226),0);
          uVar10 = (undefined4)((ulonglong)uVar27 >> 0x20);
          uVar11 = (uint)uVar27;
          if (uVar11 < 2) goto LAB_0ca08466;
        }
        if (iVar14 != 0) {
          uVar27 = FUN_0ca08254(pcVar17,uVar10,iVar14,0);
          uVar10 = (undefined4)((ulonglong)uVar27 >> 0x20);
          uVar11 = (uint)uVar27;
          if (uVar11 < 2) goto LAB_0ca08466;
        }
        if (iVar6 != 0) {
          uVar27 = FUN_0ca08254(pcVar17,uVar10,iVar6,0);
          uVar10 = (undefined4)((ulonglong)uVar27 >> 0x20);
          uVar11 = (uint)uVar27;
          if (uVar11 < 2) goto LAB_0ca08466;
        }
        if (iVar4 != 0) {
          uVar11 = FUN_0ca08254(pcVar17,uVar10,iVar4,0);
          if (uVar11 < 2) goto LAB_0ca08466;
          if (uVar11 == 4) goto LAB_0ca0840e;
        }
      }
    }
    else {
      if (uVar11 == 4) goto LAB_0ca0840e;
      if (uVar11 < 2) {
LAB_0ca08466:
        uVar19 = *(uint *)(pcVar17 + 0x58);
        iVar4 = *(int *)(pcVar17 + 0x5c);
        if (uVar11 == 1) {
          iVar6 = 0xb;
          pcVar7 = pcVar17 + 0x6a;
          do {
            pcVar7 = pcVar7 + 1;
            iVar6 = iVar6 + 1;
            if (*pcVar7 != '\0') goto LAB_0ca085b4;
          } while (iVar6 != 0x40);
          if ((*(short *)(pcVar17 + 200) == 0x100) &&
             (1 << pcVar17[0xcc] == (uint)*(ushort *)(pcVar17 + 0xc))) {
            *(undefined4 *)(pcVar17 + 0x24) = *(undefined4 *)(pcVar17 + 0xb4);
            pcVar17[2] = pcVar17[0xce];
            if (pcVar17[0xce] == '\x01') {
              uVar2 = 1 << pcVar17[0xcd];
              *(ushort *)(pcVar17 + 10) = uVar2;
              if ((uVar2 != 0) && (uVar11 = *(uint *)(pcVar17 + 0xbc), uVar11 < 0x7ffffffe)) {
                *(uint *)(pcVar17 + 0x20) = uVar11 + 2;
                uVar20 = *(uint *)(pcVar17 + 0xb8) + uVar19;
                iVar6 = iVar4 + (uint)CARRY4(*(uint *)(pcVar17 + 0xb8),uVar19);
                *(uint *)(pcVar17 + 0x30) = *(uint *)(pcVar17 + 0xb0) + uVar19;
                *(int *)(pcVar17 + 0x44) = iVar6;
                uVar5 = iVar6 + (uint)CARRY4(uVar11 * uVar2,uVar20);
                uVar21 = iVar4 + *(int *)(pcVar17 + 0xac) +
                                 (uint)CARRY4(uVar19,*(uint *)(pcVar17 + 0xa8));
                *(uint *)(pcVar17 + 0x28) = uVar19;
                *(int *)(pcVar17 + 0x2c) = iVar4;
                *(uint *)(pcVar17 + 0x40) = uVar20;
                *(uint *)(pcVar17 + 0x34) = iVar4 + (uint)CARRY4(*(uint *)(pcVar17 + 0xb0),uVar19);
                if (uVar5 < uVar21 ||
                    uVar21 - uVar5 <
                    (uint)(uVar11 * uVar2 + uVar20 <= uVar19 + *(uint *)(pcVar17 + 0xa8))) {
                  *(undefined4 *)(pcVar17 + 0x38) = *(undefined4 *)(pcVar17 + 0xc0);
                  pcVar17[0x3c] = '\0';
                  pcVar17[0x3d] = '\0';
                  pcVar17[0x3e] = '\0';
                  pcVar17[0x3f] = '\0';
                  uVar11 = 0;
                  iVar4 = 0;
                  while( true ) {
                    if (iVar4 == 0) {
                      if (*(ushort *)(pcVar17 + 10) <= uVar11) goto LAB_0ca085b4;
                      uVar19 = *(int *)(pcVar17 + 0x38) - 2;
                      bVar26 = *(int *)(pcVar17 + 0x20) - 2U <= uVar19;
                      if (bVar26) {
                        uVar15 = 0;
                        uVar10 = 0;
                      }
                      else {
                        uVar10 = *(undefined4 *)(pcVar17 + 0x40);
                        uVar15 = *(undefined4 *)(pcVar17 + 0x44);
                      }
                      lVar3 = CONCAT44(uVar15,uVar10);
                      if (!bVar26) {
                        lVar3 = (ulonglong)uVar19 * (ulonglong)(uint)*(ushort *)(pcVar17 + 10) +
                                CONCAT44(uVar15,uVar10);
                      }
                      iVar6 = FUN_0ca07b30(pcVar17,uVar19,(int)(lVar3 + (ulonglong)uVar11),
                                           (int)(lVar3 + (ulonglong)uVar11 >> 0x20));
                      uVar11 = uVar11 + 1;
                      if (iVar6 != 0) goto LAB_0ca0840e;
                    }
                    if (pcVar17[iVar4 + 0x60] == -0x7f) break;
                    iVar4 = (iVar4 + 0x20U) -
                            (uint)*(ushort *)(pcVar17 + 0xc) *
                            ((iVar4 + 0x20U) / (uint)*(ushort *)(pcVar17 + 0xc));
                  }
                  uVar11 = *(uint *)(pcVar17 + iVar4 + 0x74);
                  if ((1 < uVar11) && (uVar11 < *(uint *)(pcVar17 + 0x20))) {
                    uVar20 = (uVar11 - 2) * (uint)*(ushort *)(pcVar17 + 10);
                    uVar19 = *(uint *)(pcVar17 + 0x40);
                    *(uint *)(pcVar17 + 0x48) = uVar20 + uVar19;
                    *(uint *)(pcVar17 + 0x4c) =
                         *(int *)(pcVar17 + 0x44) + (uint)CARRY4(uVar20,uVar19);
                    uVar20 = (uint)(*(ushort *)(pcVar17 + 0xc) >> 2);
                    do {
                      uVar27 = FUN_0ca07b30(pcVar17,uVar19,
                                            uVar11 / uVar20 + *(uint *)(pcVar17 + 0x30),
                                            *(int *)(pcVar17 + 0x34) +
                                            (uint)CARRY4(uVar11 / uVar20,*(uint *)(pcVar17 + 0x30)))
                      ;
                      uVar19 = (uint)((ulonglong)uVar27 >> 0x20);
                      if ((int)uVar27 != 0) goto LAB_0ca0840e;
                      uVar21 = (uint)*(ushort *)(pcVar17 + 0xc);
                      uVar20 = (uint)(*(ushort *)(pcVar17 + 0xc) >> 2);
                      iVar4 = uVar11 - uVar20 * (uVar11 / uVar20);
                      uVar11 = uVar11 + 1;
                      if (*(uint *)(pcVar17 + iVar4 * 4 + 0x60) == 0xffffffff) {
                        uVar11 = ((uVar21 - 1) + (*(int *)(pcVar17 + 0x20) + 5U >> 3)) / uVar21;
                        iVar4 = FUN_0ca07854(uVar11 * uVar21);
                        *(int *)(pcVar17 + 0x54) = iVar4;
                        if (iVar4 == 0) {
                          return 0x11;
                        }
                        iVar4 = FUN_0ca07658(pcVar17[1],iVar4,*(undefined4 *)(pcVar17 + 0x48),
                                             *(undefined4 *)(pcVar17 + 0x4c),uVar11);
                        if (iVar4 != 0) {
                          FUN_0ca07864(*(undefined4 *)(pcVar17 + 0x54));
                          return iVar4;
                        }
                        cVar9 = '\x04';
                        pcVar17[0x18] = -1;
                        pcVar17[0x19] = -1;
                        pcVar17[0x1a] = -1;
                        pcVar17[0x1b] = -1;
                        pcVar17[0x1c] = -1;
                        pcVar17[0x1d] = -1;
                        pcVar17[0x1e] = -1;
                        pcVar17[0x1f] = -1;
                        pcVar17[0x50] = '\0';
                        goto LAB_0ca08572;
                      }
                    } while (uVar11 == *(uint *)(pcVar17 + iVar4 * 4 + 0x60));
                  }
                }
              }
            }
          }
        }
        else {
          uVar11 = (uint)*(ushort *)(pcVar17 + 0xc);
          if (*(ushort *)(pcVar17 + 0x6b) == uVar11) {
            uVar20 = (uint)*(ushort *)(pcVar17 + 0x76);
            if (uVar20 == 0) {
              uVar20 = *(uint *)(pcVar17 + 0x84);
            }
            bVar1 = pcVar17[0x70];
            *(uint *)(pcVar17 + 0x24) = uVar20;
            pcVar17[2] = bVar1;
            if (bVar1 - 1 < 2) {
              uVar21 = (uint)(byte)pcVar17[0x6d];
              *(ushort *)(pcVar17 + 10) = (ushort)(byte)pcVar17[0x6d];
              if ((uVar21 != 0) && ((uVar21 - 1 & uVar21) == 0)) {
                uVar2 = *(ushort *)(pcVar17 + 0x71);
                uVar24 = (uint)uVar2;
                uVar12 = (uint)(*(ushort *)(pcVar17 + 0xc) >> 5);
                uVar5 = uVar24 / uVar12;
                *(ushort *)(pcVar17 + 8) = uVar2;
                if ((uVar24 - uVar12 * uVar5 & 0xffff) == 0) {
                  uVar12 = (uint)*(ushort *)(pcVar17 + 0x73);
                  if (uVar12 == 0) {
                    uVar12 = *(uint *)(pcVar17 + 0x80);
                  }
                  uVar13 = (uint)*(ushort *)(pcVar17 + 0x6e);
                  if (uVar13 != 0) {
                    uVar8 = uVar20 * bVar1;
                    uVar5 = uVar5 + uVar13 + uVar8;
                    if (((uVar5 <= uVar12) &&
                        (uVar25 = (uVar12 - uVar5) / uVar21, uVar21 <= uVar12 - uVar5)) &&
                       (uVar25 < 0xffffff6)) {
                      iVar6 = uVar5 + uVar19;
                      iVar14 = iVar4 + (uint)CARRY4(uVar5,uVar19);
                      uVar5 = uVar25 + 2;
                      uVar21 = uVar13 + uVar19;
                      iVar22 = iVar4 + (uint)CARRY4(uVar13,uVar19);
                      if (uVar25 < 0xfff6) {
                        if (uVar25 < 0xff6) {
                          *(uint *)(pcVar17 + 0x28) = uVar19;
                          *(int *)(pcVar17 + 0x2c) = iVar4;
                          *(uint *)(pcVar17 + 0x30) = uVar21;
                          *(int *)(pcVar17 + 0x34) = iVar22;
                          *(int *)(pcVar17 + 0x40) = iVar6;
                          *(int *)(pcVar17 + 0x44) = iVar14;
                          *(uint *)(pcVar17 + 0x20) = uVar5;
                          if (uVar24 != 0) {
                            cVar9 = '\x01';
                            iVar4 = (uVar5 & 1) + (uVar5 * 3 >> 1);
LAB_0ca08556:
                            *(uint *)(pcVar17 + 0x38) = uVar8 + uVar21;
                            *(uint *)(pcVar17 + 0x3c) = iVar22 + (uint)CARRY4(uVar8,uVar21);
                            if (((uVar11 - 1) + iVar4) / uVar11 <= uVar20) {
                              pcVar17[0x18] = -1;
                              pcVar17[0x19] = -1;
                              pcVar17[0x1a] = -1;
                              pcVar17[0x1b] = -1;
                              pcVar17[0x1c] = -1;
                              pcVar17[0x1d] = -1;
                              pcVar17[0x1e] = -1;
                              pcVar17[0x1f] = -1;
                              pcVar17[4] = -0x80;
LAB_0ca08572:
                              *pcVar17 = cVar9;
                              sRam2012e12c = sRam2012e12c + 1;
                              *(short *)(pcVar17 + 6) = sRam2012e12c;
                              return 0;
                            }
                          }
                        }
                        else {
                          *(uint *)(pcVar17 + 0x28) = uVar19;
                          *(int *)(pcVar17 + 0x2c) = iVar4;
                          *(uint *)(pcVar17 + 0x30) = uVar21;
                          *(int *)(pcVar17 + 0x34) = iVar22;
                          *(int *)(pcVar17 + 0x40) = iVar6;
                          *(int *)(pcVar17 + 0x44) = iVar14;
                          *(uint *)(pcVar17 + 0x20) = uVar5;
                          if (uVar24 != 0) {
                            cVar9 = '\x02';
                            iVar4 = uVar5 * 2;
                            goto LAB_0ca08556;
                          }
                        }
                      }
                      else {
                        *(uint *)(pcVar17 + 0x30) = uVar21;
                        *(int *)(pcVar17 + 0x34) = iVar22;
                        *(uint *)(pcVar17 + 0x28) = uVar19;
                        *(int *)(pcVar17 + 0x2c) = iVar4;
                        *(int *)(pcVar17 + 0x44) = iVar14;
                        *(int *)(pcVar17 + 0x40) = iVar6;
                        *(uint *)(pcVar17 + 0x20) = uVar5;
                        if (uVar2 == 0 && *(short *)(pcVar17 + 0x8a) == 0) {
                          pcVar17[0x3c] = '\0';
                          pcVar17[0x3d] = '\0';
                          pcVar17[0x3e] = '\0';
                          pcVar17[0x3f] = '\0';
                          *(undefined4 *)(pcVar17 + 0x38) = *(undefined4 *)(pcVar17 + 0x8c);
                          if (((uVar11 - 1) + uVar5 * 4) / uVar11 <= uVar20) {
                            pcVar17[0x18] = -1;
                            pcVar17[0x19] = -1;
                            pcVar17[0x1a] = -1;
                            pcVar17[0x1b] = -1;
                            pcVar17[0x1c] = -1;
                            pcVar17[0x1d] = -1;
                            pcVar17[0x1e] = -1;
                            pcVar17[0x1f] = -1;
                            pcVar17[4] = -0x80;
                            if (((*(short *)(pcVar17 + 0x90) == 1) &&
                                (iVar4 = FUN_0ca07b30(pcVar17,1,uVar19 + 1,
                                                      iVar4 + (uint)(0xfffffffe < uVar19)),
                                iVar4 == 0)) &&
                               ((pcVar17[4] = '\0', *(short *)(pcVar17 + 0x25e) == -0x55ab &&
                                ((*(int *)(pcVar17 + 0x60) == 0x41615252 &&
                                 (*(int *)(pcVar17 + 0x244) == 0x61417272)))))) {
                              *(undefined4 *)(pcVar17 + 0x18) = *(undefined4 *)(pcVar17 + 0x24c);
                              *(undefined4 *)(pcVar17 + 0x1c) = *(undefined4 *)(pcVar17 + 0x248);
                            }
                            cVar9 = '\x03';
                            goto LAB_0ca08572;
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
LAB_0ca085b4:
    iVar4 = 0xd;
  }
  else {
LAB_0ca0840e:
    iVar4 = 1;
  }
  return iVar4;
}


