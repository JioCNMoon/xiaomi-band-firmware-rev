// FUN_0c57df50 @ 0xc57df50  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c57d8b8) */
/* WARNING: Removing unreachable block (ram,0x0c57d8f6) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c57df50(char *param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char cVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  char *pcVar10;
  uint uVar11;
  byte bVar12;
  uint uVar13;
  char *pcVar14;
  uint uVar15;
  char *pcVar16;
  undefined8 uVar17;
  char *pcStack_1d0;
  char *pcStack_1cc;
  uint uStack_1c8;
  uint uStack_1c4;
  char *pcStack_1c0;
  char *pcStack_1bc;
  undefined4 uStack_1b4;
  uint uStack_1b0;
  char *pcStack_1ac;
  undefined4 uStack_1a8;
  uint uStack_1a4;
  undefined1 *puStack_1a0;
  undefined4 uStack_19c;
  uint uStack_198;
  undefined1 *puStack_194;
  undefined4 uStack_190;
  uint uStack_18c;
  char *pcStack_188;
  uint uStack_170;
  int iStack_16c;
  undefined4 uStack_128;
  uint uStack_124;
  char *pcStack_120;
  
  if (*param_2 != '_') {
    FUN_0ca4ef40(3,0,0x2cc344f8,0x2cc30ae0,0x2cbcaff0,param_2);
    return;
  }
  iVar1 = FUN_0ca4ea60(param_2,0x2cdbcda0);
  if (iVar1 == 0) {
    uStack_1b4 = iVar1;
    uStack_1a8 = iVar1;
    iVar1 = FUN_0ca4ea60(param_2,param_3);
    if (iVar1 == 0) {
      return;
    }
    iVar1 = func_0x0c597140(param_3,0x2cc2fd20);
    if (iVar1 == 0) {
      iVar1 = FUN_0ca46c20(param_2,0x2cc3454c,param_3 + 0x18,param_3 + 0x1c,param_3 + 0x20);
      if (iVar1 < 1) {
        FUN_0ca4ef40(3,0,0x2cc34564,0x2cc30ae0,0x2cbcaff0,iVar1,param_2);
      }
      FUN_0c56668c(param_1 + 0x14,param_3 + 0x2c);
      FUN_0ca4ef40(6,0,0x2cc34580,0x2cc30ae0,0x2cbcaff0,param_3,*(undefined4 *)(param_3 + 0x18),
                   *(undefined4 *)(param_3 + 0x1c),*(undefined4 *)(param_3 + 0x20));
      FUN_0c57d0b0(param_1,param_2,param_3);
      return;
    }
    iVar1 = func_0x0c597140(param_3,0x2cc0a628);
    if (iVar1 == 0) {
      FUN_0ca46c20(param_2,0x2cc3459c,&uStack_1b4,&uStack_1a8,param_3 + 0x24);
      uVar6 = *(undefined4 *)(param_3 + 0x24);
    }
    else {
      iVar1 = func_0x0c597140(param_3,0x2cc2fd84);
      if (iVar1 != 0) {
        iVar1 = func_0x0c597140(param_3,0x2cc35aa8);
        if (iVar1 != 0) {
          return;
        }
        FUN_0ca46c20(param_2,0x2cc345e4,&uStack_1b4,&uStack_1a8);
        FUN_0ca4ef40(6,0,0x2cc345f8,0x2cc30ae0,0x2cbcaff0,param_3,uStack_1b4,uStack_1a8);
        func_0x0c596e18(&uStack_128,0,0x100);
        FUN_0ca46938(&uStack_128,0x100,0x2cc2c19c,param_1,param_2);
        iVar1 = FUN_0ca284b8(&uStack_128,0x403,0x1b6);
        if (iVar1 < 0) {
          return;
        }
        func_0x0c596e18(&uStack_190,0,0x68);
        uVar17 = FUN_0ca27958(iVar1,&uStack_190);
        if (((int)uVar17 < 0) || (iStack_16c == 0 && uStack_170 == 0)) {
LAB_0c57de1a:
          FUN_0ca2661c(iVar1);
          return;
        }
        if (uStack_170 < 0xc) {
          FUN_0ca4ef40(3,0,0x2cc34610,0x2cc30ae0,0x2cbcaff0,uStack_170);
          goto LAB_0c57de1a;
        }
        uStack_19c = uStack_170 - 0xc >> 3;
        FUN_0ca27eb8(iVar1,(int)((ulonglong)uVar17 >> 0x20),0,0,0);
        iVar2 = FUN_0ca2a76c(iVar1,&uStack_19c,4);
        if (iVar2 < 0) goto LAB_0c57de1a;
        FUN_0ca2661c(iVar1);
        if (*(int *)(param_3 + 0x18) != uStack_1b4) {
          return;
        }
        goto LAB_0c57d64e;
      }
      FUN_0ca46c20(param_2,0x2cc345d0,&uStack_1b4,&uStack_1a8,param_3 + 0x28);
      uVar6 = *(undefined4 *)(param_3 + 0x28);
    }
    FUN_0ca4ef40(6,0,0x2cc345b4,0x2cc30ae0,0x2cbcaff0,param_3,uStack_1b4,uStack_1a8,uVar6);
    if (*(int *)(param_3 + 0x18) != uStack_1b4) {
      return;
    }
    if (*(int *)(param_3 + 0x1c) != uStack_1a8) {
      return;
    }
    if (*(int *)(param_3 + 0x18) == 0) {
      return;
    }
LAB_0c57d64e:
    FUN_0c57d014(param_1,param_2,param_3);
    return;
  }
  uStack_128 = 0;
  uStack_124 = 0;
  pcStack_120 = (char *)0x0;
  pcVar4 = param_1;
  if (*param_1 == '\0') {
LAB_0c57d2e2:
    uStack_190 = 0;
    uStack_18c = 0;
    pcStack_188 = (char *)0x0;
LAB_0c57d2f0:
    pcStack_188 = (char *)0x0;
    uStack_18c = 0;
    uStack_190 = 0;
    pcVar4 = param_2;
    do {
      pcVar4 = pcVar4 + 1;
    } while (*pcVar4 != '\0');
    uVar8 = (int)pcVar4 - (int)param_2;
    uVar7 = uStack_18c;
    if (uVar8 != 0) {
      pcStack_1d0 = (char *)((int)&uStack_190 + 1);
      if ((param_2 < pcStack_1d0) || ((char *)((int)&uStack_190 + 2) <= param_2)) {
        if (10 < uVar8) {
          if (0xffffffe4 < uVar8 - 10 && uVar8 != 0xffffffef) goto LAB_0c57df48;
          uVar7 = uVar8;
          if (uVar8 < 0x14) {
            uVar7 = 0x14;
          }
          uVar7 = uVar7 + 0x10 & 0xfffffff0;
          pcStack_1d0 = (char *)FUN_0c9c1e5c(uVar7);
          uStack_190 = uVar7 | 1;
          pcStack_188 = pcStack_1d0;
        }
        uStack_18c = 0;
        pcVar14 = pcStack_1d0;
        if (param_2 != pcVar4) {
          if ((uVar8 - 1 < 6) || ((uint)((int)pcStack_1d0 - (int)(param_2 + 1)) < 3)) {
            pcVar4 = param_2 + -1;
            pcVar14 = pcStack_1d0 + uVar8;
            do {
              pcVar4 = pcVar4 + 1;
              pcVar3 = pcStack_1d0 + 1;
              *pcStack_1d0 = *pcVar4;
              pcStack_1d0 = pcVar3;
            } while (pcVar3 != pcVar14);
          }
          else {
            uVar7 = uVar8 & 0xfffffffc;
            pcVar16 = pcStack_1d0 + uVar7;
            pcVar14 = param_2;
            pcVar3 = pcStack_1d0;
            do {
              pcVar10 = pcVar3 + 4;
              *(undefined4 *)pcVar3 = *(undefined4 *)pcVar14;
              pcVar14 = pcVar14 + 4;
              pcVar3 = pcVar10;
            } while (pcVar16 != pcVar10);
            if (((uVar8 != uVar7) &&
                (pcStack_1d0[(uVar8 >> 2) * 4] = param_2[(uVar8 >> 2) * 4],
                pcVar4 != param_2 + uVar7 + 1)) &&
               (pcVar16[1] = param_2[uVar7 + 1], pcVar4 != param_2 + uVar7 + 2)) {
              pcVar16[2] = param_2[uVar7 + 2];
            }
            pcVar14 = pcStack_1d0 + uVar8;
          }
        }
        *pcVar14 = '\0';
        uVar7 = uVar8;
        if (-1 < (int)(uStack_190 << 0x1f)) {
          uStack_190 = CONCAT31(uStack_190._1_3_,(char)uVar8 * '\x02');
          uVar7 = uStack_18c;
        }
      }
      else {
        if (0xffffffef < uVar8) goto LAB_0c57df48;
        if (uVar8 < 0xb) {
          uStack_19c = CONCAT31(uStack_19c._1_3_,(char)uVar8 * '\x02');
          puVar9 = (undefined1 *)((int)&uStack_19c + 1);
          bVar12 = 0;
        }
        else {
          uVar7 = uVar8 + 0x10 & 0xfffffff0;
          puVar9 = (undefined1 *)FUN_0c9c1e5c(uVar7);
          uStack_198 = uVar8;
          puStack_194 = puVar9;
          bVar12 = (byte)uStack_190 & 1;
          uStack_19c = uVar7 | 1;
        }
        if (param_2 != pcVar4) {
          func_0x0c595e30(puVar9,param_2);
          puVar9 = puVar9 + uVar8;
        }
        *puVar9 = 0;
        uVar7 = uStack_18c;
        uVar8 = uStack_19c & 1;
        if ((uStack_19c & 1) == 0) {
          pcStack_1bc = (char *)((int)&uStack_19c + 1);
          uVar11 = uStack_19c >> 1 & 0x7f;
        }
        else {
          pcStack_1bc = puStack_194;
          uVar11 = uStack_198;
        }
        if (bVar12 == 0) {
          uVar7 = uStack_190 >> 1 & 0x7f;
          if (10 - uVar7 < uVar11) {
            uStack_1c8 = uVar11 + uVar7;
            if (0xffffffe4 < uStack_1c8 - 10) goto LAB_0c57df48;
            uVar15 = uStack_1c8;
            if (uStack_1c8 < 0x14) {
              uVar15 = 0x14;
            }
            uVar13 = 10;
            uStack_1c4 = 0xb;
LAB_0c57ddd4:
            uVar15 = uVar15 + 0x10 & 0xfffffff0;
            pcStack_1cc = (char *)(uVar15 >> 1);
LAB_0c57ddde:
            pcStack_1c0 = (char *)FUN_0c9c1e5c(uVar15);
            if (uVar7 != 0) {
LAB_0c57dea6:
              func_0x0c595c58(pcStack_1c0,pcStack_1d0,uVar7);
            }
            func_0x0c595e30(pcStack_1c0 + uVar7,pcStack_1bc,uVar11);
            if (uVar13 != 10) goto LAB_0c57dcc2;
            goto LAB_0c57dcce;
          }
joined_r0x0c57dab4:
          if (uVar11 != 0) {
            func_0x0c595c58(pcStack_1d0 + uVar7,pcStack_1bc,uVar11);
            uVar7 = uVar7 + uVar11;
            if ((uStack_190 & 1) == 0) {
              uStack_190 = CONCAT31(uStack_190._1_3_,(char)uVar7 * '\x02');
            }
            else {
              uStack_18c = uVar7;
            }
            pcStack_1d0[uVar7] = '\0';
          }
        }
        else {
          uStack_1c4 = uStack_190 & 0xfffffffe;
          uVar13 = uStack_1c4 - 1;
          pcStack_1d0 = pcStack_188;
          if (uVar11 <= uVar13 - uStack_18c) goto joined_r0x0c57dab4;
          uStack_1c8 = uVar11 + uStack_18c;
          if (-uVar13 - 0x12 < uStack_1c8 - uVar13) goto LAB_0c57df48;
          if (uVar13 < 0x7fffffe7) {
            uVar15 = uVar13 * 2;
            if (uVar13 * 2 < uStack_1c8) {
              uVar15 = uStack_1c8;
            }
            if (10 < uVar15) goto LAB_0c57ddd4;
            uVar15 = 0xb;
            pcStack_1cc = (char *)0x5;
            goto LAB_0c57ddde;
          }
          pcStack_1c0 = (char *)FUN_0c9c1e5c(0xffffffef);
          if (uVar7 != 0) {
            pcStack_1cc = (char *)0x7ffffff7;
            goto LAB_0c57dea6;
          }
          func_0x0c595e30(pcStack_1c0,pcStack_1bc,uStack_1c8);
          pcStack_1cc = (char *)0x7ffffff7;
LAB_0c57dcc2:
          FUN_0c9c1eac(pcStack_1d0,uStack_1c4);
LAB_0c57dcce:
          uStack_190 = (int)pcStack_1cc << 1 | 1;
          pcStack_188 = pcStack_1c0;
          uStack_18c = uStack_1c8;
          pcStack_1c0[uStack_1c8] = '\0';
        }
        uVar7 = uStack_18c;
        if (uVar8 != 0) {
          FUN_0c9c1eac(puStack_194,uStack_19c & 0xfffffffe);
          uVar7 = uStack_18c;
        }
      }
    }
  }
  else {
    do {
      pcVar4 = pcVar4 + 1;
    } while (*pcVar4 != '\0');
    uVar7 = (int)pcVar4 - (int)param_1;
    if (uVar7 == 0) goto LAB_0c57d2e2;
    pcStack_1cc = (char *)((int)&uStack_128 + 1);
    if ((param_1 < pcStack_1cc) || ((char *)((int)&uStack_128 + 2) <= param_1)) {
      if (10 < uVar7) {
        if (0xffffffe4 < uVar7 - 10 && uVar7 != 0xffffffef) goto LAB_0c57df48;
        uVar8 = uVar7;
        if (uVar7 < 0x14) {
          uVar8 = 0x14;
        }
        uVar8 = uVar8 + 0x10 & 0xfffffff0;
        pcStack_1cc = (char *)FUN_0c9c1e5c(uVar8);
        uStack_124 = 0;
        uStack_128 = uVar8 | 1;
        pcStack_120 = pcStack_1cc;
      }
      uStack_124 = 0;
      if (pcVar4 != param_1) {
        if ((uVar7 - 1 < 6) || ((uint)((int)pcStack_1cc - (int)(param_1 + 1)) < 3)) {
          param_1 = param_1 + -1;
          pcVar4 = pcStack_1cc;
          do {
            param_1 = param_1 + 1;
            pcVar14 = pcVar4 + 1;
            *pcVar4 = *param_1;
            pcVar4 = pcVar14;
          } while (pcVar14 != pcStack_1cc + uVar7);
        }
        else {
          uVar8 = uVar7 & 0xfffffffc;
          pcVar16 = pcStack_1cc + uVar8;
          pcVar14 = param_1;
          pcVar3 = pcStack_1cc;
          do {
            pcVar10 = pcVar3 + 4;
            *(undefined4 *)pcVar3 = *(undefined4 *)pcVar14;
            pcVar14 = pcVar14 + 4;
            pcVar3 = pcVar10;
          } while (pcVar16 != pcVar10);
          if (((uVar7 != uVar8) &&
              (pcStack_1cc[(uVar7 >> 2) * 4] = param_1[(uVar7 >> 2) * 4],
              pcVar4 != param_1 + uVar8 + 1)) &&
             (pcVar16[1] = param_1[uVar8 + 1], pcVar4 != param_1 + uVar8 + 2)) {
            pcVar16[2] = param_1[uVar8 + 2];
          }
        }
        pcStack_1cc = pcStack_1cc + uVar7;
      }
      *pcStack_1cc = '\0';
      if ((int)(uStack_128 << 0x1f) < 0) {
        cVar5 = *param_2;
        uStack_124 = uVar7;
      }
      else {
        cVar5 = *param_2;
        uStack_128 = CONCAT31(uStack_128._1_3_,(char)uVar7 * '\x02');
      }
    }
    else {
      if (0xffffffef < uVar7) goto LAB_0c57df48;
      if (uVar7 < 0xb) {
        uStack_1a8 = CONCAT31(uStack_1a8._1_3_,(char)uVar7 * '\x02');
        puVar9 = (undefined1 *)((int)&uStack_1a8 + 1);
        bVar12 = 0;
      }
      else {
        uVar8 = uVar7 + 0x10 & 0xfffffff0;
        puVar9 = (undefined1 *)FUN_0c9c1e5c(uVar8);
        uStack_1a8 = uVar8 | 1;
        bVar12 = (byte)uStack_128 & 1;
        uStack_1a4 = uVar7;
        puStack_1a0 = puVar9;
      }
      if (pcVar4 != param_1) {
        iVar1 = func_0x0c595e30(puVar9,param_1);
        puVar9 = (undefined1 *)(iVar1 + uVar7);
      }
      *puVar9 = 0;
      uVar8 = uStack_124;
      uVar7 = uStack_1a8 & 1;
      puVar9 = puStack_1a0;
      uVar11 = uStack_1a4;
      if ((uStack_1a8 & 1) == 0) {
        puVar9 = (undefined1 *)((int)&uStack_1a8 + 1);
        uVar11 = uStack_1a8 >> 1 & 0x7f;
      }
      if (bVar12 == 0) {
        uVar8 = uStack_128 >> 1 & 0x7f;
        if (10 - uVar8 < uVar11) {
          uStack_1c4 = uVar11 + uVar8;
          if (0xffffffe4 < uStack_1c4 - 10) goto LAB_0c57df48;
          uVar15 = uStack_1c4;
          if (uStack_1c4 < 0x14) {
            uVar15 = 0x14;
          }
          uVar13 = 10;
          pcStack_1c0 = (char *)0xb;
LAB_0c57dd7c:
          uVar15 = uVar15 + 0x10 & 0xfffffff0;
          uStack_1c8 = uVar15 >> 1;
LAB_0c57dd86:
          pcStack_1bc = (char *)FUN_0c9c1e5c(uVar15);
          if (uVar8 != 0) {
LAB_0c57deb8:
            func_0x0c595c58(pcStack_1bc,pcStack_1cc,uVar8);
          }
          func_0x0c595e30(pcStack_1bc + uVar8,puVar9,uVar11);
          if (uVar13 != 10) goto LAB_0c57dd34;
          goto LAB_0c57dd3c;
        }
joined_r0x0c57da82:
        if (uVar11 != 0) {
          func_0x0c595c58(pcStack_1cc + uVar8,puVar9,uVar11);
          uVar11 = uVar11 + uVar8;
          if ((int)(uStack_128 << 0x1f) < 0) {
            uStack_124 = uVar11;
          }
          else {
            uStack_128 = CONCAT31(uStack_128._1_3_,(char)uVar11 * '\x02');
          }
          pcStack_1cc[uVar11] = '\0';
        }
      }
      else {
        pcStack_1c0 = (char *)(uStack_128 & 0xfffffffe);
        uVar13 = (int)pcStack_1c0 - 1;
        pcStack_1cc = pcStack_120;
        if (uVar11 <= uVar13 - uStack_124) goto joined_r0x0c57da82;
        uStack_1c4 = uVar11 + uStack_124;
        if (-uVar13 - 0x12 < uStack_1c4 - uVar13) goto LAB_0c57df48;
        if (uVar13 < 0x7fffffe7) {
          uVar15 = uVar13 * 2;
          if (uVar13 * 2 < uStack_1c4) {
            uVar15 = uStack_1c4;
          }
          if (10 < uVar15) goto LAB_0c57dd7c;
          uVar15 = 0xb;
          uStack_1c8 = 5;
          goto LAB_0c57dd86;
        }
        pcStack_1bc = (char *)FUN_0c9c1e5c(0xffffffef);
        if (uVar8 != 0) {
          uStack_1c8 = 0x7ffffff7;
          goto LAB_0c57deb8;
        }
        func_0x0c595e30(pcStack_1bc,puVar9,uStack_1c4);
        uStack_1c8 = 0x7ffffff7;
LAB_0c57dd34:
        FUN_0c9c1eac(pcStack_1cc,pcStack_1c0);
LAB_0c57dd3c:
        uStack_128 = uStack_1c8 << 1 | 1;
        pcStack_120 = pcStack_1bc;
        uStack_124 = uStack_1c4;
        pcStack_1bc[uStack_1c4] = '\0';
      }
      if (uVar7 != 0) {
        FUN_0c9c1eac(puStack_1a0,uStack_1a8 & 0xfffffffe);
      }
      cVar5 = *param_2;
    }
    uStack_190 = 0;
    uStack_18c = 0;
    pcStack_188 = (char *)0x0;
    uVar7 = uStack_18c;
    if (cVar5 != '\0') goto LAB_0c57d2f0;
  }
  uStack_18c = uVar7;
  pcVar4 = pcStack_120;
  uVar7 = uStack_124;
  if ((int)(uStack_128 << 0x1f) < 0) {
    if (uStack_124 < 0xb) {
      uStack_1b4 = CONCAT31(uStack_1b4._1_3_,(char)(uStack_124 << 1));
      pcVar14 = (char *)((int)&uStack_1b4 + 1);
    }
    else {
      if (0xffffffef < uStack_124) goto LAB_0c57df48;
      uVar8 = uStack_124 + 0x10 & 0xfffffff0;
      pcVar14 = (char *)FUN_0c9c1e5c(uVar8);
      uStack_1b4 = uVar8 | 1;
      uStack_1b0 = uVar7;
      pcStack_1ac = pcVar14;
    }
    func_0x0c595c58(pcVar14,pcVar4,uVar7 + 1);
  }
  else {
    uStack_1b4 = uStack_128;
    uStack_1b0 = uStack_124;
    pcStack_1ac = pcStack_120;
  }
  FUN_0c9c7e38(&uStack_19c,&uStack_190);
  pcVar14 = pcStack_188;
  uVar7 = uStack_18c;
  pcVar4 = pcStack_1ac;
  if (uStack_198 == 0) {
    FUN_0c9c803c(&uStack_19c,&uStack_1b4);
    uVar7 = uStack_1b0;
    if (uStack_198 != 0) {
      if ((uStack_1b4 & 1) == 0) {
        bVar12 = (byte)uStack_1b4 >> 1;
        if (bVar12 == 10) {
          pcVar4 = (char *)FUN_0c9c1e5c(0x20);
          pcStack_1bc = (char *)((int)&uStack_1b4 + 1);
          uVar8 = 0x10;
          uVar7 = 10;
          uVar11 = 10;
          goto LAB_0c57dc3e;
        }
        pcVar14 = (char *)((int)&uStack_1b4 + bVar12 + 1);
        uStack_1b4 = CONCAT31(uStack_1b4._1_3_,(bVar12 + 1) * '\x02');
      }
      else {
        uVar8 = uStack_1b4 & 0xfffffffe;
        uVar11 = uVar8 - 1;
        if (uVar11 == uStack_1b0) {
          if (uVar11 == 0xffffffef) goto LAB_0c57df48;
          pcStack_1bc = pcStack_1ac;
          if (uVar11 < 0x7fffffe7) {
            if (uVar8 < uVar11 * 2) {
              uVar8 = uVar11 * 2;
            }
            if (uVar8 < 0xb) {
              uVar8 = 5;
              uVar15 = 0xb;
            }
            else {
              uVar15 = uVar8 + 0x10 & 0xfffffff0;
              uVar8 = uVar15 >> 1;
            }
            pcVar4 = (char *)FUN_0c9c1e5c(uVar15);
            if (uVar7 != 0) goto LAB_0c57dc3e;
            uVar15 = 1;
            pcVar14 = pcVar4;
          }
          else {
            pcVar4 = (char *)FUN_0c9c1e5c(0xffffffef);
            uVar8 = 0x7ffffff7;
LAB_0c57dc3e:
            pcVar4 = (char *)func_0x0c595c58(pcVar4,pcStack_1bc);
            uVar15 = uVar7 + 1;
            pcVar14 = pcVar4 + uVar7;
          }
          if (uVar11 != 10) {
            FUN_0c9c1eac(pcStack_1bc,uVar11 + 1);
          }
          uStack_1b4 = uVar8 << 1 | 1;
          uStack_1b0 = uVar15;
          pcStack_1ac = pcVar4;
        }
        else {
          pcVar14 = pcStack_1ac + uStack_1b0;
          uStack_1b0 = uStack_1b0 + 1;
        }
      }
      pcVar14[0] = '/';
      pcVar14[1] = '\0';
    }
    uVar7 = uStack_1b0;
    uVar8 = uStack_190 & 1;
    pcVar4 = pcStack_188;
    uVar11 = uStack_18c;
    if ((uStack_190 & 1) == 0) {
      pcVar4 = (char *)((int)&uStack_190 + 1);
      uVar11 = uStack_190 >> 1 & 0x7f;
    }
    if ((uStack_1b4 & 1) == 0) {
      uVar7 = uStack_1b4 >> 1 & 0x7f;
      if (10 - uVar7 < uVar11) {
        uStack_1c4 = uVar11 + uVar7;
        if (0xffffffe4 < uStack_1c4 - 10) goto LAB_0c57df48;
        uVar8 = uStack_1c4;
        if (uStack_1c4 < 0x14) {
          uVar8 = 0x14;
        }
        uVar15 = 10;
        pcStack_1c0 = (char *)0xb;
        pcStack_1cc = (char *)((int)&uStack_1b4 + 1);
LAB_0c57d9a2:
        uVar8 = uVar8 + 0x10 & 0xfffffff0;
        uStack_1c8 = uVar8 >> 1;
LAB_0c57d9ac:
        pcStack_1bc = (char *)FUN_0c9c1e5c(uVar8);
        if (uVar7 != 0) {
LAB_0c57da60:
          func_0x0c595c58(pcStack_1bc,pcStack_1cc,uVar7);
        }
        func_0x0c595e30(pcStack_1bc + uVar7,pcVar4,uVar11);
        if (uVar15 != 10) goto LAB_0c57da34;
        goto LAB_0c57d9d0;
      }
      if (uVar11 != 0) {
        pcVar14 = (char *)((int)&uStack_1b4 + 1);
        goto LAB_0c57d8fc;
      }
    }
    else {
      pcStack_1c0 = (char *)(uStack_1b4 & 0xfffffffe);
      uVar15 = (int)pcStack_1c0 - 1;
      if (uVar15 - uStack_1b0 < uVar11) {
        uStack_1c4 = uVar11 + uStack_1b0;
        if (-uVar15 - 0x12 < uStack_1c4 - uVar15) {
LAB_0c57df48:
          FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        pcStack_1cc = pcStack_1ac;
        if (uVar15 < 0x7fffffe7) {
          uVar8 = uVar15 * 2;
          if (uVar15 * 2 < uStack_1c4) {
            uVar8 = uStack_1c4;
          }
          if (10 < uVar8) goto LAB_0c57d9a2;
          uVar8 = 0xb;
          uStack_1c8 = 5;
          goto LAB_0c57d9ac;
        }
        pcStack_1bc = (char *)FUN_0c9c1e5c(0xffffffef);
        if (uVar7 != 0) {
          uStack_1c8 = 0x7ffffff7;
          goto LAB_0c57da60;
        }
        func_0x0c595e30(pcStack_1bc,pcVar4,uStack_1c4);
        uStack_1c8 = 0x7ffffff7;
LAB_0c57da34:
        FUN_0c9c1eac(pcStack_1cc,pcStack_1c0);
LAB_0c57d9d0:
        uStack_1b4 = uStack_1c8 << 1 | 1;
        pcStack_1bc[uStack_1c4] = '\0';
        uVar8 = uStack_190 & 1;
        uStack_1b0 = uStack_1c4;
        pcStack_1ac = pcStack_1bc;
      }
      else {
        pcVar14 = pcStack_1ac;
        if (uVar11 != 0) {
LAB_0c57d8fc:
          func_0x0c595c58(pcVar14 + uVar7,pcVar4,uVar11);
          uVar11 = uVar11 + uVar7;
          uVar7 = uVar11;
          if (-1 < (int)(uStack_1b4 << 0x1f)) {
            uStack_1b4 = CONCAT31(uStack_1b4._1_3_,(char)uVar11 * '\x02');
            uVar7 = uStack_1b0;
          }
          uStack_1b0 = uVar7;
          pcVar14[uVar11] = '\0';
          uVar8 = uStack_190 & 1;
        }
      }
    }
LAB_0c57d4aa:
    pcVar14 = pcStack_188;
    if (uVar8 == 0) goto LAB_0c57d4b0;
  }
  else {
    bVar12 = (byte)uStack_1b4 & 1;
    if ((uStack_1b4 & 1) != 0) {
      if ((uStack_190 & 1) == 0) {
        pcVar14 = (char *)((int)&uStack_190 + 1);
        uVar7 = uStack_190 >> 1 & 0x7f;
      }
      uVar8 = uStack_1b4 & 0xfffffffe;
      if (uVar7 < uVar8) {
        uStack_1b0 = uVar7;
        if (uVar7 != 0) {
          pcVar4 = (char *)func_0x0c595c58(pcStack_1ac,pcVar14,uVar7);
        }
        pcVar4[uVar7] = '\0';
        uVar8 = uStack_190 & 1;
      }
      else {
        uVar15 = uVar8 - 1;
        uVar11 = (1 - uVar8) + uVar7;
        if (-uVar15 - 0x12 < uVar11) goto LAB_0c57df48;
        if (uVar15 < 0x7fffffe7) {
          uVar11 = uVar11 + uVar15;
          if (uVar11 < uVar15 * 2) {
            uVar11 = uVar15 * 2;
          }
          if (uVar11 < 0xb) {
            uVar11 = 0xb;
            pcStack_1c0 = (char *)0x5;
          }
          else {
            uVar11 = uVar11 + 0x10 & 0xfffffff0;
            pcStack_1c0 = (char *)(uVar11 >> 1);
          }
        }
        else {
          uVar11 = 0xffffffef;
          pcStack_1c0 = (char *)0x7ffffff7;
        }
        pcVar3 = (char *)FUN_0c9c1e5c(uVar11);
        if (uVar7 != 0) {
          func_0x0c595e30(pcVar3,pcVar14,uVar7);
        }
        FUN_0c9c1eac(pcVar4,uVar8);
        pcVar3[uVar7] = '\0';
        uStack_1b4 = (int)pcStack_1c0 << 1 | 1;
        uVar8 = uStack_190 & 1;
        uStack_1b0 = uVar7;
        pcStack_1ac = pcVar3;
      }
      goto LAB_0c57d4aa;
    }
    if ((uStack_190 & 1) == 0) {
      uStack_1b4 = uStack_190;
      uStack_1b0 = uStack_18c;
      pcStack_1ac = pcStack_188;
      goto LAB_0c57d4b0;
    }
    if (10 < uStack_18c) {
      if (0xffffffe3 < uStack_18c - 10 && uStack_18c != 0xffffffee) goto LAB_0c57df48;
      uVar8 = uStack_18c;
      if (uStack_18c < 0x14) {
        uVar8 = 0x14;
      }
      uVar8 = uVar8 + 0x10 & 0xfffffff0;
      pcVar4 = (char *)FUN_0c9c1e5c(uVar8);
      func_0x0c595e30(pcVar4,pcVar14,uVar7);
      pcVar4[uVar7] = bVar12;
      uStack_1b4 = uVar8 | 1;
      uStack_1b0 = uVar7;
      uVar8 = uStack_190 & 1;
      pcStack_1ac = pcVar4;
      goto LAB_0c57d4aa;
    }
    uStack_1b4 = CONCAT31(uStack_1b4._1_3_,(char)(uStack_18c << 1));
    iVar1 = (int)&uStack_1b4 + 1;
    if (uStack_18c != 0) {
      iVar1 = func_0x0c595c58(iVar1,pcStack_188,uStack_18c);
    }
    *(undefined1 *)(iVar1 + uVar7) = 0;
  }
  FUN_0c9c1eac(pcVar14,uStack_190 & 0xfffffffe);
LAB_0c57d4b0:
  if ((int)(uStack_128 << 0x1f) < 0) {
    FUN_0c9c1eac(pcStack_120,uStack_128 & 0xfffffffe);
  }
  uStack_128 = 0;
  uStack_124 = FUN_0c9c4dc0();
  FUN_0c9c7724(&uStack_1b4,&uStack_128);
  if (uStack_128 == 0) {
    FUN_0ca4ef40(4,0,0x2cc34534,0x2cc30ae0,param_2);
  }
  else {
    FUN_0ca4ef40(4,0,0x2cc34514,0x2cc30ae0,param_2,uStack_128);
  }
  if (-1 < (int)(uStack_1b4 << 0x1f)) {
    return;
  }
  FUN_0c9c1eac(pcStack_1ac,uStack_1b4 & 0xfffffffe);
  return;
}


