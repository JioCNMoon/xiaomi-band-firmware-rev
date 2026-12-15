// FUN_0c2d8374 @ 0xc2d8374  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c2d8374(int *param_1,byte *param_2,longlong *param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  longlong lVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  int iVar14;
  undefined4 *puVar15;
  uint uVar16;
  byte *pbVar17;
  int iVar18;
  int iVar19;
  byte *pbVar20;
  byte *pbVar21;
  int iVar22;
  int iVar23;
  byte *pbVar24;
  longlong lVar25;
  byte *pbStack_25c;
  int iStack_238;
  byte bStack_22b;
  byte bStack_22a;
  char cStack_229;
  undefined4 uStack_228;
  
  *param_1 = 0;
  iVar4 = func_0x0c5975d8(param_2);
  puVar5 = (undefined1 *)FUN_0ca57fd4(iVar4 + 1);
  if (puVar5 != (undefined1 *)0x0) {
    *puVar5 = 0;
    iVar4 = ps_record_2(1,0x12d8);
    if (iVar4 != 0) {
      uVar6 = func_0x0c5975d8(param_2);
      *(undefined4 *)(iVar4 + 0x12c4) = uVar6;
      *(undefined1 **)(iVar4 + 0x12c8) = puVar5;
      pbVar21 = (byte *)0x1;
      iVar22 = 0;
      iStack_238 = 0;
      lVar3 = 1;
      pbVar24 = param_2;
      do {
        bVar10 = *pbVar24;
        if (bVar10 == 0) {
          if (iVar22 == 0) {
            *param_3 = lVar3;
            *param_1 = iVar4;
            return 0;
          }
LAB_0c2d8996:
          if ((param_4 == 0) ||
             (puVar15 = *(undefined4 **)(iVar4 + 0x12d0), puVar15 == (undefined4 *)0x0))
          goto LAB_0c2d85f6;
          pbVar21 = *(byte **)(iVar4 + 0x12d4);
          goto LAB_0c2d881c;
        }
        if (iVar22 != 0) goto LAB_0c2d8996;
        iVar19 = 0;
        pbVar12 = *(byte **)(iVar4 + 0x12c8);
        do {
          switch(bVar10) {
          case 0x5b:
            iVar18 = FUN_0ca4edf8(pbVar24,0x5d);
            if (((iVar18 == 0) || (uVar11 = (iVar18 - (int)pbVar24) + 1, 0x7f < uVar11)) ||
               (iVar18 = FUN_0c2c53fc(), iVar18 == 0)) {
code_r0x0c2d85c2:
              if (pbVar24[1] != 0x5d) goto code_r0x0c2d8474;
              uVar11 = 2;
            }
            else {
              func_0x0c595e30(&uStack_228,pbVar24,uVar11);
              *(undefined1 *)((int)&uStack_228 + uVar11) = 0;
              iVar14 = FUN_0c2c5a74(iVar18,0,&uStack_228,0x200);
              FUN_0c2c5414(iVar18);
              if (iVar14 != 0) goto code_r0x0c2d85c2;
              if (uVar11 == 0) goto code_r0x0c2d8474;
            }
            func_0x0c595e30(pbVar12,pbVar24,uVar11);
            pbVar17 = pbVar12 + uVar11;
            pbVar24 = pbVar24 + uVar11;
            iVar19 = iVar19 + uVar11;
            goto code_r0x0c2d846c;
          case 0x5c:
            bVar2 = pbVar24[1];
            if (bVar2 == 0x7b) {
code_r0x0c2d8454:
              pbVar24 = pbVar24 + 1;
              pbVar21 = pbVar21 + 1;
              bVar10 = bVar2;
            }
            else if (bVar2 < 0x7c) {
              if ((bVar2 == 0x5b) || (bVar2 == 0x5d)) goto code_r0x0c2d8454;
            }
            else if (bVar2 == 0x7d) {
              pbVar24 = pbVar24 + 1;
              pbVar21 = pbVar21 + 1;
              bVar10 = bVar2;
            }
            break;
          case 0x5d:
          case 0x7d:
            puVar15 = (undefined4 *)0x2cbf411c;
            goto LAB_0c2d85e6;
          case 0x7b:
            goto code_r0x0c2d8474;
          }
          pbVar24 = pbVar24 + 1;
          pbVar21 = pbVar21 + 1;
          iVar19 = iVar19 + 1;
          pbVar17 = pbVar12 + 1;
          *pbVar12 = bVar10;
code_r0x0c2d846c:
          bVar10 = *pbVar24;
          pbVar12 = pbVar17;
        } while (bVar10 != 0);
code_r0x0c2d8474:
        pbStack_25c = pbVar21;
        pbVar17 = pbVar24;
        if (iVar19 == 0) {
          iVar18 = *(int *)(iVar4 + 0x12c0);
          if (*pbVar24 != 0x5b) {
            if (*pbVar24 == 0x7b) {
              iVar14 = iVar4 + iVar18 * 0x30;
              pbVar12 = *(byte **)(iVar4 + 0x12c8);
              *(undefined1 *)(iVar4 + iVar18 * 0x30) = 1;
              *(undefined4 *)(iVar14 + 0x18) = 0;
              *(int *)(iVar14 + 4) = iStack_238;
              iVar19 = iStack_238 + 1;
              *(undefined4 *)(iVar14 + 8) = 0;
              pbStack_25c = pbVar21 + 1;
              pbVar17 = pbVar24 + 1;
              *(undefined4 *)(iVar14 + 0x10) = 0;
              *(undefined4 *)(iVar14 + 0x14) = 0;
              pbVar20 = pbVar17;
LAB_0c2d84d0:
              do {
                bVar10 = *pbVar20;
                if (0x7d < bVar10) goto LAB_0c2d866c;
                if (bVar10 < 0x5b) {
                  if (bVar10 == 0) {
                    uVar11 = *(int *)(iVar4 + 0x12c0) + 1;
                    *(byte **)(iVar4 + 0x12d4) = pbVar21;
                    *(undefined4 *)(iVar4 + 0x12d0) = 0x2cbf413c;
                    *(uint *)(iVar4 + 0x12c0) = uVar11;
                    goto joined_r0x0c2d8856;
                  }
                  if (bVar10 == 0x2c) goto code_r0x0c2d873a;
                  goto LAB_0c2d866c;
                }
                switch(bVar10) {
                case 0x5b:
                case 0x7b:
                  uVar11 = *(int *)(iVar4 + 0x12c0) + 1;
                  *(byte **)(iVar4 + 0x12d4) = pbStack_25c;
                  *(undefined4 *)(iVar4 + 0x12d0) = 0x2cbf414c;
                  *(uint *)(iVar4 + 0x12c0) = uVar11;
                  goto joined_r0x0c2d8908;
                case 0x5c:
                  pbVar1 = pbVar20 + 1;
                  if (*pbVar1 != 0) {
                    pbVar20 = pbVar20 + 1;
                    pbStack_25c = pbStack_25c + 1;
                    bVar10 = *pbVar1;
                  }
                default:
LAB_0c2d866c:
                  pbStack_25c = pbStack_25c + 1;
                  *pbVar12 = bVar10;
                  pbVar12 = pbVar12 + 1;
                  pbVar20 = pbVar20 + 1;
                  break;
                case 0x5d:
                  uVar11 = *(int *)(iVar4 + 0x12c0) + 1;
                  *(byte **)(iVar4 + 0x12d4) = pbStack_25c;
                  *(undefined4 *)(iVar4 + 0x12d0) = 0x2cbf4178;
                  *(uint *)(iVar4 + 0x12c0) = uVar11;
joined_r0x0c2d8856:
                  iVar22 = 3;
                  iStack_238 = iVar19;
                  pbVar24 = pbVar17;
                  pbVar21 = pbStack_25c;
                  goto joined_r0x0c2d8908;
                case 0x7d:
                  if (pbVar17 == pbVar20) {
                    iVar22 = 3;
                    iVar18 = *(int *)(iVar4 + 0x12c0);
                    *(byte **)(iVar4 + 0x12d4) = pbStack_25c;
                    *(undefined4 *)(iVar4 + 0x12d0) = 0x2cbf415c;
                    iStack_238 = iVar19;
                  }
                  else {
                    iVar14 = iVar4 + iVar18 * 0x30;
                    uVar11 = *(uint *)(iVar14 + 0x10);
                    lVar3 = lVar3 * CONCAT44(*(int *)(iVar14 + 0x14) + (uint)(0xfffffffe < uVar11),
                                             uVar11 + 1);
code_r0x0c2d873a:
                    *pbVar12 = 0;
                    iVar14 = iVar4 + iVar18 * 0x30;
                    if (*(int *)(iVar14 + 8) == 0) {
                      iVar8 = FUN_0ca57fd4(4);
                      *(int *)(iVar14 + 8) = iVar8;
                      if (iVar8 != 0) goto LAB_0c2d8770;
LAB_0c2d89c4:
                      *(int *)(iVar4 + 0x12d4) = iVar8;
LAB_0c2d89ca:
                      iVar22 = 0x1b;
                      iVar18 = *(int *)(iVar4 + 0x12c0);
                      *(undefined4 *)(iVar4 + 0x12d0) = 0x2cbf6e20;
                      iStack_238 = iVar19;
                    }
                    else {
                      iVar8 = norflash_calib_magic_word_valid_3
                                        (*(int *)(iVar14 + 8),(*(int *)(iVar14 + 0x10) + 1) * 4);
                      if (iVar8 == 0) {
                        *(undefined4 *)(iVar4 + 0x12d4) = 0;
                        goto LAB_0c2d89ca;
                      }
                      *(int *)(iVar14 + 8) = iVar8;
LAB_0c2d8770:
                      iVar23 = iVar4 + iVar18 * 0x30;
                      iVar14 = *(int *)(iVar23 + 0x10);
                      uVar6 = FUN_0ca4e878(*(undefined4 *)(iVar4 + 0x12c8));
                      *(undefined4 *)(iVar8 + iVar14 * 4) = uVar6;
                      uVar11 = *(uint *)(iVar23 + 0x10);
                      iVar8 = *(int *)(*(int *)(iVar23 + 8) + uVar11 * 4);
                      if (iVar8 == 0) goto LAB_0c2d89c4;
                      *(uint *)(iVar23 + 0x10) = uVar11 + 1;
                      *(uint *)(iVar23 + 0x14) =
                           *(int *)(iVar23 + 0x14) + (uint)(0xfffffffe < uVar11);
                      if (*pbVar20 != 0x7d) goto code_r0x0c2d87c6;
                      iVar18 = *(int *)(iVar4 + 0x12c0);
                      pbVar17 = pbVar20 + 1;
                      iStack_238 = iVar19;
                    }
                  }
                  goto LAB_0c2d859a;
                }
              } while( true );
            }
            goto LAB_0c2d859a;
          }
          iVar19 = iVar4 + iVar18 * 0x30;
          *(int *)(iVar19 + 4) = iStack_238;
          iVar14 = iStack_238 + 1;
          pbVar17 = pbVar24 + 1;
          pbStack_25c = pbVar21 + 1;
          if (0x19 < (pbVar24[1] & 0xffffffdf) - 0x41) {
            if (pbVar24[1] - 0x30 < 10) {
              *(undefined1 *)(iVar4 + iVar18 * 0x30) = 3;
              *(undefined4 *)(iVar19 + 0x18) = 0;
              if (pbVar24[1] == 0x30) {
                pbVar21 = pbVar24 + 2;
                do {
                  *(byte **)(iVar19 + 0x18) = pbVar21 + (-1 - (int)pbVar24);
                  bVar10 = *pbVar21;
                  pbVar21 = pbVar21 + 1;
                } while (bVar10 - 0x30 < 10);
              }
              puVar15 = (undefined4 *)FUN_0ca40254();
              *puVar15 = 0;
              uVar11 = FUN_0ca48634(pbVar17,&uStack_228,10);
              piVar7 = (int *)FUN_0ca40254();
              if (((*piVar7 == 0) && (pbVar17 != uStack_228)) && (*uStack_228 == 0x2d)) {
                pbVar21 = uStack_228 + 1;
                bVar10 = uStack_228[1];
                while (uVar9 = (uint)bVar10, uVar9 != 0) {
                  if ((uVar9 != 0x20) && (uVar9 != 9)) {
                    if (9 < uVar9 - 0x30) break;
                    puVar15 = (undefined4 *)FUN_0ca40254();
                    *puVar15 = 0;
                    uVar9 = FUN_0ca48634(pbVar21,&uStack_228,10);
                    piVar7 = (int *)FUN_0ca40254();
                    if (*piVar7 != 0) break;
                    if (*uStack_228 == 0x3a) {
                      pbVar21 = uStack_228 + 1;
                      puVar15 = (undefined4 *)FUN_0ca40254();
                      *puVar15 = 0;
                      uVar13 = FUN_0ca48634(pbVar21,&uStack_228,10);
                      piVar7 = (int *)FUN_0ca40254();
                      if (((*piVar7 != 0) || (uStack_228 == (byte *)0x0)) || (*uStack_228 != 0x5d))
                      break;
                      pbStack_25c = uStack_228 + ((int)pbStack_25c - (int)pbVar24);
                      pbVar24 = uStack_228 + 1;
                      if (uVar13 == 0) goto LAB_0c2d8714;
                      if (uVar11 == uVar9) {
                        if (uVar13 != 1) goto LAB_0c2d8714;
                      }
                      else if ((uVar9 < uVar11) || (uVar9 - uVar11 < uVar13)) goto LAB_0c2d8714;
                    }
                    else {
                      if (*uStack_228 != 0x5d) break;
                      pbStack_25c = uStack_228 + ((int)pbStack_25c - (int)pbVar24);
                      pbVar24 = uStack_228 + 1;
                      if ((uVar11 != uVar9) && (uVar9 < uVar11)) goto LAB_0c2d8714;
                      uVar13 = 1;
                    }
                    iVar19 = iVar4 + iVar18 * 0x30;
                    *(uint *)(iVar19 + 0x10) = uVar9;
                    *(undefined4 *)(iVar19 + 0x14) = 0;
                    *(uint *)(iVar19 + 0x28) = uVar13;
                    *(undefined4 *)(iVar19 + 0x2c) = 0;
                    *(uint *)(iVar19 + 0x20) = uVar11;
                    *(undefined4 *)(iVar19 + 0x24) = 0;
                    *(undefined4 *)(iVar19 + 0xc) = 0;
                    *(uint *)(iVar19 + 8) = uVar11;
                    lVar25 = FUN_0ca9dcb8(uVar9 - uVar11,-(uint)(uVar9 < uVar11),uVar13,0);
                    lVar3 = (lVar25 + 1) * lVar3;
                    iVar18 = *(int *)(iVar4 + 0x12c0);
                    pbVar17 = pbVar24;
                    iStack_238 = iVar14;
                    goto LAB_0c2d859a;
                  }
                  pbVar21 = pbVar21 + 1;
                  bVar10 = *pbVar21;
                }
                pbStack_25c = pbVar21 + ((int)pbStack_25c - (int)pbVar17);
              }
LAB_0c2d8714:
              iVar22 = 3;
              *(byte **)(iVar4 + 0x12d4) = pbStack_25c;
              iVar18 = *(int *)(iVar4 + 0x12c0);
              *(undefined4 *)(iVar4 + 0x12d0) = 0x2cbf419c;
              iStack_238 = iVar14;
            }
            else {
              iVar22 = 3;
              *(byte **)(iVar4 + 0x12d4) = pbStack_25c;
              *(undefined4 *)(iVar4 + 0x12d0) = 0x2cbf41a8;
              iStack_238 = iVar14;
            }
            goto LAB_0c2d859a;
          }
          *(undefined1 *)(iVar4 + iVar18 * 0x30) = 2;
          iVar19 = FUN_0ca46c20(pbVar17,0x2cbf4194,&bStack_22b,&bStack_22a,&cStack_229);
          if (iVar19 == 3) {
            if (cStack_229 == ':') {
              puVar15 = (undefined4 *)FUN_0ca40254();
              *puVar15 = 0;
              uVar13 = FUN_0ca48634(pbVar24 + 5,&uStack_228,10);
              piVar7 = (int *)FUN_0ca40254();
              if (((*piVar7 == 0) && (pbVar24 + 5 != uStack_228)) && (*uStack_228 == 0x5d)) {
                pbStack_25c = uStack_228 + ((int)pbStack_25c - (int)pbVar24);
                pbVar17 = uStack_228 + 1;
                if ((uVar13 != 0) && (-1 < (int)uVar13)) {
                  uVar9 = (uint)bStack_22b;
                  uVar11 = (uint)bStack_22a;
                  if (uVar9 != uVar11) goto LAB_0c2d889c;
                  if (uVar13 == 1) {
                    iVar19 = 0;
                    goto LAB_0c2d88b0;
                  }
                }
              }
            }
            else if (cStack_229 == ']') {
              uVar9 = (uint)bStack_22b;
              uVar11 = (uint)bStack_22a;
              pbVar17 = pbVar24 + 5;
              pbStack_25c = pbVar21 + 5;
              if (uVar11 == uVar9) {
                uVar13 = 1;
                iVar19 = 0;
              }
              else {
                uVar13 = 1;
LAB_0c2d889c:
                if (((uVar11 < uVar9) || (uVar16 = uVar11 - uVar9, uVar16 < uVar13)) ||
                   (0x19 < (int)uVar16)) goto LAB_0c2d87f2;
                iVar19 = (int)uVar16 / (int)uVar13;
              }
LAB_0c2d88b0:
              iVar18 = iVar4 + iVar18 * 0x30;
              *(char *)(iVar18 + 8) = (char)uVar9;
              *(char *)(iVar18 + 10) = (char)uVar9;
              *(char *)(iVar18 + 9) = (char)uVar11;
              *(uint *)(iVar18 + 0xc) = uVar13;
              iVar18 = *(int *)(iVar4 + 0x12c0);
              lVar3 = lVar3 * (iVar19 + 1);
              iStack_238 = iVar14;
              goto LAB_0c2d859a;
            }
          }
LAB_0c2d87f2:
          uVar11 = *(int *)(iVar4 + 0x12c0) + 1;
          *(byte **)(iVar4 + 0x12d4) = pbStack_25c;
          *(undefined4 *)(iVar4 + 0x12d0) = 0x2cbf419c;
          *(uint *)(iVar4 + 0x12c0) = uVar11;
joined_r0x0c2d8908:
          iVar22 = 3;
          iStack_238 = iStack_238 + 1;
          pbVar24 = pbVar24 + 1;
          pbVar21 = pbStack_25c;
        }
        else {
          *pbVar12 = 0;
          uVar6 = *(undefined4 *)(iVar4 + 0x12c8);
          iVar18 = *(int *)(iVar4 + 0x12c0);
          iVar14 = iVar4 + iVar18 * 0x30;
          *(undefined1 *)(iVar4 + iVar18 * 0x30) = 1;
          *(undefined4 *)(iVar14 + 4) = 0xffffffff;
          *(undefined4 *)(iVar14 + 0x18) = 0;
          *(undefined4 *)(iVar14 + 0x10) = 1;
          *(undefined4 *)(iVar14 + 0x14) = 0;
          piVar7 = (int *)FUN_0ca57fd4(4);
          *(int **)(iVar14 + 8) = piVar7;
          if (piVar7 != (int *)0x0) {
            iVar8 = FUN_0ca57fd4(iVar19 + 1);
            *piVar7 = iVar8;
            if (iVar8 != 0) {
              func_0x0c595e30(iVar8,uVar6,iVar19);
              *(undefined1 *)(**(int **)(iVar14 + 8) + iVar19) = 0;
              iVar18 = *(int *)(iVar4 + 0x12c0);
              goto LAB_0c2d859a;
            }
          }
          *(undefined4 *)(iVar4 + 0x12d4) = 0;
          iVar22 = 0x1b;
          *(undefined4 *)(iVar4 + 0x12d0) = 0x2cbf6e20;
LAB_0c2d859a:
          uVar11 = iVar18 + 1;
          *(uint *)(iVar4 + 0x12c0) = uVar11;
          pbVar24 = pbVar17;
          pbVar21 = pbStack_25c;
        }
joined_r0x0c2d8908:
      } while (uVar11 < 100);
      puVar15 = (undefined4 *)0x2cbf410c;
LAB_0c2d85e6:
      *(undefined4 **)(iVar4 + 0x12d0) = puVar15;
      *(byte **)(iVar4 + 0x12d4) = pbVar21;
      if (param_4 == 0) {
        iVar22 = 3;
      }
      else {
        iVar22 = 3;
LAB_0c2d881c:
        if (pbVar21 != (byte *)0x0) {
          FUN_0c2b0b2c(&uStack_228,0x200,0x2cbf41c0,puVar15,pbVar21,param_2,pbVar21 + -1,0x2cc760fc)
          ;
          puVar15 = &uStack_228;
        }
        FUN_0c2b221c(param_4,0x2cbf1b40,iVar22,puVar15);
      }
LAB_0c2d85f6:
      FUN_0c2d82e0(iVar4);
      *(undefined4 *)param_3 = 1;
      *(undefined4 *)((int)param_3 + 4) = 0;
      return iVar22;
    }
    FUN_0ca57f88(puVar5);
  }
  return 0x1b;
code_r0x0c2d87c6:
  pbVar12 = *(byte **)(iVar4 + 0x12c8);
  pbStack_25c = pbStack_25c + 1;
  pbVar20 = pbVar20 + 1;
  goto LAB_0c2d84d0;
}


