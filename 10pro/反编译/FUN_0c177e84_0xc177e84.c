// FUN_0c177e84 @ 0xc177e84  (thumb)

int FUN_0c177e84(int param_1,undefined4 param_2)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  ushort uVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  undefined1 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  int *piVar14;
  uint uVar15;
  char *pcVar16;
  byte bVar17;
  byte bVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  code *pcVar22;
  int *piVar23;
  char *pcVar24;
  char **ppcVar25;
  uint uStack_110;
  char *pcStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  char *pcStack_f0;
  undefined4 uStack_ec;
  undefined1 *puStack_e8;
  undefined4 uStack_e4;
  int iStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  int iStack_d0;
  int iStack_cc;
  int aiStack_c8 [19];
  char *apcStack_7c [22];
  
  iStack_e0 = iRam2ccdb2b4;
  iStack_dc = iRam2ccdb2b8;
  uStack_d8 = uRam2ccdb2bc;
  uStack_d4 = uRam2ccdb2c0;
  iStack_d0 = iRam2ccdb2c4;
  iStack_cc = iRam2ccdb2c8;
  iStack_100 = iRam2ccdb2cc;
  iStack_fc = iRam2ccdb2d0;
  func_0x0c4c8980(apcStack_7c,0,0x54);
  func_0x0c4c8980(aiStack_c8,0,0x4c);
  *(undefined2 *)(param_1 + 0x450) = 0;
  *(undefined1 *)(param_1 + 0x452) = 0;
  iStack_f8 = 0;
  iStack_f4 = 0;
  uStack_108 = param_2;
  pcVar7 = (char *)FUN_0c1777b4(param_1,&uStack_108,aiStack_c8,&iStack_f8,0);
  if (pcVar7 == (char *)0x0) {
LAB_0c177f68:
    *(undefined4 *)(param_1 + 0x47c) = 0;
    goto LAB_0c177f6e;
  }
  iVar8 = func_0x0c4c9518(pcVar7,0x2cb2d388);
  iVar9 = func_0x0c4c9518(pcVar7,0x2cb2d390);
  if ((iVar8 == 0) || (iVar9 == 0)) {
    pcVar10 = (char *)FUN_0c1777b4(param_1,&uStack_108,aiStack_c8,&iStack_f8,0);
    if ((pcVar10 == (char *)0x0) || (*pcVar10 == '\0')) {
      (**(code **)(param_1 + 0x18))(param_1,0x2ccdb208,pcVar7);
    }
    else {
      bVar18 = *(byte *)(param_1 + 0x48c);
      iVar9 = param_1 + (uint)bVar18;
      bVar3 = *(byte *)(iVar9 + 0x48d) >> 6;
      if (bVar3 != 1) {
        uVar19 = (uint)*(byte *)(param_1 + 0x48b);
        bVar1 = *(byte *)(param_1 + uVar19 * 8 + 0x490);
        if (((1 < ((bVar1 >> 6) + 3 & 3)) && (-1 < *(int *)(param_1 + 0x480))) &&
           (iVar12 = *(int *)(param_1 + 0x484), -1 < iVar12)) {
          if (uVar19 < 2) {
            if (iVar8 == 0) {
              iVar8 = 1;
            }
            else {
              iVar8 = 2;
            }
            if ((bVar1 >> 6 != 3) || (bVar17 = bVar1 & 1, (bVar1 & 1) != 0)) {
              bVar17 = *(byte *)(iVar9 + 0x48d);
              if ((int)((uint)bVar17 << 0x1e) < 0) {
                bVar17 = 0;
              }
              else if (bVar3 == 2) {
                bVar17 = ~bVar17 & 1;
              }
              else if (bVar3 == 3) {
                bVar17 = bVar17 & 1;
              }
              else {
                bVar17 = 1;
              }
            }
            uVar15 = uVar19 + 1 & 0xff;
            *(undefined1 *)(param_1 + 0x48a) = 0;
            *(char *)(param_1 + 0x48b) = (char)(uVar19 + 1);
            iVar21 = param_1 + (uVar15 + 8) * 8;
            iVar9 = param_1 + uVar15 * 8;
            uVar6 = *(ushort *)(param_1 + 0x488);
            *(byte *)(iVar21 + 0x450) =
                 *(byte *)(iVar21 + 0x450) & 0x3e | bVar17 | (byte)(iVar8 << 6);
            *(byte *)(iVar9 + 0x491) = bVar18;
            *(uint *)(iVar9 + 0x494) = (uint)uVar6 + iVar12;
            pcVar7 = pcVar10;
            goto LAB_0c1780aa;
          }
          (**(code **)(param_1 + 0x18))(param_1,0x2ccdb174,pcVar7);
          goto LAB_0c1781ec;
        }
      }
LAB_0c1781e2:
      (**(code **)(param_1 + 0x18))(param_1,0x2ccdb150,pcVar7);
    }
LAB_0c1781ec:
    *(byte *)(param_1 + 0x490) = *(byte *)(param_1 + 0x490) & 0x3e | 1;
    *(undefined2 *)(param_1 + 0x48a) = 0;
    iVar8 = param_1 + (uint)*(byte *)(param_1 + 0x48c);
    *(undefined4 *)(param_1 + 0x494) = 0;
    if (*(byte *)(iVar8 + 0x48d) >> 6 == 1) {
      *(undefined1 *)(param_1 + 0x453) = 0;
      *(byte *)(iVar8 + 0x48d) =
           *(byte *)(iVar8 + 0x48d) & 0xfe |
           (byte)(((uint)*(byte *)(iVar8 + 0x48d) << 0x1d) >> 0x1f) ^ 1;
      goto LAB_0c177f6e;
    }
LAB_0c178146:
    iVar8 = -1;
    uVar5 = 0;
    *(undefined1 *)(param_1 + 0x453) = 1;
    uStack_110._0_1_ = 0;
    goto joined_r0x0c17815a;
  }
  if (((*pcVar7 == 'd') && (pcVar7[1] == 'o')) && (pcVar7[2] == '\0')) {
    pcVar7 = (char *)FUN_0c1777b4(param_1,&uStack_108,aiStack_c8,&iStack_f8,0);
    iVar8 = param_1 + (*(byte *)(param_1 + 0x48b) + 8) * 8;
    bVar18 = *(byte *)(iVar8 + 0x450);
    if (1 < ((((uint)bVar18 << 0x18) >> 0x1e) + 3 & 3)) {
      (**(code **)(param_1 + 0x18))(param_1,0x2ccdb150,0x2cbf2a94);
      goto LAB_0c1781ec;
    }
    *(byte *)(iVar8 + 0x450) = bVar18 | 0xc0;
    if (pcVar7 == (char *)0x0) goto LAB_0c177f68;
  }
  else {
    iVar8 = func_0x0c4c9518(pcVar7,0x2cb30a98);
    if (iVar8 == 0) {
      iVar8 = FUN_0c1777b4(param_1,&uStack_108,aiStack_c8,&iStack_f8,0);
      if (iVar8 == 0) {
        bVar18 = *(byte *)(param_1 + 0x48b);
        iVar9 = bVar18 + 8;
        iVar8 = param_1 + iVar9 * 8;
        bVar3 = *(byte *)(iVar8 + 0x450);
        if (bVar3 >> 6 == 3) {
          if (bVar18 != 0) {
            if ((int)((uint)bVar3 << 0x1f) < 0) {
              iVar8 = FUN_0c110524(*(undefined4 *)(param_1 + 0x480),(uint)bVar3,
                                   *(int *)(iVar8 + 0x454),*(int *)(iVar8 + 0x454) >> 0x1f,0);
              if (iVar8 < 0) {
                pcVar22 = *(code **)(param_1 + 0x18);
                puVar13 = (undefined4 *)FUN_0c1245bc();
                (*pcVar22)(param_1,0x2ccdb138,0x2cb30a98,0x2cb2d398,*puVar13);
              }
              bVar18 = *(byte *)(param_1 + 0x48b);
              *(undefined1 *)(param_1 + 0x48a) = 1;
              iVar9 = bVar18 + 8;
            }
            else {
              *(byte *)(iVar8 + 0x450) = bVar3 | 1;
            }
            iVar8 = param_1 + iVar9 * 8;
            *(byte *)(iVar8 + 0x450) = *(byte *)(iVar8 + 0x450) & 0x3f;
            *(byte *)(param_1 + 0x48b) = bVar18 - 1;
            goto LAB_0c177f68;
          }
          (**(code **)(param_1 + 0x18))(param_1,0x2ccdb104,0x2cb30a98);
        }
        else {
          (**(code **)(param_1 + 0x18))(param_1,0x2ccdb150,0x2cb30a98);
        }
      }
      else {
        (**(code **)(param_1 + 0x18))(param_1,0x2ccdb208,0x2cb30a98);
      }
      goto LAB_0c1781ec;
    }
    if (((((uint)*(byte *)(param_1 + (uint)*(byte *)(param_1 + 0x48b) * 8 + 0x490) << 0x18) >> 0x1e)
         + 3 & 3) < 2) goto LAB_0c1781e2;
  }
LAB_0c1780aa:
  cVar2 = *pcVar7;
  if (((cVar2 == 'i') && (pcVar7[1] == 'f')) && (pcVar7[2] == '\0')) {
    pcVar7 = (char *)FUN_0c1777b4(param_1,&uStack_108,aiStack_c8,&iStack_f8,0);
    if ((pcVar7 == (char *)0x0) || (*pcVar7 == '\0')) {
LAB_0c178114:
      (**(code **)(param_1 + 0x18))(param_1,0x2ccdb208,0x2cc050a4);
      goto LAB_0c17811e;
    }
    if ((*pcVar7 == '!') && (pcVar7[1] == '\0')) {
      pcVar7 = (char *)FUN_0c1777b4(param_1,&uStack_108,aiStack_c8,&iStack_f8,0);
      if ((pcVar7 == (char *)0x0) || (iVar8 = 1, *pcVar7 == '\0')) goto LAB_0c178114;
    }
    else {
      iVar8 = 0;
    }
    uVar19 = (uint)*(byte *)(param_1 + 0x48c);
    bVar18 = *(byte *)(param_1 + uVar19 + 0x48d) >> 6;
    if (bVar18 == 1) {
      (**(code **)(param_1 + 0x18))(param_1,0x2ccdb150,0x2cc050a4);
      goto LAB_0c17811e;
    }
    if (1 < uVar19) {
      (**(code **)(param_1 + 0x18))(param_1,0x2ccdb174,0x2cc050a4);
      goto LAB_0c17811e;
    }
    bVar3 = *(byte *)(param_1 + (uint)*(byte *)(param_1 + 0x48b) * 8 + 0x490);
    if ((bVar3 >> 6 == 3) && (-1 < (int)((uint)bVar3 << 0x1f))) {
      uVar20 = 1;
    }
    else {
      uVar15 = (uint)*(byte *)(param_1 + uVar19 + 0x48d);
      uVar20 = (uVar15 << 0x1e) >> 0x1f;
      if (-1 < (int)(uVar15 << 0x1e)) {
        if (bVar18 != 2) {
          if (bVar18 != 3) goto LAB_0c17827a;
          uVar15 = ~uVar15;
        }
        uVar20 = uVar15 & 1;
      }
    }
LAB_0c17827a:
    *(char *)(param_1 + 0x48c) = (char)(uVar19 + 1);
    iVar9 = (uVar19 + 1 & 0xff) + param_1;
    *(byte *)(iVar9 + 0x48d) =
         (byte)(uVar20 << 1) | 0x40 | (byte)(iVar8 << 2) | *(byte *)(iVar9 + 0x48d) & 0x38;
    *(undefined4 *)(param_1 + 0x47c) = 0;
    iVar8 = func_0x0c4c9518(pcVar7,0x2cb2d3b4);
    if (iVar8 != 0) goto LAB_0c178394;
LAB_0c1782ae:
    *(undefined4 *)(param_1 + 0x47c) = 10;
    pcVar7 = (char *)FUN_0c1777b4(param_1,&uStack_108,aiStack_c8,&iStack_f8,iVar8);
    if (pcVar7 == (char *)0x0) goto LAB_0c177f6e;
    if ((((*pcVar7 != '-') || (pcVar7[1] != 'd')) || (pcVar7[2] != '\0')) ||
       (pcVar10 = (char *)FUN_0c1777b4(param_1,&uStack_108,aiStack_c8,&iStack_f8,0),
       pcVar10 == (char *)0x0)) {
LAB_0c178394:
      bVar18 = *(byte *)(param_1 + (uint)*(byte *)(param_1 + 0x48b) * 8 + 0x490);
      if ((bVar18 >> 6 != 3) || ((int)((uint)bVar18 << 0x1f) < 0)) {
        bVar18 = *(byte *)((uint)*(byte *)(param_1 + 0x48c) + param_1 + 0x48d);
        uVar19 = (uint)bVar18;
        uStack_110 = (uVar19 << 0x1e) >> 0x1f;
        if (-1 < (int)(uVar19 << 0x1e)) {
          if (bVar18 >> 6 == 2) {
            if ((~uVar19 & 1) == 0) goto LAB_0c177f6e;
          }
          else if ((bVar18 >> 6 == 3) && ((bVar18 & 1) == 0)) goto LAB_0c177f6e;
          iVar8 = 1;
          uVar5 = 0;
          apcStack_7c[0] = pcVar7;
LAB_0c17840e:
          do {
            iStack_104 = 0;
            pcVar10 = (char *)FUN_0c1777b4(param_1,&uStack_108,aiStack_c8,0,&iStack_104);
            apcStack_7c[iVar8] = pcVar10;
            if (pcVar10 == (char *)0x0) {
              if (1 < iVar8) goto LAB_0c1786c2;
LAB_0c1786fe:
              iVar8 = FUN_0c177ac8(param_1,iVar8,apcStack_7c,&iStack_e0);
              goto joined_r0x0c17815a;
            }
            pcVar16 = pcVar10;
            if (iStack_104 != 0) {
              ppcVar25 = apcStack_7c + iVar8;
              do {
                pcVar24 = pcVar10;
                if (*pcVar10 == '\0') goto LAB_0c17845c;
                while (iVar9 = FUN_0c130bb0(0x2ccdb2b0), iVar9 == 0) {
                  pcVar24 = pcVar24 + 1;
                  pcVar16 = pcVar10;
                  if (*pcVar24 == '\0') goto LAB_0c178444;
                }
                pcVar10 = pcVar24 + 1;
                *pcVar24 = '\0';
                cVar2 = pcVar24[1];
                iVar8 = iVar8 + 1;
                while ((cVar2 != '\0' && (iVar9 = FUN_0c130bb0(0x2ccdb2b0), iVar9 != 0))) {
                  pcVar10 = pcVar10 + 1;
                  cVar2 = *pcVar10;
                }
                ppcVar25 = ppcVar25 + 1;
                *ppcVar25 = pcVar10;
                pcVar16 = apcStack_7c[0x14];
              } while (iVar8 != 0x14);
            }
LAB_0c178444:
            if ((*pcVar16 == '>') && (pcVar16[1] == '>')) {
              if (pcVar16[2] == '\0') {
                pcVar16 = (char *)FUN_0c1777b4(param_1,&uStack_108,aiStack_c8,0,&iStack_104);
                if (pcVar16 == (char *)0x0) {
LAB_0c1784fc:
                  (**(code **)(param_1 + 0x18))(param_1,0x2ccdb208,pcVar7);
                  iVar8 = -1;
                  goto joined_r0x0c17815a;
                }
              }
              else {
                pcVar16 = pcVar16 + 2;
              }
              uStack_d4 = 0x16;
LAB_0c1783f4:
              uStack_110 = (uint)*(byte *)(param_1 + 0x451);
              *(undefined1 *)(param_1 + 0x451) = 1;
              iStack_cc = loca_id(param_1,pcVar16);
LAB_0c178408:
              if (0x13 < iVar8) {
LAB_0c1786c2:
                if ((*apcStack_7c[iVar8 + -1] == '&') && (apcStack_7c[iVar8 + -1][1] == '\0')) {
                  *(undefined1 *)(param_1 + 0x450) = 1;
                  iVar8 = iVar8 + -1;
                }
                apcStack_7c[iVar8] = (char *)0x0;
                if (0x10 < iVar8) {
                  (**(code **)(param_1 + 0x18))(param_1,0x2ccdb190,pcVar7);
                }
                goto LAB_0c1786fe;
              }
              goto LAB_0c17840e;
            }
            cVar2 = *pcVar16;
            if (cVar2 == '>') {
              if (pcVar16[1] == '\0') {
                pcVar16 = (char *)FUN_0c1777b4(param_1,&uStack_108,aiStack_c8,0,&iStack_104);
                if (pcVar16 == (char *)0x0) goto LAB_0c1784fc;
              }
              else {
                pcVar16 = pcVar16 + 1;
              }
              uStack_d4 = 0x26;
              goto LAB_0c1783f4;
            }
            if (cVar2 == '<') {
              if (pcVar16[1] == '\0') {
                pcVar16 = (char *)FUN_0c1777b4(param_1,&uStack_108,aiStack_c8,0,&iStack_104);
                if (pcVar16 == (char *)0x0) goto LAB_0c1784fc;
              }
              else {
                pcVar16 = pcVar16 + 1;
              }
              uVar5 = *(undefined1 *)(param_1 + 0x452);
              *(undefined1 *)(param_1 + 0x452) = 1;
              uStack_d8 = 1;
              iStack_d0 = loca_id(param_1,pcVar16);
              goto LAB_0c178408;
            }
            if (cVar2 != '|') {
LAB_0c17845c:
              iVar8 = iVar8 + 1;
              goto LAB_0c178408;
            }
            puVar11 = (undefined1 *)FUN_0c126cd4(0x100);
            if (puVar11 == (undefined1 *)0x0) {
              (**(code **)(param_1 + 0x18))(param_1,0x2ccdb120,pcVar7);
              iVar8 = -0xc;
              goto joined_r0x0c17815a;
            }
            if (apcStack_7c[iVar8][1] == '\0') {
              pcStack_10c = (char *)FUN_0c1777b4(param_1,&uStack_108,aiStack_c8,0,&iStack_104);
              if (pcStack_10c == (char *)0x0) {
                (**(code **)(param_1 + 0x18))(param_1,0x2ccdb208,pcVar7);
                FUN_0c126d28(puVar11);
                iVar8 = -1;
                goto joined_r0x0c17815a;
              }
            }
            else {
              pcStack_10c = apcStack_7c[iVar8] + 1;
            }
            iVar9 = 0;
            *puVar11 = 0;
            if (0 < iVar8) {
              if (0 < iVar8 + -1) {
                ppcVar25 = apcStack_7c;
                do {
                  FUN_0c130a40(puVar11,*ppcVar25,0x100);
                  iVar12 = func_0x0c4c85b0(puVar11);
                  iVar9 = iVar9 + 1;
                  *(undefined2 *)(puVar11 + iVar12) = uRam2cc124d0;
                  ppcVar25 = ppcVar25 + 1;
                } while (iVar9 < iVar8 + -1);
                if (iVar8 <= iVar9) goto LAB_0c1785b8;
              }
              ppcVar25 = apcStack_7c + iVar9 + 0x3fffffff;
              do {
                ppcVar25 = ppcVar25 + 1;
                iVar9 = iVar9 + 1;
                FUN_0c130a40(puVar11,*ppcVar25,0x100);
              } while (iVar9 < iVar8);
            }
LAB_0c1785b8:
            pcStack_f0 = (char *)0x2cb88e2c;
            uStack_ec = 0x2cb2d384;
            uStack_e4 = 0;
            puStack_e8 = puVar11;
            iVar8 = FUN_0c0e609c(&iStack_100);
            if (iVar8 < 0) {
              FUN_0c126d28(puVar11);
              piVar14 = (int *)FUN_0c1245bc();
              iVar8 = -*piVar14;
              goto joined_r0x0c17815a;
            }
            uVar4 = *(undefined1 *)(param_1 + 0x450);
            iStack_dc = iStack_fc;
            bVar18 = *(byte *)(param_1 + 0x451);
            uStack_110 = (uint)bVar18;
            *(undefined2 *)(param_1 + 0x450) = 0x101;
            iVar9 = FUN_0c177ac8(param_1,4,&pcStack_f0,&iStack_e0);
            FUN_0c126d28(puVar11);
            *(undefined1 *)(param_1 + 0x450) = uVar4;
            if (iStack_e0 != -1) {
              FUN_0c0f9e48();
              *(undefined1 *)(param_1 + 0x452) = uVar5;
              iStack_e0 = -1;
            }
            if (iStack_dc != -1) {
              FUN_0c0f9e48();
              iStack_dc = -1;
              *(byte *)(param_1 + 0x451) = bVar18;
            }
            iVar8 = 1;
            apcStack_7c[0] = pcStack_10c;
            iStack_e0 = iStack_100;
            uVar5 = *(undefined1 *)(param_1 + 0x452);
            *(undefined1 *)(param_1 + 0x452) = 1;
          } while (iVar9 != -1);
          iVar8 = -1;
          uStack_110._0_1_ = bVar18;
          goto joined_r0x0c17815a;
        }
      }
      goto LAB_0c177f6e;
    }
    iVar8 = sgateway(pcVar10,&pcStack_f0,0);
    *(int *)(param_1 + 0x47c) = iVar8;
    if (((iVar8 + 0x14U < 0x28) && (pcVar10 != pcStack_f0)) && (*pcStack_f0 == '\0')) {
      pcVar7 = (char *)FUN_0c1777b4(param_1,&uStack_108,aiStack_c8,&iStack_f8,0);
      if (pcVar7 == (char *)0x0) goto LAB_0c177f6e;
      goto LAB_0c178394;
    }
    (**(code **)(param_1 + 0x18))(param_1,0x2ccdb208,0x2cb2d3b4);
    iVar8 = param_1 + (*(byte *)(param_1 + 0x48b) + 8) * 8;
    bVar18 = *(byte *)(iVar8 + 0x450) >> 6;
    if (bVar18 != 1) {
      if (bVar18 != 2) {
        iVar8 = (uint)*(byte *)(param_1 + 0x48c) + param_1;
        if (*(byte *)(iVar8 + 0x48d) >> 6 != 1) goto LAB_0c178146;
        *(undefined1 *)(param_1 + 0x453) = 0;
        *(byte *)(iVar8 + 0x48d) =
             *(byte *)(iVar8 + 0x48d) & 0xfe |
             (byte)(((uint)*(byte *)(iVar8 + 0x48d) << 0x1d) >> 0x1f) ^ 1;
        goto LAB_0c177f6e;
      }
      goto LAB_0c1788fe;
    }
LAB_0c1788e8:
    *(undefined1 *)(param_1 + 0x453) = 0;
    *(byte *)(iVar8 + 0x450) = *(byte *)(iVar8 + 0x450) & 0xfe;
  }
  else {
    iVar8 = func_0x0c4c9518(pcVar7,0x2cb2d3a0);
    if (iVar8 == 0) {
      pcVar7 = (char *)FUN_0c1777b4(param_1,&uStack_108,aiStack_c8,&iStack_f8,0);
      iVar8 = (uint)*(byte *)(param_1 + 0x48c) + param_1;
      bVar18 = *(byte *)(iVar8 + 0x48d);
      if (bVar18 >> 6 == 1) {
        *(byte *)(iVar8 + 0x48d) = bVar18 & 0x3f | 0x80;
LAB_0c1786a4:
        *(undefined4 *)(param_1 + 0x47c) = 0;
        if (pcVar7 == (char *)0x0) goto LAB_0c177f6e;
LAB_0c178388:
        iVar8 = func_0x0c4c9518(pcVar7,0x2cb2d3b4);
        if (iVar8 == 0) goto LAB_0c1782ae;
        goto LAB_0c178394;
      }
      (**(code **)(param_1 + 0x18))(param_1,0x2ccdb150,0x2cb2d3a0);
    }
    else {
      iVar8 = func_0x0c4c9518(pcVar7,0x2cb2d3a8);
      if (iVar8 == 0) {
        pcVar7 = (char *)FUN_0c1777b4(param_1,&uStack_108,aiStack_c8,&iStack_f8,0);
        iVar8 = (uint)*(byte *)(param_1 + 0x48c) + param_1;
        bVar18 = *(byte *)(iVar8 + 0x48d);
        if (bVar18 >> 6 == 2) {
          *(byte *)(iVar8 + 0x48d) = bVar18 | 0xc0;
          goto LAB_0c1786a4;
        }
        (**(code **)(param_1 + 0x18))(param_1,0x2ccdb150,0x2cb2d3a8);
      }
      else if (((cVar2 == 'f') && (pcVar7[1] == 'i')) && (pcVar7[2] == '\0')) {
        iVar8 = FUN_0c1777b4(param_1,&uStack_108,aiStack_c8,&iStack_f8,0);
        if (iVar8 == 0) {
          bVar18 = *(byte *)(param_1 + 0x48c);
          if (*(byte *)(param_1 + (uint)bVar18 + 0x48d) < 0x80) {
            (**(code **)(param_1 + 0x18))(param_1,0x2ccdb150,0x2cb2d3b0);
          }
          else {
            if (bVar18 != 0) {
              *(byte *)(param_1 + 0x48c) = bVar18 - 1;
              *(undefined4 *)(param_1 + 0x47c) = 0;
              goto LAB_0c177f6e;
            }
            (**(code **)(param_1 + 0x18))(param_1,0x2ccdb104,0x2cc050a4);
          }
        }
        else {
          (**(code **)(param_1 + 0x18))(param_1,0x2ccdb208,0x2cb2d3b0);
        }
      }
      else {
        if (*(byte *)((uint)*(byte *)(param_1 + 0x48c) + param_1 + 0x48d) >> 6 != 1) {
          *(undefined4 *)(param_1 + 0x47c) = 0;
          goto LAB_0c178388;
        }
        (**(code **)(param_1 + 0x18))(param_1,0x2ccdb150,pcVar7);
      }
    }
LAB_0c17811e:
    *(ushort *)(param_1 + 0x48c) = *(ushort *)(param_1 + 0x48c) & 0x3800;
    iVar8 = param_1 + (*(byte *)(param_1 + 0x48b) + 8) * 8;
    bVar18 = *(byte *)(iVar8 + 0x450) >> 6;
    if (bVar18 == 1) goto LAB_0c1788e8;
    if (bVar18 != 2) goto LAB_0c178146;
LAB_0c1788fe:
    *(undefined1 *)(param_1 + 0x453) = 0;
    *(byte *)(iVar8 + 0x450) = *(byte *)(iVar8 + 0x450) | 1;
  }
LAB_0c177f6e:
  iVar8 = 0;
  uVar5 = 0;
  uStack_110._0_1_ = 0;
joined_r0x0c17815a:
  if (iStack_cc == 0) {
    if (iStack_dc != -1) {
      FUN_0c0f9e48();
      *(byte *)(param_1 + 0x451) = (byte)uStack_110;
    }
  }
  else {
    FUN_0c17cf4c();
    *(byte *)(param_1 + 0x451) = (byte)uStack_110;
  }
  if (iStack_d0 == 0) {
    if (iStack_e0 != -1) {
      FUN_0c0f9e48();
      *(undefined1 *)(param_1 + 0x452) = uVar5;
    }
  }
  else {
    FUN_0c17cf4c();
    *(undefined1 *)(param_1 + 0x452) = uVar5;
  }
  if (0 < iStack_f8) {
    uVar19 = *(byte *)(iStack_f4 + 0xc) & 0xfffffffe;
    *(char *)(iStack_f4 + 0xc) = (char)uVar19;
    if ((int)(uVar19 << 0x1e) < 0) {
      FUN_0c17f69c(param_1);
    }
    iStack_f4 = 0;
  }
  iStack_f8 = 0;
  if (0 < aiStack_c8[0]) {
    piVar14 = aiStack_c8;
    piVar23 = piVar14 + aiStack_c8[0];
    do {
      piVar14 = piVar14 + 1;
      aod_alarm_cb(*piVar14);
      *piVar14 = 0;
    } while (piVar14 != piVar23);
  }
  return iVar8;
}


