// FUN_0c4e9e1c @ 0xc4e9e1c  (thumb)

bool FUN_0c4e9e1c(undefined4 *param_1)

{
  ushort uVar1;
  short sVar2;
  char ***pppcVar3;
  int iVar4;
  char **ppcVar5;
  uint uVar6;
  char **ppcVar7;
  char *pcVar8;
  char *pcVar9;
  char **ppcVar10;
  char **ppcVar11;
  char **ppcVar12;
  char **ppcVar13;
  char *unaff_r8;
  char *pcVar14;
  char **ppcStack_58;
  undefined4 uStack_54;
  char *pcStack_50;
  undefined2 uStack_4c;
  ushort uStack_4a;
  char *pcStack_48;
  undefined4 uStack_44;
  char **ppcStack_40;
  undefined2 uStack_3c;
  ushort uStack_3a;
  char *pcStack_38;
  undefined4 uStack_34;
  char **ppcStack_30;
  undefined2 uStack_2c;
  ushort uStack_2a;
  char *pcStack_28;
  undefined4 uStack_24;
  char **ppcStack_20;
  undefined2 uStack_1c;
  ushort uStack_1a;
  
  ppcVar12 = (char **)0x2ccefb70;
  ppcVar13 = (char **)*param_1;
  ppcVar11 = (char **)ppcVar13[1];
  pcVar9 = (char *)0x2ccefb70;
  do {
    pcVar8 = pcVar9;
    pcVar9 = pcVar8 + 1;
  } while (*pcVar9 != '\0');
  uStack_4c = 0;
  uStack_4a = 0x405;
  ppcStack_58 = (char **)(pcVar8 + -0x2ccefb6f);
  pcStack_50 = (char *)0x2ccefb70;
  uStack_54 = 0;
  if (*(short *)((int)ppcVar11 + 0xe) != 3) goto LAB_0c4e9eec;
  pcVar9 = ppcVar11[2];
  sVar2 = 3;
  unaff_r8 = pcVar9;
  do {
    if (unaff_r8 == pcVar9 + (int)*ppcVar11 * 0x20) goto LAB_0c4e9ef8;
    if (-1 < (int)((uint)uStack_4a << 0x15)) break;
    uVar6 = (uint)*(ushort *)(unaff_r8 + 0xe);
    if (-1 < (int)(uVar6 << 0x15)) goto LAB_0c4e9ee0;
    ppcVar10 = (char **)(uStack_4a & 0x1000);
    if ((uStack_4a & 0x1000) == 0) {
      ppcVar5 = ppcStack_58;
      if ((int)(uVar6 << 0x13) < 0) goto LAB_0c4e9e76;
      ppcVar10 = *(char ***)unaff_r8;
      pppcVar3 = (char ***)pcStack_50;
      if (ppcStack_58 == ppcVar10) {
LAB_0c4e9e98:
        pcVar9 = *(char **)(unaff_r8 + 8);
        goto LAB_0c4e9e9c;
      }
    }
    else {
      ppcVar5 = (char **)(0xd - (uint)uStack_4c._1_1_);
      if ((int)(uVar6 << 0x13) < 0) {
LAB_0c4e9e76:
        pcVar9 = unaff_r8;
        if (ppcVar5 == (char **)(0xd - (uint)(byte)unaff_r8[0xd])) goto LAB_0c4e9ecc;
      }
      else {
        ppcVar10 = *(char ***)unaff_r8;
        pppcVar3 = &ppcStack_58;
        if (ppcVar10 == (char **)(0xd - (uint)uStack_4c._1_1_)) goto LAB_0c4e9e98;
      }
    }
    while (unaff_r8 = unaff_r8 + 0x20, sVar2 != 3) {
LAB_0c4e9ec0:
      FUN_0ca3dfe4(0x2cc09220,0x43d,0);
      pcVar9 = unaff_r8;
LAB_0c4e9ecc:
      pppcVar3 = &ppcStack_58;
      unaff_r8 = pcVar9;
      if (ppcVar10 == (char **)0x0) {
        pppcVar3 = (char ***)pcStack_50;
      }
LAB_0c4e9e9c:
      if (pppcVar3 == (char ***)pcVar9) goto LAB_0c4e9ef8;
      iVar4 = FUN_0ca4ed90();
      if (iVar4 == 0) {
        if (*(short *)((int)ppcVar11 + 0xe) == 3) goto LAB_0c4e9ef8;
LAB_0c4ea034:
        pcVar9 = (char *)FUN_0ca3dfe4(0x2cc09220,0x437,0);
LAB_0c4ea040:
        ppcVar5 = ppcVar11;
        ppcVar10 = &pcStack_48;
LAB_0c4e9ff8:
        if (ppcVar5 == ppcVar10) goto LAB_0c4e9f70;
        iVar4 = FUN_0ca4ed90(ppcVar10);
        ppcVar10 = (char **)(uint)*(ushort *)((int)ppcVar13 + 0xe);
        if (iVar4 == 0) goto LAB_0c4ea120;
        ppcVar11 = ppcVar11 + 8;
        if (ppcVar10 == (char **)0x3) {
          pcVar9 = *ppcVar13;
          ppcVar12 = (char **)ppcVar13[2];
LAB_0c4e9f3c:
          ppcVar10 = ppcVar12 + (int)pcVar9 * 8;
          if (ppcVar11 != ppcVar10) {
            do {
              if (-1 < (int)((uint)uStack_3a << 0x15)) goto LAB_0c4e9ed4;
              uVar6 = (uint)*(ushort *)((int)ppcVar11 + 0xe);
              if (-1 < (int)(uVar6 << 0x15)) goto LAB_0c4e9ee0;
              ppcVar10 = ppcStack_40;
              if ((uStack_3a & 0x1000) == 0) {
                pcVar8 = pcStack_48;
                if ((int)(uVar6 << 0x13) < 0) goto LAB_0c4ea01a;
                if (pcStack_48 == *ppcVar11) goto LAB_0c4e9ff6;
              }
              else {
                pcVar8 = (char *)(0xd - (uint)uStack_3c._1_1_);
                if ((int)(uVar6 << 0x13) < 0) {
LAB_0c4ea01a:
                  if ((char *)(0xd - (uint)*(byte *)((int)ppcVar11 + 0xd)) == pcVar8) {
                    ppcVar5 = ppcVar11;
                    if ((uStack_3a & 0x1000) == 0) goto LAB_0c4e9ff8;
                    goto LAB_0c4ea040;
                  }
                }
                else if (*ppcVar11 == (char *)(0xd - (uint)uStack_3c._1_1_)) {
                  ppcVar10 = &pcStack_48;
LAB_0c4e9ff6:
                  ppcVar5 = (char **)ppcVar11[2];
                  goto LAB_0c4e9ff8;
                }
              }
              ppcVar11 = ppcVar11 + 8;
              ppcVar10 = ppcVar12 + (int)pcVar9 * 8;
            } while (ppcVar11 != ppcVar10);
          }
LAB_0c4e9f70:
          while (ppcVar12 = ppcVar12 + (int)pcVar9 * 8, ppcVar11 == ppcVar12) {
LAB_0c4ea114:
            FUN_0ca3dfe4(0x2cc09220,0x41e,0);
LAB_0c4ea120:
            if (ppcVar10 != (char **)0x3) goto LAB_0c4e9ec0;
            pcVar9 = *ppcVar13;
            ppcVar12 = (char **)ppcVar13[2];
          }
          ppcVar12 = (char **)0x2cc222dc;
          pcVar9 = (char *)0x2cc222dc;
          do {
            pcStack_38 = pcVar9;
            pcVar9 = pcStack_38 + 1;
          } while (*pcVar9 != '\0');
          pcStack_38 = pcStack_38 + -0x2cc222db;
          uStack_2c = 0;
          ppcStack_30 = (char **)0x2cc222dc;
          uStack_2a = 0x405;
          uStack_34 = 0;
          if (*(short *)((int)ppcVar11 + 0x1e) != 3) goto LAB_0c4e9eec;
          ppcVar13 = (char **)ppcVar11[6];
          ppcVar10 = (char **)0x3;
          if (ppcVar13 != ppcVar13 + (int)ppcVar11[4] * 8) {
            do {
              if (-1 < (int)((uint)uStack_2a << 0x15)) goto LAB_0c4e9ed4;
              uVar6 = (uint)*(ushort *)((int)ppcVar13 + 0xe);
              if (-1 < (int)(uVar6 << 0x15)) goto LAB_0c4e9ee0;
              ppcVar5 = ppcStack_30;
              if ((uStack_2a & 0x1000) == 0) {
                pcVar9 = pcStack_38;
                if ((int)(uVar6 << 0x13) < 0) goto LAB_0c4ea04e;
                if (*ppcVar13 == pcStack_38) goto LAB_0c4ea07e;
              }
              else {
                pcVar9 = (char *)(0xd - (uint)uStack_2c._1_1_);
                if ((int)(uVar6 << 0x13) < 0) {
LAB_0c4ea04e:
                  if ((char *)(0xd - (uint)*(byte *)((int)ppcVar13 + 0xd)) != pcVar9)
                  goto LAB_0c4e9fd0;
                  ppcVar7 = ppcVar13;
                  if ((uStack_2a & 0x1000) != 0) {
                    ppcVar5 = &pcStack_38;
                  }
                }
                else {
                  if (*ppcVar13 != (char *)(0xd - (uint)uStack_2c._1_1_)) goto LAB_0c4e9fd0;
                  ppcVar5 = &pcStack_38;
LAB_0c4ea07e:
                  ppcVar7 = (char **)ppcVar13[2];
                }
                if (ppcVar7 == ppcVar5) break;
                iVar4 = FUN_0ca4ed90();
                ppcVar10 = (char **)(uint)*(ushort *)((int)ppcVar11 + 0x1e);
                if (iVar4 == 0) {
                  if (ppcVar10 != (char **)0x3) goto LAB_0c4ea034;
                  break;
                }
              }
LAB_0c4e9fd0:
              ppcVar13 = ppcVar13 + 8;
              if (ppcVar10 != (char **)0x3) goto LAB_0c4e9ec0;
            } while (ppcVar13 != (char **)(ppcVar11[6] + (int)ppcVar11[4] * 0x20));
          }
          ppcVar12 = (char **)ppcVar11[6];
          if (ppcVar13 == ppcVar12 + (int)ppcVar11[4] * 8) {
            return false;
          }
          pcVar9 = (char *)0x2cc222dc;
          do {
            pcStack_28 = pcVar9;
            pcVar9 = pcStack_28 + 1;
          } while (*pcStack_28 != '\0');
          uStack_1c = 0;
          pcStack_28 = pcStack_28 + -0x2cc222dc;
          ppcStack_20 = (char **)0x2cc222dc;
          uStack_1a = 0x405;
          uStack_24 = 0;
          while (ppcVar10 == (char **)0x3) {
            pcVar9 = ppcVar11[4];
            ppcVar13 = (char **)ppcVar11[6];
            if (ppcVar12 == ppcVar13 + (int)pcVar9 * 8) goto LAB_0c4ea154;
            if (-1 < (int)((uint)uStack_1a << 0x15)) goto LAB_0c4e9ed4;
            uVar1 = *(ushort *)((int)ppcVar12 + 0xe);
            if (-1 < (int)((uint)uVar1 << 0x15)) goto LAB_0c4e9ee0;
            pcVar8 = pcStack_28;
            if ((uStack_1a & 0x1000) != 0) {
              pcVar8 = (char *)(0xd - (uint)uStack_1c._1_1_);
            }
            if ((uVar1 & 0x1000) == 0) {
              pcVar14 = *ppcVar12;
            }
            else {
              pcVar14 = (char *)(0xd - (uint)*(byte *)((int)ppcVar12 + 0xd));
            }
            if (pcVar8 == pcVar14) {
              ppcVar5 = ppcStack_20;
              if ((uStack_1a & 0x1000) != 0) {
                ppcVar5 = &pcStack_28;
              }
              ppcVar7 = ppcVar12;
              if ((uVar1 & 0x1000) == 0) {
                ppcVar7 = (char **)ppcVar12[2];
              }
              do {
                if (ppcVar5 != ppcVar7) {
                  iVar4 = FUN_0ca4ed90();
                  ppcVar10 = (char **)(uint)*(ushort *)((int)ppcVar11 + 0x1e);
                  if (iVar4 != 0) break;
                  if (ppcVar10 != (char **)0x3) goto LAB_0c4e9ec0;
                  ppcVar13 = (char **)ppcVar11[6];
                  pcVar9 = ppcVar11[4];
                }
LAB_0c4ea154:
                ppcVar13 = ppcVar13 + (int)pcVar9 * 8;
                if (ppcVar12 == ppcVar13) goto LAB_0c4ea114;
                if ((*(ushort *)((int)ppcVar12 + 0x1e) & 8) != 0) {
                  return *(ushort *)((int)ppcVar12 + 0x1e) == 10;
                }
                pcVar9 = (char *)0xc4ea17f;
                ppcVar5 = (char **)FUN_0ca3dfe4(0x2cc09220,0x3ea);
                ppcVar7 = ppcVar12;
              } while( true );
            }
            ppcVar12 = ppcVar12 + 8;
          }
        }
        goto LAB_0c4e9ec0;
      }
      sVar2 = *(short *)((int)ppcVar11 + 0xe);
    }
    pcVar9 = ppcVar11[2];
  } while( true );
LAB_0c4e9ed4:
  FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
LAB_0c4e9ee0:
  FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
LAB_0c4e9eec:
  do {
    FUN_0ca3dfe4(0x2cc09220,0x483,0);
LAB_0c4e9ef8:
    if (unaff_r8 == ppcVar11[2] + (int)*ppcVar11 * 0x20) {
      return false;
    }
    ppcVar13 = (char **)ppcVar13[1];
    pcStack_48 = (char *)0x2ccefb70;
    do {
      pcStack_48 = pcStack_48 + 1;
    } while (*pcStack_48 != '\0');
    pcStack_48 = pcStack_48 + -(int)ppcVar12;
    uStack_3c = 0;
    uStack_3a = 0x405;
    uStack_44 = 0;
    ppcStack_40 = ppcVar12;
  } while (*(short *)((int)ppcVar13 + 0xe) != 3);
  ppcVar11 = (char **)ppcVar13[2];
  pcVar9 = *ppcVar13;
  ppcVar12 = ppcVar11;
  goto LAB_0c4e9f3c;
}


