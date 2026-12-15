// FUN_0c688dfc @ 0xc688dfc  (thumb)

/* WARNING: Possible PIC construction at 0x0c8959ec: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c895a1c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c895704: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c895734: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8977c0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8977e8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c89e8b4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c8977ec) */
/* WARNING: Removing unreachable block (ram,0x0c8977c4) */
/* WARNING: Removing unreachable block (ram,0x0c895738) */
/* WARNING: Removing unreachable block (ram,0x0c895708) */
/* WARNING: Removing unreachable block (ram,0x0c8958be) */
/* WARNING: Removing unreachable block (ram,0x0c895710) */
/* WARNING: Removing unreachable block (ram,0x0c895a20) */
/* WARNING: Removing unreachable block (ram,0x0c8959f0) */
/* WARNING: Removing unreachable block (ram,0x0c895bb0) */
/* WARNING: Removing unreachable block (ram,0x0c8959f8) */
/* WARNING: Removing unreachable block (ram,0x0c89e8b8) */
/* WARNING: Removing unreachable block (ram,0x0c897d54) */
/* WARNING: Removing unreachable block (ram,0x0c897d94) */
/* WARNING: Removing unreachable block (ram,0x0c897d58) */

void FUN_0c688dfc(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  uint uVar17;
  char cVar18;
  uint uVar19;
  code *UNRECOVERED_JUMPTABLE;
  int iVar20;
  uint uVar21;
  bool bVar22;
  undefined8 uVar23;
  uint uStack_90;
  undefined *puStack_8c;
  undefined4 uStack_70;
  float fStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_48;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  int iStack_28;
  
  if ((puRam201081d4 == (undefined4 *)0x0) &&
     (puRam201081d4 = (undefined4 *)func_0x0c596910(0x60), puRam201081d4 == (undefined4 *)0x0)) {
    uStack_30 = 0x2cdce0e0;
    FUN_0ca4ef40(3,0,0x2cc612f4,0x2cc606bc);
    return;
  }
  puVar3 = puRam201081d4;
  if (uRam201081cc != 0) {
    uStack_30 = 0x2cdce0e0;
    FUN_0ca4ef40(3,0,0x2cc61324,0x2cc606bc);
    return;
  }
  uVar4 = FUN_0c685d2c();
  puVar5 = puRam201081d4;
  puVar3[0x12] = uVar4;
  if (puVar5[0x12] == 0) {
    uStack_30 = 0x2cdce0e0;
    FUN_0ca4ef40(3,0,0x2cc61358,0x2cc606bc);
    return;
  }
  (**(code **)(puVar5[0x12] + 0x44))();
  puVar5 = (undefined4 *)func_0x0c595db0();
  puVar3 = puRam201081d4;
  if (puVar5 != (undefined4 *)0x0) {
    uVar4 = puVar5[1];
    uVar13 = puVar5[2];
    puRam201081d4[0x14] = *puVar5;
    puVar3[0x15] = uVar4;
    puVar3[0x16] = uVar13;
  }
  *puVar3 = param_2;
  puVar3[1] = param_1;
  uRam201081cc = FUN_0c89472c(param_2);
  FUN_0c688c48();
  FUN_0c895e70(uRam201081cc,0x11);
  FUN_0c65e678(uRam201081cc,0x2cc61374,0,0xffffffff);
  func_0x0c596f60(uRam201081cc,0);
  puVar3 = puRam201081d4;
  uVar4 = (**(code **)(puRam201081d4[0x12] + 0x34))(puRam201081d4[0x12],&UNK_0c6890dd,param_2,0);
  puVar5 = puRam201081d4;
  puVar3[0x13] = uVar4;
  (**(code **)(puVar5[0x12] + 0x1c))(puVar5[0x12],1);
  puVar3 = puRam201081d4;
  *(undefined1 *)(puRam201081d4 + 0x17) = 1;
  if (param_3 == 0) {
    iVar11 = puVar3[0xd];
    goto LAB_0c688ef2;
  }
  if (param_3 == 1) {
    if (0 < (int)puVar3[0x11]) {
      uVar23 = FUN_0c68b154();
      uVar19 = (uint)((ulonglong)uVar23 >> 0x20);
      uVar6 = (uint)uVar23;
      iVar20 = puRam201081d4[0x11];
      iVar11 = 0;
      if (iVar20 < 1) goto LAB_0c688ef2;
      iVar16 = puRam201081d4[6];
      iVar10 = 0;
      uVar12 = *(uint *)(iVar16 + 0x10);
      if ((uVar19 == 0 && (*(uint *)(iVar16 + 0xc) <= uVar6) <= uVar19) ||
         ((uint)(uVar6 <= uVar12) <= -uVar19)) {
        iVar11 = puRam201081d4[0xe];
        if (iVar20 == 1) goto LAB_0c688ef2;
        uVar14 = *(uint *)(iVar16 + 0x124);
        if ((uVar19 == 0 && (*(uint *)(iVar16 + 0x120) <= uVar6) <= uVar19) ||
           ((uint)(uVar6 <= uVar14) <= -uVar19)) {
          if ((iVar11 == 0) || (uVar12 < uVar14)) {
            iVar11 = puRam201081d4[0xf];
            uVar12 = uVar14;
          }
          if (iVar20 == 2) goto LAB_0c688ef2;
          uVar14 = *(uint *)(iVar16 + 0x238);
          if ((uVar19 == 0 && (*(uint *)(iVar16 + 0x234) <= uVar6) <= uVar19) ||
             ((uint)(uVar6 <= uVar14) <= -uVar19)) {
            if ((iVar11 == 0) || (uVar12 < uVar14)) {
              iVar11 = puRam201081d4[0x10];
              uVar12 = uVar14;
            }
            if (iVar20 == 3) goto LAB_0c688ef2;
            uVar14 = *(uint *)(iVar16 + 0x34c);
            if ((uVar19 == 0 && (*(uint *)(iVar16 + 0x348) <= uVar6) <= uVar19) ||
               ((uint)(uVar6 <= uVar14) <= -uVar19)) {
              if ((iVar11 == 0) || (uVar12 < uVar14)) {
                uVar12 = uVar14;
                iVar11 = iVar20;
              }
              if (iVar20 != 4) {
                iVar10 = 4;
                iVar16 = iVar16 + 0x450;
                do {
                  puVar1 = (uint *)(iVar16 + 0xc);
                  uVar14 = *(uint *)(iVar16 + 0x10);
                  iVar16 = iVar16 + 0x114;
                  if ((uVar19 != 0 || uVar19 < (*puVar1 <= uVar6)) &&
                     (-uVar19 < (uint)(uVar6 <= uVar14))) goto LAB_0c68902c;
                  if ((iVar11 == 0) || (uVar12 < uVar14)) {
                    iVar11 = puRam201081d4[iVar10 + 0xe];
                    uVar12 = uVar14;
                  }
                  iVar10 = iVar10 + 1;
                } while (iVar20 != iVar10);
              }
              goto LAB_0c688ef2;
            }
            iVar10 = 3;
          }
          else {
            iVar10 = 2;
          }
        }
        else {
          iVar10 = 1;
        }
      }
LAB_0c68902c:
      iVar11 = puRam201081d4[iVar10 + 0xe];
      goto LAB_0c688ef2;
    }
  }
  else if (param_3 == 2) {
    if (puVar3[10] == 0) {
      (*(code *)0x1c064f41)(0xc6889e1,300,0);
      return;
    }
    goto SUB_0c596470;
  }
  iVar11 = puVar3[0xb];
LAB_0c688ef2:
  uVar6 = uRam201081cc;
  uVar19 = 0;
  if ((int)((uint)*(byte *)(uRam201081cc + 0xad) << 0x1f) < 0) {
    if (0 < (int)*(uint *)(uRam201081cc + 0x90)) {
      piVar15 = (int *)(*(int *)(uRam201081cc + 0x88) + -4);
      uVar12 = 0;
      do {
        piVar15 = piVar15 + 1;
        if (*piVar15 == iVar11) {
          if (-1 < (int)((uint)*(byte *)(uRam201081cc + 0xad) << 0x1f)) {
            iStack_28 = 0x2ccc2224;
            func_0x0c596c78(2,0x2ccc21c8,0x63f,0x2cdfaa00);
            return;
          }
          if ((int)uVar12 < 0) {
            uVar12 = 0;
            uVar14 = *(uint *)(uRam201081cc + 0x84);
            if (uVar14 == 0) {
              return;
            }
          }
          else {
            if (*(int *)(uRam201081cc + 0x90) <= (int)uVar12) {
              uVar12 = *(int *)(uRam201081cc + 0x90) - 1;
            }
            uVar14 = *(uint *)(uRam201081cc + 0x84);
            if (uVar14 == uVar12) {
              return;
            }
          }
          if (uVar14 - 1 == uVar12) {
            if (-1 < (int)((uint)*(byte *)(uRam201081cc + 0xad) << 0x1f)) {
              uStack_38 = 0x2ccc2224;
              uStack_2c = uVar19;
              func_0x0c596c78(2,0x2ccc21c8,0x5cc,0x2cdfaa88);
              return;
            }
            iVar20 = *(int *)(uRam201081cc + 0x80);
            uStack_2c = uVar19;
            iVar11 = func_0x0c596478();
            if (iVar11 != 0) {
              iVar10 = 0;
              iVar16 = 0;
              goto LAB_0c89569e;
            }
            if ((-1 < (int)((uint)*(byte *)(uVar6 + 0x95) << 0x1e)) || (*(int *)(uVar6 + 0x98) != 2)
               ) goto LAB_0c895806;
            goto LAB_0c895748;
          }
          if (uVar14 + 1 == uVar12) {
            if (-1 < (int)((uint)*(byte *)(uRam201081cc + 0xad) << 0x1f)) {
              uStack_38 = 0x2ccc2224;
              uStack_2c = uVar19;
              func_0x0c596c78(2,0x2ccc21c8,0x5f0,0x2cdfaa50);
              return;
            }
            iVar20 = *(int *)(uRam201081cc + 0x80);
            uStack_2c = uVar19;
            iVar11 = func_0x0c596478();
            if (iVar11 != 0) {
              iVar16 = 0;
              bVar22 = false;
              goto LAB_0c89597a;
            }
            if ((-1 < (int)((uint)*(byte *)(uVar6 + 0x95) << 0x1e)) || (*(int *)(uVar6 + 0x98) != 2)
               ) goto LAB_0c895af8;
            goto LAB_0c895a2e;
          }
          if (*(int *)(*(int *)(*(int *)(uRam201081cc + 0x88) + uVar12 * 4) + 0x30) != 0) {
            uVar17 = uVar14;
            uVar19 = uVar12;
            if ((int)uVar12 <= (int)uVar14) {
              uVar17 = uVar12;
              uVar19 = uVar14;
            }
            if ((int)uVar12 < (int)uVar14) {
              UNRECOVERED_JUMPTABLE = (code *)0xc895671;
            }
            else {
              UNRECOVERED_JUMPTABLE = (code *)0xc89594d;
            }
            if ((int)uVar17 < (int)(uVar19 - 1)) {
              do {
                uVar17 = uVar17 + 1;
                (*UNRECOVERED_JUMPTABLE)(uVar6,0);
              } while (uVar17 != uVar19 - 1);
            }
                    /* WARNING: Could not recover jumptable at 0x0c897d3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*UNRECOVERED_JUMPTABLE)(uVar6,0);
            return;
          }
          if (-1 < (int)((uint)*(byte *)(uRam201081cc + 0xad) << 0x1f)) {
            uStack_48 = 0x2ccc2224;
            func_0x0c596c78(2,0x2ccc21c8,0x4bd,0x2cdfab18);
            return;
          }
          if (*(int *)(uRam201081cc + 0x90) <= (int)uVar12) {
            uVar12 = *(int *)(uRam201081cc + 0x90) - 1;
          }
          uVar19 = *(uint *)(uRam201081cc + 0x98);
          if ((int)uVar12 < 0) {
            if ((int)uVar19 < 1) goto LAB_0c897856;
          }
          else if (uVar19 != 1) {
            if ((int)uVar19 < 1) goto LAB_0c89768a;
            iVar11 = 0;
            uStack_2c = uVar12;
            goto LAB_0c897630;
          }
          iVar11 = 0;
          goto LAB_0c8977fa;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 != *(uint *)(uRam201081cc + 0x90));
    }
  }
  else {
    func_0x0c596c78(2,0x2ccc21c8,0x685,0x2cdfa9e8);
  }
  return;
LAB_0c897630:
  iVar20 = func_0x0c596478(uVar6);
  if (iVar20 != 0) {
    iVar16 = 0;
    iVar10 = 0;
    do {
      iVar9 = func_0x0c597210(uVar6,iVar16);
      if (iVar9 == 0) break;
      iVar7 = func_0x0c596168(iVar9,0x2cdfad60);
      if (iVar7 != 0) {
        if (iVar11 == iVar10) goto code_r0x0c89766e;
        iVar10 = iVar10 + 1;
      }
      iVar16 = iVar16 + 1;
      if (iVar20 == iVar16) break;
    } while( true );
  }
  goto LAB_0c897ca6;
code_r0x0c89766e:
  if ((*(int *)(iVar9 + 0x34) != 0) && (*(int *)(*(int *)(iVar9 + 0x34) + 0x30) != 0)) {
    FUN_0c890678();
  }
  uVar19 = *(uint *)(uVar6 + 0x98);
  iVar11 = iVar11 + 1;
  uVar12 = uStack_2c;
  if ((int)uVar19 <= iVar11) goto LAB_0c89768a;
  goto LAB_0c897630;
LAB_0c8977fa:
  iVar20 = func_0x0c596478(uVar6);
  if (iVar20 != 0) {
    iVar16 = 0;
    iVar10 = 0;
    do {
      iVar9 = func_0x0c597210(uVar6,iVar16);
      if (iVar9 == 0) break;
      iVar7 = func_0x0c596168(iVar9,0x2cdfad60);
      if (iVar7 != 0) {
        if (iVar11 == iVar10) goto code_r0x0c897838;
        iVar10 = iVar10 + 1;
      }
      iVar16 = iVar16 + 1;
      if (iVar20 == iVar16) break;
    } while( true );
  }
  goto LAB_0c897ca6;
code_r0x0c897838:
  piVar15 = *(int **)(iVar9 + 0x34);
  if (piVar15 != (int *)0x0) {
    piVar15[0xc] = iVar9;
    *(int **)(iVar9 + 0x34) = piVar15;
    if (*piVar15 != 0) {
      FUN_0c89015c(piVar15,iVar9);
    }
  }
  iVar11 = iVar11 + 1;
  if (*(int *)(uVar6 + 0x98) <= iVar11) {
LAB_0c897856:
    FUN_0c895f38(uVar6,1);
    iVar11 = *(int *)(uVar6 + 0x84);
    if ((((iVar11 != -1) && (*(int *)(uVar6 + 200) != 0)) && (*(int *)(uVar6 + 0x88) != 0)) &&
       ((iVar11 != *(int *)(uVar6 + 0xcc) &&
        (iVar20 = *(int *)(*(int *)(uVar6 + 0x88) + iVar11 * 4), iVar20 != 0)))) {
      FUN_0c8ab63c(*(int *)(uVar6 + 200),*(undefined2 *)(iVar20 + 0x24));
      *(int *)(uVar6 + 0xcc) = iVar11;
    }
    iVar11 = *(int *)(uVar6 + 0x7c);
    if (iVar11 != 0) {
      iVar20 = *(int *)(uVar6 + 0x84);
      if (iVar20 != -1) {
        cVar18 = *(char *)(*(int *)(*(int *)(uVar6 + 0x88) + iVar20 * 4) + 0x1c);
        if (cVar18 == '\0') {
          cVar18 = '\x01';
        }
        if (*(int *)(uVar6 + 0xc4) != iVar20) {
          FUN_0c88ff14();
          iVar11 = *(int *)(uVar6 + 0x7c);
          *(int *)(uVar6 + 0xc4) = iVar20;
        }
        FUN_0c885d70(iVar11,iVar20);
        FUN_0c885e08(*(undefined4 *)(uVar6 + 0x7c),cVar18);
        uVar4 = *(undefined4 *)(uVar6 + 0x7c);
        iVar11 = func_0x0c597298(uVar4);
        if (iVar11 != 0) {
          iVar11 = func_0x0c596478();
          (*(code *)0x1c02fabd)(uVar4,iVar11 + -1);
          return;
        }
        func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdfad48);
      }
      return;
    }
    return;
  }
  goto LAB_0c8977fa;
LAB_0c897ca6:
                    /* WARNING: Does not return */
  UNRECOVERED_JUMPTABLE = (code *)software_udf(0xff,0xc897caa);
  (*UNRECOVERED_JUMPTABLE)();
LAB_0c89768a:
  uVar14 = *(byte *)(uVar6 + 0x95) & 2;
  if ((*(byte *)(uVar6 + 0x95) & 2) == 0) {
    if (uVar12 == 0) {
      if (0 < (int)uVar19) {
        iVar11 = 0;
        uStack_2c = uVar12;
        do {
          iVar20 = func_0x0c596478(uVar6);
          if (iVar20 != 0) {
            iVar10 = 0;
            iVar16 = 0;
            do {
              iVar9 = func_0x0c597210(uVar6,iVar16);
              if (iVar9 == 0) break;
              iVar7 = func_0x0c596168(iVar9,0x2cdfad60);
              if (iVar7 != 0) {
                if (iVar11 == iVar10) goto LAB_0c8979a2;
                iVar10 = iVar10 + 1;
              }
              iVar16 = iVar16 + 1;
            } while (iVar16 != iVar20);
          }
          iVar9 = 0;
LAB_0c8979a2:
          FUN_0c891be0(*(undefined4 *)(*(int *)(uVar6 + 0x88) + iVar11 * 4),iVar9);
          iVar11 = iVar11 + 1;
          uVar12 = uStack_2c;
        } while (iVar11 < *(int *)(uVar6 + 0x98));
      }
    }
    else {
      uVar17 = *(int *)(uVar6 + 0x90) - 1;
      if (uVar17 == uVar12) {
        uVar14 = uVar19 - 1;
        if (-1 < (int)uVar14) {
          uStack_2c = uVar12 << 2;
          uStack_30 = (uVar19 - uVar12) - 1;
          uStack_34 = uVar12;
          do {
            iVar11 = func_0x0c596478(uVar6);
            if (iVar11 != 0) {
              iVar20 = 0;
              uVar19 = 0;
              do {
                iVar16 = func_0x0c597210(uVar6,iVar20);
                if (iVar16 == 0) break;
                iVar10 = func_0x0c596168(iVar16,0x2cdfad60);
                if (iVar10 != 0) {
                  if (uVar14 == uVar19) goto LAB_0c897c04;
                  uVar19 = uVar19 + 1;
                }
                iVar20 = iVar20 + 1;
              } while (iVar20 != iVar11);
            }
            iVar16 = 0;
LAB_0c897c04:
            uVar19 = uStack_2c;
            FUN_0c891be0(*(undefined4 *)(*(int *)(uVar6 + 0x88) + uStack_2c),iVar16);
            uVar12 = uStack_34;
            if (uStack_30 == uVar14) break;
            uVar14 = uVar14 - 1;
            uStack_2c = uVar19 - 4;
          } while (uVar14 != 0xffffffff);
        }
      }
      else {
        uVar21 = (int)uVar19 / 2;
        if ((int)uVar21 < (int)uVar12) {
          if ((int)(uVar19 - uVar21) < (int)(*(int *)(uVar6 + 0x90) - uVar12)) {
            uVar14 = uVar19;
            uVar17 = uVar12;
            uStack_2c = uVar21;
            if ((int)uVar21 < (int)uVar19) {
              do {
                uStack_34 = uVar14;
                uStack_38 = uVar21;
                uStack_3c = uVar17;
                uVar14 = uStack_2c;
                if ((int)uStack_2c < 0) {
                  uVar14 = uVar19 + uStack_2c;
                }
                uStack_30 = uVar12;
                iVar11 = func_0x0c596478(uVar6);
                if (iVar11 != 0) {
                  iVar20 = 0;
                  uVar19 = 0;
                  do {
                    iVar16 = func_0x0c597210(uVar6,iVar20);
                    if (iVar16 == 0) break;
                    iVar10 = func_0x0c596168(iVar16,0x2cdfad60);
                    if (iVar10 != 0) {
                      if (uVar14 == uVar19) goto LAB_0c897a6e;
                      uVar19 = uVar19 + 1;
                    }
                    iVar20 = iVar20 + 1;
                  } while (iVar11 != iVar20);
                }
                iVar16 = 0;
LAB_0c897a6e:
                FUN_0c891be0(*(undefined4 *)(*(int *)(uVar6 + 0x88) + uStack_30 * 4),iVar16);
                uVar12 = uStack_30 + 1;
                if (*(int *)(uVar6 + 0x90) <= (int)uVar12) {
                  uVar12 = 0;
                }
                uVar19 = *(uint *)(uVar6 + 0x98);
                uStack_2c = uStack_2c + 1;
                uVar14 = uStack_34;
                uVar21 = uStack_38;
                uVar17 = uStack_3c;
              } while ((int)uStack_2c < (int)uVar19);
            }
            uStack_2c = uVar17 - 1;
            uVar12 = uVar17;
            if (1 < (int)uVar14) {
              iVar11 = 0;
              uStack_34 = uVar17;
              uStack_30 = uVar21;
              do {
                iVar20 = func_0x0c596478(uVar6);
                if (iVar20 != 0) {
                  iVar10 = 0;
                  iVar16 = 0;
                  do {
                    iVar9 = func_0x0c597210(uVar6,iVar10);
                    if (iVar9 == 0) break;
                    iVar7 = func_0x0c596168(iVar9,0x2cdfad60);
                    if (iVar7 != 0) {
                      if (iVar11 == iVar16) goto LAB_0c897af4;
                      iVar16 = iVar16 + 1;
                    }
                    iVar10 = iVar10 + 1;
                  } while (iVar10 != iVar20);
                }
                iVar9 = 0;
LAB_0c897af4:
                uVar19 = uStack_2c;
                FUN_0c891be0(*(undefined4 *)(*(int *)(uVar6 + 0x88) + uStack_2c * 4),iVar9);
                uStack_2c = uVar19 - 1;
                if ((int)uStack_2c < 0) {
                  uStack_2c = *(int *)(uVar6 + 0x90) - 1;
                }
                iVar11 = iVar11 + 1;
                uVar12 = uStack_34;
              } while (iVar11 < (int)uStack_30);
            }
          }
          else {
            iVar11 = uVar19 - 1;
            if (-1 < iVar11) {
              uStack_2c = uVar17 * 4;
              uStack_30 = uVar17 - uVar19;
              uStack_34 = uVar12;
              do {
                iVar20 = func_0x0c596478(uVar6);
                if (iVar20 != 0) {
                  iVar16 = 0;
                  iVar10 = 0;
                  do {
                    iVar9 = func_0x0c597210(uVar6,iVar16);
                    if (iVar9 == 0) break;
                    iVar7 = func_0x0c596168(iVar9,0x2cdfad60);
                    if (iVar7 != 0) {
                      if (iVar11 == iVar10) goto LAB_0c897c7e;
                      iVar10 = iVar10 + 1;
                    }
                    iVar16 = iVar16 + 1;
                  } while (iVar16 != iVar20);
                }
                iVar9 = 0;
LAB_0c897c7e:
                uVar19 = uStack_2c;
                FUN_0c891be0(*(undefined4 *)(*(int *)(uVar6 + 0x88) + uStack_2c),iVar9);
                uVar12 = uStack_34;
                if ((int)(uStack_30 + iVar11) < 0) break;
                iVar11 = iVar11 + -1;
                uStack_2c = uVar19 - 4;
              } while (iVar11 != -1);
            }
          }
        }
        else {
          do {
            uStack_2c = uVar12;
            uVar12 = uStack_2c;
            if ((int)uVar19 <= (int)uVar14) break;
            iVar11 = func_0x0c596478(uVar6);
            if (iVar11 != 0) {
              iVar20 = 0;
              uVar19 = 0;
              do {
                iVar16 = func_0x0c597210(uVar6,iVar20);
                if (iVar16 == 0) break;
                iVar10 = func_0x0c596168(iVar16,0x2cdfad60);
                if (iVar10 != 0) {
                  if (uVar14 == uVar19) goto LAB_0c897b92;
                  uVar19 = uVar19 + 1;
                }
                iVar20 = iVar20 + 1;
              } while (iVar20 != iVar11);
            }
            iVar16 = 0;
LAB_0c897b92:
            FUN_0c891be0(*(undefined4 *)(*(int *)(uVar6 + 0x88) + uVar14 * 4),iVar16);
            uVar19 = *(uint *)(uVar6 + 0x98);
            uVar14 = uVar14 + 1;
            uVar12 = uStack_2c;
          } while ((int)uVar14 < (int)uVar19);
        }
      }
    }
  }
  else {
    uVar14 = (int)uVar19 / 2;
    uVar17 = uVar14;
    uVar21 = uVar12;
    if ((int)uVar14 < (int)uVar19) {
      do {
        uStack_34 = uVar17;
        uStack_38 = uVar21;
        uVar17 = uVar14;
        if ((int)uVar14 < 0) {
          uVar17 = uVar14 + uVar19;
        }
        uStack_30 = uVar14;
        uStack_2c = uVar12;
        iVar11 = func_0x0c596478(uVar6);
        if (iVar11 != 0) {
          iVar20 = 0;
          uVar19 = 0;
          while (iVar16 = func_0x0c597210(uVar6,iVar20), iVar16 != 0) {
            iVar10 = func_0x0c596168(iVar16,0x2cdfad60);
            if (iVar10 != 0) {
              if (uVar17 == uVar19) {
                piVar15 = *(int **)(*(int *)(uVar6 + 0x88) + uStack_2c * 4);
                if (piVar15 != (int *)0x0) {
                  piVar15[0xc] = iVar16;
                  *(int **)(iVar16 + 0x34) = piVar15;
                  if (*piVar15 != 0) {
                    FUN_0c89015c(piVar15,iVar16);
                  }
                }
                break;
              }
              uVar19 = uVar19 + 1;
            }
            iVar20 = iVar20 + 1;
            if (iVar11 == iVar20) break;
          }
        }
        uVar19 = *(uint *)(uVar6 + 0x98);
        uVar12 = uStack_2c + 1;
        uVar14 = uStack_30 + 1;
        if (*(int *)(uVar6 + 0x90) <= (int)uVar12) {
          uVar12 = 0;
        }
        uVar17 = uStack_34;
        uVar21 = uStack_38;
      } while ((int)uVar14 < (int)uVar19);
    }
    uVar19 = uVar21;
    if (uVar21 == 0) {
      uVar19 = *(uint *)(uVar6 + 0x90);
    }
    iVar11 = uVar17 - 1;
    uVar12 = uVar21;
    uVar19 = uVar19 - 1;
    if (-1 < iVar11) {
      do {
        uStack_2c = uVar19;
        uStack_30 = uVar21;
        iVar20 = func_0x0c596478(uVar6);
        if (iVar20 != 0) {
          iVar16 = 0;
          iVar10 = 0;
          while (iVar9 = func_0x0c597210(uVar6,iVar16), iVar9 != 0) {
            iVar7 = func_0x0c596168(iVar9,0x2cdfad60);
            if (iVar7 != 0) {
              if (iVar11 == iVar10) {
                piVar15 = *(int **)(*(int *)(uVar6 + 0x88) + uStack_2c * 4);
                if (piVar15 != (int *)0x0) {
                  piVar15[0xc] = iVar9;
                  *(int **)(iVar9 + 0x34) = piVar15;
                  if (*piVar15 != 0) {
                    FUN_0c89015c(piVar15,iVar9);
                  }
                }
                break;
              }
              iVar10 = iVar10 + 1;
            }
            iVar16 = iVar16 + 1;
            if (iVar20 == iVar16) break;
          }
        }
        uStack_2c = uStack_2c - 1;
        if ((int)uStack_2c < 0) {
          uStack_2c = *(int *)(uVar6 + 0x90) - 1;
        }
        bVar22 = iVar11 != 0;
        iVar11 = iVar11 + -1;
        uVar12 = uStack_30;
        uVar21 = uStack_30;
        uVar19 = uStack_2c;
      } while (bVar22);
    }
  }
  *(uint *)(uVar6 + 0x84) = uVar12;
  uVar4 = *(undefined4 *)(*(int *)(*(int *)(uVar6 + 0x88) + uVar12 * 4) + 0x30);
  *(undefined4 *)(uVar6 + 0x80) = uVar4;
  func_0x0c595e18(uVar6);
  if (*(char *)(uVar6 + 0x97) == '\0') {
    *(byte *)(uVar6 + 0xad) = *(byte *)(uVar6 + 0xad) | 8;
    func_0x0c5960e0(uVar4,0);
    *(byte *)(uVar6 + 0xad) = *(byte *)(uVar6 + 0xad) & 0xf7;
  }
  else {
    if (((*(char *)(uVar6 + 0x94) == '\0') && ((*(byte *)(uVar6 + 0x95) & 2) == 0)) &&
       ((int)((uint)*(byte *)(uVar6 + 0x95) << 0x1f) < 0)) {
SUB_0c596078:
      (*(code *)0x1c02d331)(uVar6,0xf);
      return;
    }
    *(byte *)(uVar6 + 0xad) = *(byte *)(uVar6 + 0xad) | 8;
    func_0x0c5960e0(uVar4,0);
    *(byte *)(uVar6 + 0xad) = *(byte *)(uVar6 + 0xad) & 0xf7;
  }
  FUN_0c895f38(uVar6,1);
  iVar20 = *(int *)(uVar6 + 0x84);
  iVar11 = iVar20 + 1;
  if (((iVar11 != 0) && (*(int *)(uVar6 + 200) != 0)) &&
     ((iVar11 = *(int *)(uVar6 + 0x88), iVar11 != 0 &&
      ((iVar20 != *(int *)(uVar6 + 0xcc) && (iVar11 = *(int *)(iVar11 + iVar20 * 4), iVar11 != 0))))
     )) {
    FUN_0c8ab63c(*(int *)(uVar6 + 200),*(undefined2 *)(iVar11 + 0x24));
    *(int *)(uVar6 + 0xcc) = iVar20;
  }
  FUN_0c890aac(uVar6);
  iVar20 = *(int *)(uVar6 + 0x80);
  iStack_28 = iVar11;
  iVar11 = func_0x0c596478();
  if (iVar11 == 0) {
    iVar16 = 0;
  }
  else {
    iVar10 = 0;
    iVar16 = 0;
    do {
      iVar9 = func_0x0c597210(uVar6,iVar10);
      iVar7 = func_0x0c596168(iVar9,0x2cdfad60);
      iVar10 = iVar10 + 1;
      if (iVar7 != 0) {
        if (iVar20 == iVar9) break;
        iVar16 = iVar16 + 1;
      }
    } while (iVar11 != iVar10);
  }
  if (-1 < (int)((uint)*(byte *)(uVar6 + 0xad) << 0x19)) {
    FUN_0c890738(uVar6);
  }
  if (*(char *)(uVar6 + 0x94) == '\0') {
    iVar11 = func_0x0c596de8(uVar6);
    iVar10 = *(int *)(uVar6 + 0x84);
    iVar20 = func_0x0c595f78(uVar6);
    iVar20 = iVar20 + iVar10 * iVar11;
  }
  else {
    if (*(char *)(uVar6 + 0x94) != '\x01') {
      return;
    }
    iVar11 = func_0x0c596fa0(uVar6);
    iVar10 = *(int *)(uVar6 + 0x84);
    iVar20 = func_0x0c597318(uVar6);
    iVar20 = iVar20 + iVar10 * iVar11;
  }
  uVar19 = iVar20 - iVar16 * iVar11;
  if ((int)((uint)*(byte *)(uVar6 + 0x95) << 0x1e) < 0) {
    if ((int)uVar19 < 0) {
      uVar19 = iVar11 * *(int *)(uVar6 + 0x90) + uVar19;
    }
    else {
      uVar12 = iVar11 * (*(int *)(uVar6 + 0x90) + -1);
      if (uVar12 < uVar19) {
        uVar19 = uVar19 - (uVar12 + iVar11);
      }
    }
  }
  if (-1 < (int)((uint)*(byte *)(uVar6 + 0x58) << 0x1f)) {
    return;
  }
  *(uint *)(uVar6 + 0x4c) = uVar19;
  if (*(char *)(uVar6 + 0x3c) == '\x02') {
    *(byte *)(uVar6 + 0x48) = *(byte *)(uVar6 + 0x48) | 1;
    func_0x0c5966b0(uVar6,&UNK_0c89d7ad);
    uStack_90 = func_0x0c596100(uVar6,0x20000,0x4d);
    uVar19 = uStack_90 & 0xff;
    func_0x0c595d30(&uStack_90);
    fStack_68 = (float)uVar19;
    uStack_5c = 100;
    uStack_90 = uVar6;
    uStack_64 = 0xcf000000;
    uStack_60 = 0x437f0000;
    puStack_8c = &UNK_0c89d7ad;
    uStack_70 = 0x1c05e5c1;
    func_0x0c597680(&uStack_90);
    if (*(int *)(uVar6 + 0x44) != 0) {
SUB_0c596470:
      (*(code *)0x1c065069)();
      return;
    }
  }
  (*(code *)0x1c02b969)(uVar6);
  return;
  while (iVar16 = iVar9, iVar11 != iVar10) {
LAB_0c89569e:
    iVar7 = func_0x0c597210(uVar6,iVar10);
    iVar8 = func_0x0c596168(iVar7,0x2cdfad60);
    iVar10 = iVar10 + 1;
    iVar9 = iVar16;
    if ((iVar8 != 0) && (iVar9 = iVar7, iVar20 == iVar7)) goto LAB_0c8956c0;
  }
  iVar16 = 0;
LAB_0c8956c0:
  if (((int)((uint)*(byte *)(uVar6 + 0x95) << 0x1e) < 0) && (*(int *)(uVar6 + 0x98) == 2)) {
    if (iVar16 == 0) {
LAB_0c895748:
      iVar11 = func_0x0c596478(uVar6);
      iVar20 = 0;
      do {
        if ((iVar11 == iVar20) || (iVar16 = func_0x0c597210(uVar6,iVar20), iVar16 == 0)) {
          iVar16 = 0;
          break;
        }
        iVar10 = func_0x0c596168(iVar16,0x2cdfad60);
        iVar20 = iVar20 + 1;
      } while (iVar10 == 0);
      uStack_30 = *(int *)(uVar6 + 0x98) - 1;
      iVar11 = func_0x0c596478(uVar6);
      if (iVar11 != 0) {
        iVar20 = 0;
        uVar19 = 0;
        do {
          iVar10 = func_0x0c597210(uVar6,iVar20);
          if (iVar10 == 0) break;
          iVar9 = func_0x0c596168(iVar10,0x2cdfad60);
          if (iVar9 != 0) {
            if (uStack_30 == uVar19) goto LAB_0c8957c4;
            uVar19 = uVar19 + 1;
          }
          iVar20 = iVar20 + 1;
        } while (iVar20 != iVar11);
      }
      iVar10 = 0;
LAB_0c8957c4:
      FUN_0c88fd44(iVar10,iVar16);
      iVar20 = *(int *)(uVar6 + 0x80);
      iVar11 = func_0x0c596478(uVar6);
      if (iVar11 != 0) {
        iVar10 = 0;
        iVar16 = 0;
        do {
          iVar7 = func_0x0c597210(uVar6,iVar10);
          iVar8 = func_0x0c596168(iVar7,0x2cdfad60);
          iVar9 = iVar16;
          if ((iVar8 != 0) && (iVar9 = iVar7, iVar20 == iVar7)) goto LAB_0c8956c8;
          iVar10 = iVar10 + 1;
          iVar16 = iVar9;
        } while (iVar11 != iVar10);
      }
      goto LAB_0c895806;
    }
  }
  else {
LAB_0c8956c8:
    if (iVar16 == 0) {
LAB_0c895806:
      uStack_38 = 0x2cdfaa6c;
      FUN_0ca4ef40(3,0,0x2ccc2340,0x2ccbe4d8);
      return;
    }
  }
  func_0x0c595e18(uVar6);
  uVar12 = uStack_2c;
  uVar19 = (uint)*(byte *)(uVar6 + 0x97);
  if (uVar19 != 0) {
    if (*(char *)(uVar6 + 0x94) != '\0') {
      if (uStack_2c != 0) {
        *(byte *)(uVar6 + 0xad) = *(byte *)(uVar6 + 0xad) | 0x10;
        func_0x0c5960e0(iVar16,uStack_2c);
        *(byte *)(uVar6 + 0xad) = *(byte *)(uVar6 + 0xad) & 0xef;
        return;
      }
      goto LAB_0c895822;
    }
    bVar2 = *(byte *)(uVar6 + 0x95);
    uVar19 = 0;
    if (((bVar2 & 2) == 0) && (uVar19 = bVar2 & 1, (bVar2 & 1) != 0)) goto SUB_0c596078;
  }
  if (uStack_2c != 0) {
    *(byte *)(uVar6 + 0xad) = *(byte *)(uVar6 + 0xad) | 0x10;
    func_0x0c5960e0(iVar16,uStack_2c);
    *(byte *)(uVar6 + 0xad) = *(byte *)(uVar6 + 0xad) & 0xef | (byte)((uVar19 & 1) << 4);
    return;
  }
LAB_0c895822:
  *(byte *)(uVar6 + 0xad) = *(byte *)(uVar6 + 0xad) | 8;
  func_0x0c5960e0(iVar16,uStack_2c);
  *(byte *)(uVar6 + 0xad) = *(byte *)(uVar6 + 0xad) & 0xf7 | (byte)((uVar12 & 1) << 3);
  *(byte *)(uVar6 + 0xad) = *(byte *)(uVar6 + 0xad) | 0x20;
  func_0x0c596a48(uVar6,9,0);
  func_0x0c596a48(uVar6,0xd,0);
  FUN_0c895534(uVar6);
  *(byte *)(uVar6 + 0xad) = *(byte *)(uVar6 + 0xad) & 0xdf;
  return;
LAB_0c89597a:
  do {
    iVar9 = func_0x0c597210(uVar6,iVar16);
    iVar10 = func_0x0c596168(iVar9,0x2cdfad60);
    iVar16 = iVar16 + 1;
    if (iVar10 != 0) {
      if (bVar22) goto LAB_0c8959a6;
      bVar22 = iVar20 == iVar9;
    }
  } while (iVar16 != iVar11);
  iVar9 = 0;
LAB_0c8959a6:
  if (((int)((uint)*(byte *)(uVar6 + 0x95) << 0x1e) < 0) && (*(int *)(uVar6 + 0x98) == 2)) {
    if (iVar9 == 0) {
LAB_0c895a2e:
      iVar11 = func_0x0c596478(uVar6);
      iVar20 = 0;
      do {
        if ((iVar20 == iVar11) || (iVar16 = func_0x0c597210(uVar6,iVar20), iVar16 == 0)) {
          iVar16 = 0;
          break;
        }
        iVar10 = func_0x0c596168(iVar16,0x2cdfad60);
        iVar20 = iVar20 + 1;
      } while (iVar10 == 0);
      uStack_30 = *(int *)(uVar6 + 0x98) - 1;
      iVar11 = func_0x0c596478(uVar6);
      if (iVar11 != 0) {
        iVar20 = 0;
        uVar19 = 0;
        do {
          iVar10 = func_0x0c597210(uVar6,iVar20);
          if (iVar10 == 0) break;
          iVar9 = func_0x0c596168(iVar10,0x2cdfad60);
          if (iVar9 != 0) {
            if (uVar19 == uStack_30) goto LAB_0c895aaa;
            uVar19 = uVar19 + 1;
          }
          iVar20 = iVar20 + 1;
        } while (iVar20 != iVar11);
      }
      iVar10 = 0;
LAB_0c895aaa:
      FUN_0c88fd44(iVar16,iVar10);
      iVar20 = *(int *)(uVar6 + 0x80);
      iVar11 = func_0x0c596478(uVar6);
      if (iVar11 != 0) {
        iVar16 = 0;
        bVar22 = false;
        do {
          iVar9 = func_0x0c597210(uVar6,iVar16);
          iVar10 = func_0x0c596168(iVar9,0x2cdfad60);
          if (iVar10 != 0) {
            if (bVar22) goto LAB_0c8959ae;
            bVar22 = iVar20 == iVar9;
          }
          iVar16 = iVar16 + 1;
        } while (iVar11 != iVar16);
      }
      goto LAB_0c895af8;
    }
  }
  else {
LAB_0c8959ae:
    if (iVar9 == 0) {
LAB_0c895af8:
      uStack_38 = 0x2cdfaa34;
      FUN_0ca4ef40(3,0,0x2ccc235c,0x2ccbe4d8);
      return;
    }
  }
  func_0x0c595e18(uVar6);
  uVar12 = uStack_2c;
  uVar19 = (uint)*(byte *)(uVar6 + 0x97);
  if (uVar19 != 0) {
    if (*(char *)(uVar6 + 0x94) != '\0') {
      if (uStack_2c != 0) {
        *(byte *)(uVar6 + 0xad) = *(byte *)(uVar6 + 0xad) | 0x10;
        func_0x0c5960e0(iVar9,uStack_2c);
        *(byte *)(uVar6 + 0xad) = *(byte *)(uVar6 + 0xad) & 0xef;
        return;
      }
      goto LAB_0c895b14;
    }
    bVar2 = *(byte *)(uVar6 + 0x95);
    uVar19 = 0;
    if (((bVar2 & 2) == 0) && (uVar19 = bVar2 & 1, (bVar2 & 1) != 0)) goto SUB_0c596078;
  }
  if (uStack_2c != 0) {
    *(byte *)(uVar6 + 0xad) = *(byte *)(uVar6 + 0xad) | 0x10;
    func_0x0c5960e0(iVar9,uStack_2c);
    *(byte *)(uVar6 + 0xad) = *(byte *)(uVar6 + 0xad) & 0xef | (byte)((uVar19 & 1) << 4);
    return;
  }
LAB_0c895b14:
  *(byte *)(uVar6 + 0xad) = *(byte *)(uVar6 + 0xad) | 8;
  func_0x0c5960e0(iVar9,uStack_2c);
  *(byte *)(uVar6 + 0xad) = *(byte *)(uVar6 + 0xad) & 0xf7 | (byte)((uVar12 & 1) << 3);
  *(byte *)(uVar6 + 0xad) = *(byte *)(uVar6 + 0xad) | 0x20;
  func_0x0c596a48(uVar6,9,0);
  func_0x0c596a48(uVar6,0xd,0);
  FUN_0c895534(uVar6);
  *(byte *)(uVar6 + 0xad) = *(byte *)(uVar6 + 0xad) & 0xdf;
  return;
}


