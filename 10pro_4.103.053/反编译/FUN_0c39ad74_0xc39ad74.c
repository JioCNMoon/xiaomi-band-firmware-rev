// FUN_0c39ad74 @ 0xc39ad74  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int * FUN_0c39ad74(int param_1,uint *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined1 *puVar4;
  int iVar5;
  uint *puVar6;
  byte *pbVar7;
  uint uVar8;
  int *piVar9;
  byte *pbVar10;
  uint *puVar11;
  int *piVar12;
  uint *puVar13;
  int *piVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  char *pcVar18;
  uint uVar19;
  uint uVar20;
  uint *puVar21;
  undefined4 uVar22;
  uint *puVar23;
  uint *puVar24;
  bool bVar25;
  undefined8 uVar26;
  int iStack_74;
  undefined4 uStack_34;
  uint uStack_30;
  char *pcStack_2c;
  
  iVar5 = *(int *)(param_1 + 0x10);
  pbVar7 = (byte *)(uint)(byte)*param_2;
  if ((int)pbVar7 << 0x1f < 0) {
    uVar20 = param_2[1];
    uVar19 = param_2[2];
    if (uVar20 < 0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar20 << 1));
      pcVar3 = (char *)((int)&uStack_34 + 1);
    }
    else {
      if (0xffffffef < uVar20) {
        uVar26 = FUN_0ca47fd4();
        piVar14 = (int *)((ulonglong)uVar26 >> 0x20);
        piVar15 = (int *)uVar26;
        *piVar15 = 0;
        piVar15[1] = 0;
        piVar15[2] = 0;
        piVar9 = piVar14 + 1;
        piVar14 = (int *)*piVar14;
        do {
          if (piVar14 == piVar9) {
            return piVar15;
          }
          puVar6 = (uint *)(piVar14 + 4);
          if ((int)((uint)*pbVar7 << 0x1f) < 0) {
            uVar20 = *(uint *)(pbVar7 + 4);
            pbVar10 = *(byte **)(pbVar7 + 8);
          }
          else {
            uVar20 = (uint)(*pbVar7 >> 1);
            pbVar10 = pbVar7 + 1;
          }
          iVar5 = FUN_0c9c2e88(puVar6,0,uVar20,pbVar10);
          if (iVar5 == 0) {
            puVar11 = (uint *)piVar15[1];
            if (puVar11 == (uint *)piVar15[2]) {
              uVar19 = (int)puVar11 - *piVar15;
              iStack_74 = (int)uVar19 >> 2;
              uVar20 = iStack_74 * -0x55555555 + 1;
              if (0x15555555 < uVar20) goto LAB_0c39ad60;
              if (uVar19 < 0x7fffffed) {
                if ((uint)(iStack_74 * 0x55555556) < uVar20) {
                  iStack_74 = uVar19 + 0xc;
                  goto LAB_0c39ac74;
                }
                if (iStack_74 * 0x55555556 != 0) {
                  iStack_74 = iStack_74 << 3;
                  goto LAB_0c39ac74;
                }
                iVar5 = 0;
                iStack_74 = 0;
              }
              else {
                iStack_74 = -4;
LAB_0c39ac74:
                iVar5 = FUN_0c9c1e5c(iStack_74);
                iStack_74 = iVar5 + iStack_74;
              }
              puVar11 = (uint *)(iVar5 + uVar19);
              if (puVar11 == (uint *)0x0) {
LAB_0c39abdc:
                puVar23 = (uint *)*piVar15;
                puVar6 = (uint *)piVar15[1];
                if (puVar6 != puVar23) goto LAB_0c39abea;
LAB_0c39ad36:
                *piVar15 = (int)puVar11;
                piVar15[1] = (int)(puVar11 + 3);
                iVar5 = piVar15[2];
                piVar15[2] = iStack_74;
LAB_0c39ad42:
                if (puVar23 == (uint *)0x0) goto LAB_0c39ab5e;
              }
              else {
                if (-1 < (int)((uint)(byte)*puVar6 << 0x1f)) {
                  uVar20 = piVar14[5];
                  uVar19 = piVar14[6];
                  *puVar11 = *puVar6;
                  puVar11[1] = uVar20;
                  puVar11[2] = uVar19;
                  goto LAB_0c39abdc;
                }
                uVar20 = piVar14[5];
                uVar22 = piVar14[6];
                if (uVar20 < 0xb) {
                  puVar4 = (undefined1 *)((int)puVar11 + 1);
                  *(char *)puVar11 = (char)(uVar20 << 1);
                }
                else {
                  if (0xffffffef < uVar20) {
LAB_0c39ad60:
                    FUN_0ca47fd4();
                    (&stack0x00000220)[(int)piVar9] = (char)piVar9;
                    /* WARNING: Bad instruction - Truncating control flow here */
                    halt_baddata();
                  }
                  uVar19 = uVar20 + 0x10 & 0xfffffff0;
                  puVar4 = (undefined1 *)FUN_0c9c1e5c(uVar19);
                  puVar11[2] = (uint)puVar4;
                  *puVar11 = uVar19 | 1;
                  puVar11[1] = uVar20;
                }
                func_0x0c595c58(puVar4,uVar22,uVar20 + 1);
                puVar23 = (uint *)*piVar15;
                puVar6 = (uint *)piVar15[1];
                if (puVar6 == puVar23) goto LAB_0c39ad36;
LAB_0c39abea:
                puVar21 = puVar11;
                puVar24 = puVar6;
                do {
                  puVar13 = puVar24 + -3;
                  uVar20 = *puVar13;
                  uVar19 = puVar24[-2];
                  uVar17 = puVar24[-1];
                  puVar24[-3] = 0;
                  puVar21[-3] = uVar20;
                  puVar21[-2] = uVar19;
                  puVar21[-1] = uVar17;
                  puVar24[-2] = 0;
                  puVar24[-1] = 0;
                  puVar21 = puVar21 + -3;
                  puVar24 = puVar13;
                } while (puVar23 != puVar13);
                iVar2 = -0xc - (int)puVar23;
                puVar23 = (uint *)*piVar15;
                puVar21 = (uint *)piVar15[1];
                piVar15[1] = (int)(puVar11 + 3);
                iVar5 = piVar15[2];
                *piVar15 = (int)(puVar11 +
                                ((((uint)((int)puVar6 + iVar2) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1)
                                * -3);
                piVar15[2] = iStack_74;
                if (puVar21 == puVar23) goto LAB_0c39ad42;
                do {
                  while (puVar6 = puVar21 + -3, (int)((uint)(byte)*puVar6 << 0x1f) < 0) {
                    FUN_0c9c1eac(puVar21[-1],*puVar6 & 0xfffffffe);
                    puVar21 = puVar6;
                    if (puVar23 == puVar6) {
                      FUN_0c9c1eac(puVar23,iVar5 - (int)puVar23);
                      goto LAB_0c39ab5e;
                    }
                  }
                  puVar21 = puVar6;
                } while (puVar23 != puVar6);
              }
              FUN_0c9c1eac(puVar23,iVar5 - (int)puVar23);
            }
            else {
              if (puVar11 != (uint *)0x0) {
                if ((int)((uint)(byte)*puVar6 << 0x1f) < 0) {
                  uVar20 = piVar14[5];
                  uVar22 = piVar14[6];
                  if (uVar20 < 0xb) {
                    puVar4 = (undefined1 *)((int)puVar11 + 1);
                    *(char *)puVar11 = (char)(uVar20 << 1);
                  }
                  else {
                    if (0xffffffef < uVar20) goto LAB_0c39ad60;
                    uVar19 = uVar20 + 0x10 & 0xfffffff0;
                    puVar4 = (undefined1 *)FUN_0c9c1e5c(uVar19);
                    *puVar11 = uVar19 | 1;
                    puVar11[1] = uVar20;
                    puVar11[2] = (uint)puVar4;
                  }
                  func_0x0c595c58(puVar4,uVar22,uVar20 + 1);
                }
                else {
                  uVar20 = piVar14[5];
                  uVar19 = piVar14[6];
                  *puVar11 = *puVar6;
                  puVar11[1] = uVar20;
                  puVar11[2] = uVar19;
                }
              }
              piVar15[1] = (int)(puVar11 + 3);
            }
          }
LAB_0c39ab5e:
          piVar12 = (int *)piVar14[1];
          if ((int *)piVar14[1] == (int *)0x0) {
            do {
              piVar12 = (int *)piVar14[2];
              bVar25 = piVar14 == (int *)*piVar12;
              piVar14 = piVar12;
              if (bVar25) break;
              piVar14 = (int *)piVar12[2];
            } while (piVar12 != (int *)*piVar14);
          }
          else {
            do {
              piVar14 = piVar12;
              piVar12 = (int *)*piVar14;
            } while (piVar12 != (int *)0x0);
          }
        } while( true );
      }
      uVar17 = uVar20 + 0x10 & 0xfffffff0;
      pcVar3 = (char *)FUN_0c9c1e5c(uVar17);
      uStack_34 = uVar17 | 1;
      uStack_30 = uVar20;
      pcStack_2c = pcVar3;
    }
    func_0x0c595c58(pcVar3,uVar19,uVar20 + 1);
  }
  else {
    uStack_34 = *param_2;
    uStack_30 = param_2[1];
    pcStack_2c = (char *)param_2[2];
  }
  uVar20 = uStack_34 & 1;
  if ((uStack_34 & 1) == 0) {
    if ((byte)uStack_34 >> 1 != 0) {
      cVar1 = uStack_34._1_1_;
      goto joined_r0x0c39aa72;
    }
    piVar14 = *(int **)(iVar5 + 4);
    if (piVar14 == (int *)0x0) {
      return (int *)0x0;
    }
LAB_0c39a9c6:
    pcVar3 = pcStack_2c;
    uVar17 = uStack_30;
    piVar9 = (int *)(iVar5 + 4);
    piVar15 = piVar9;
    uVar19 = uStack_30;
    pcVar18 = pcStack_2c;
    if (uVar20 == 0) {
      uVar19 = uStack_34 >> 1 & 0x7f;
      pcVar18 = (char *)((int)&uStack_34 + 1);
    }
    do {
      while( true ) {
        piVar12 = piVar14;
        if ((int)((uint)*(byte *)(piVar12 + 4) << 0x1f) < 0) {
          uVar16 = piVar12[5];
          iVar5 = piVar12[6];
        }
        else {
          uVar16 = (uint)(*(byte *)(piVar12 + 4) >> 1);
          iVar5 = (int)piVar12 + 0x11;
        }
        uVar8 = uVar19;
        if (uVar16 <= uVar19) {
          uVar8 = uVar16;
        }
        iVar5 = FUN_0ca4ed90(iVar5,pcVar18,uVar8);
        if (iVar5 == 0) break;
        if (iVar5 < 0) goto LAB_0c39aa9e;
LAB_0c39aa0e:
        piVar14 = (int *)*piVar12;
        piVar15 = piVar12;
        if ((int *)*piVar12 == (int *)0x0) goto LAB_0c39aa16;
      }
      if (uVar19 <= uVar16) goto LAB_0c39aa0e;
LAB_0c39aa9e:
      piVar14 = (int *)piVar12[1];
    } while ((int *)piVar12[1] != (int *)0x0);
LAB_0c39aa16:
    if (piVar9 == piVar15) goto LAB_0c39aa80;
    if ((int)((uint)*(byte *)(piVar15 + 4) << 0x1f) < 0) {
      uVar16 = piVar15[5];
      iVar5 = piVar15[6];
    }
    else {
      uVar16 = (uint)(*(byte *)(piVar15 + 4) >> 1);
      iVar5 = (int)piVar15 + 0x11;
    }
    if (uVar20 == 0) {
      pcVar3 = (char *)((int)&uStack_34 + 1);
      uVar17 = uVar19;
    }
    uVar19 = uVar16;
    if (uVar17 <= uVar16) {
      uVar19 = uVar17;
    }
    iVar5 = FUN_0ca4ed90(pcVar3,iVar5,uVar19);
    if (iVar5 == 0) {
      if (uVar16 <= uVar17) goto LAB_0c39aa58;
      goto LAB_0c39aa80;
    }
    if (iVar5 < 0) goto LAB_0c39aa80;
LAB_0c39aa58:
    piVar15 = piVar15 + 7;
  }
  else {
    if (uStack_30 == 0) {
      piVar14 = *(int **)(iVar5 + 4);
      if (piVar14 == (int *)0x0) {
        piVar15 = (int *)0x0;
        goto LAB_0c39aa86;
      }
      goto LAB_0c39a9c6;
    }
    cVar1 = *pcStack_2c;
joined_r0x0c39aa72:
    if (cVar1 == '/') {
      FUN_0c9c2c0c(&uStack_34,0,1);
      uVar20 = uStack_34 & 1;
    }
    piVar14 = *(int **)(iVar5 + 4);
    if (piVar14 != (int *)0x0) goto LAB_0c39a9c6;
LAB_0c39aa80:
    piVar15 = (int *)0x0;
  }
  if (uVar20 == 0) {
    return piVar15;
  }
LAB_0c39aa86:
  FUN_0c9c1eac(pcStack_2c,uStack_34 & 0xfffffffe);
  return piVar15;
}


