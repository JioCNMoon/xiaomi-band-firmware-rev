// FUN_0c886530 @ 0xc886530  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c88669c) overlaps instruction at (ram,0x0c88669a)
    */

uint * FUN_0c886530(uint *param_1,byte *param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  int *piVar14;
  uint *puVar15;
  uint *puVar16;
  uint unaff_r6;
  uint **ppuVar17;
  uint **ppuVar18;
  uint **ppuVar19;
  uint *puVar20;
  int *unaff_r9;
  uint *unaff_r10;
  uint in_r12;
  bool bVar21;
  char cVar22;
  undefined8 uVar23;
  uint *puStack_78;
  uint uStack_74;
  undefined4 uStack_70;
  uint *puStack_64;
  uint *puStack_60;
  uint uStack_5c;
  uint *puStack_58;
  uint *puStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  int iStack_44;
  uint *puStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined4 *puStack_30;
  uint *puStack_2c;
  byte *pbVar4;
  
  uVar11 = (uint)*param_2;
  if (uRam2013d140 == 0) {
    piVar14 = (int *)0x0;
  }
  else {
    in_r12 = uRam2013d140 - 1;
    if ((uRam2013d140 & in_r12) == 0) {
      uVar12 = uVar11 & in_r12;
    }
    else {
      uVar12 = uVar11;
      if (uRam2013d140 <= uVar11) {
        uVar12 = uVar11 - uRam2013d140 * (uVar11 / uRam2013d140);
      }
    }
    piVar14 = *(int **)(iRam2013d13c + uVar12 * 4);
    if ((piVar14 != (int *)0x0) && (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0)) {
      if ((uRam2013d140 & in_r12) != 0) {
        uVar7 = piVar14[1];
        if (uVar11 == uVar7) goto LAB_0c886586;
        while( true ) {
          if (uRam2013d140 <= uVar7) {
            unaff_r6 = uVar7 / uRam2013d140;
            uVar7 = uVar7 - uRam2013d140 * unaff_r6;
          }
          if (uVar12 != uVar7) break;
          while( true ) {
            piVar14 = (int *)*piVar14;
            if (piVar14 == (int *)0x0) goto LAB_0c886596;
            uVar7 = piVar14[1];
            if (uVar11 != uVar7) break;
LAB_0c886586:
            in_r12 = (uint)*(byte *)(piVar14 + 2);
            piVar8 = piVar14 + 2;
            if (in_r12 == uVar11) goto LAB_0c886598;
          }
        }
LAB_0c8865d8:
        piVar14 = (int *)0x0;
        piVar8 = (int *)0x8;
        goto LAB_0c886598;
      }
      do {
        if (uVar11 == piVar14[1]) {
          piVar8 = piVar14 + 2;
          if (*(byte *)(piVar14 + 2) == uVar11) goto LAB_0c886598;
        }
        else if ((in_r12 & piVar14[1]) != uVar12) goto LAB_0c8865d8;
        piVar14 = (int *)*piVar14;
      } while (piVar14 != (int *)0x0);
    }
  }
LAB_0c886596:
  piVar8 = (int *)0x8;
LAB_0c886598:
  if (-1 < (int)((uint)*(byte *)(piVar8 + 1) << 0x1f)) {
    uVar11 = piVar14[4];
    uVar12 = piVar14[5];
    *param_1 = piVar14[3];
    param_1[1] = uVar11;
    param_1[2] = uVar12;
    return param_1;
  }
  uVar11 = piVar8[2];
  puVar20 = (uint *)piVar8[3];
  if (uVar11 < 0xb) {
    puVar2 = (undefined1 *)((int)param_1 + 1);
    *(char *)param_1 = (char)(uVar11 << 1);
  }
  else {
    cVar22 = uVar11 == 0xffffffef;
    if (0xffffffef < uVar11) {
      uVar23 = heapcheck();
      iVar5 = iRam0000001b;
      uVar12 = uRam00000017;
      pbVar9 = (byte *)((ulonglong)uVar23 >> 0x20);
      if (cVar22 == '\0') {
        puVar15 = (uint *)((uint)uVar23 >> 0x1c);
        ppuVar17 = (uint **)&stack0xffffffe8;
        goto code_r0x0c88669a;
      }
      ppuVar17 = &puStack_78;
      ppuVar18 = &puStack_78;
      ppuVar19 = &puStack_78;
      uVar7 = uRam00000013 & 0xff;
      puStack_3c = param_1;
      uStack_38 = uVar11;
      uStack_34 = unaff_r6;
      puStack_30 = (undefined4 *)&stack0xffffffe8;
      puStack_2c = puVar20;
      if ((int)(uVar7 << 0x1f) < 0) {
        if (uRam00000017 < 0xb) {
          uStack_4c = CONCAT31(uStack_4c._1_3_,(char)(uRam00000017 << 1));
          iVar6 = (int)&uStack_4c + 1;
        }
        else {
          cVar22 = uRam00000017 == 0xffffffef;
          if (0xffffffef < uRam00000017) {
            uVar12 = 0xc886897;
            iVar6 = heapcheck();
            if (cVar22 != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
LAB_0c8868ec:
            uVar10 = uVar11 & in_r12;
LAB_0c8868f0:
            piVar14 = *(int **)(*unaff_r9 + uVar10 * 4);
            if ((piVar14 != (int *)0x0) && (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0)) {
              if (uVar12 == 0) {
                do {
                  if (uVar11 == piVar14[1]) {
                    if (piVar14[2] == uVar11) goto joined_r0x0c886970;
                  }
                  else if (uVar10 != (in_r12 & piVar14[1])) break;
                  piVar14 = (int *)*piVar14;
                } while (piVar14 != (int *)0x0);
              }
              else {
                do {
                  uVar12 = piVar14[1];
                  if (uVar11 == uVar12) {
                    if (piVar14[2] == uVar11) goto joined_r0x0c886970;
                  }
                  else {
                    if (uVar7 <= uVar12) {
                      uVar12 = uVar12 - uVar7 * (uVar12 / uVar7);
                    }
                    if (uVar10 != uVar12) break;
                  }
                  piVar14 = (int *)*piVar14;
                } while (piVar14 != (int *)0x0);
              }
            }
            goto LAB_0c886946;
          }
          uVar11 = uRam00000017 + 0x10 & 0xfffffff0;
          iVar6 = FUN_0c689664(uVar11);
          uStack_4c = uVar11 | 1;
          uStack_48 = uVar12;
          iStack_44 = iVar6;
        }
        func_0x0c4c7d80(iVar6,iVar5,uVar12 + 1);
      }
      else {
        uStack_4c = uRam00000013;
        uStack_48 = uRam00000017;
        iStack_44 = iRam0000001b;
      }
      puStack_58 = (uint *)0x0;
      puStack_54 = (uint *)0x0;
      uStack_50 = 0;
      FUN_0c96594c(&uStack_4c,&puStack_58,0x2c,1);
      if (puStack_54 == puStack_58) {
        if (puStack_54 == (uint *)0x0) {
          puStack_60 = puStack_54;
          goto LAB_0c886796;
        }
        puStack_60 = (uint *)0x0;
        puVar20 = puStack_58;
        puVar15 = puStack_58;
      }
      else {
        puStack_64 = puStack_54;
        puStack_60 = (uint *)0x0;
        uStack_70 = uRam2013d128;
        uStack_74 = (int)puRam2013d12c - 1U;
        uVar11 = 0x5bd1e995;
        uStack_5c = (uint)puRam2013d12c & (int)puRam2013d12c - 1U;
        puStack_78 = puStack_58;
        puVar15 = puStack_58;
        unaff_r10 = puRam2013d12c;
        do {
          bVar1 = (byte)*puVar15;
          bVar21 = (bVar1 & 1) == 0;
          if (bVar21) {
            bVar1 = bVar1 >> 1;
          }
          puVar20 = (uint *)(uint)bVar1;
          if (bVar21) {
            pbVar9 = (byte *)((int)puVar15 + 1);
          }
          else {
            puVar20 = (uint *)puVar15[1];
            pbVar9 = (byte *)puVar15[2];
          }
code_r0x0c88669a:
          puVar16 = puVar20;
          puVar13 = puVar20;
          pbVar4 = pbVar9;
          if ((uint *)0x3 < puVar20) {
            do {
              pbVar3 = pbVar4 + 4;
              puVar13 = (uint *)(uVar11 * (int)puVar13 ^
                                uVar11 * (uVar11 * *(int *)pbVar4 ^ uVar11 * *(int *)pbVar4 >> 0x18)
                                );
              pbVar4 = pbVar3;
            } while (pbVar3 != pbVar9 + ((uint)(puVar20 + -1) & 0xfffffffc) + 4);
            puVar16 = (uint *)((uint)puVar20 & 3);
            pbVar4 = pbVar9 + ((uint)(puVar20 + -1) & 0xfffffffc) + 4;
          }
          if (puVar16 == (uint *)0x2) {
LAB_0c8867e6:
            puVar13 = (uint *)((uint)puVar13 ^ (uint)pbVar4[1] << 8);
LAB_0c8866e2:
            puVar13 = (uint *)(uVar11 * ((uint)puVar13 ^ (uint)*pbVar4));
          }
          else {
            if (puVar16 == (uint *)0x3) {
              puVar13 = (uint *)((uint)puVar13 ^ (uint)pbVar4[2] << 0x10);
              goto LAB_0c8867e6;
            }
            if (puVar16 == (uint *)0x1) goto LAB_0c8866e2;
          }
          if (unaff_r10 != (uint *)0x0) {
            uVar12 = uVar11 * ((uint)puVar13 ^ (uint)puVar13 >> 0xd);
            puVar16 = (uint *)(uVar12 ^ uVar12 >> 0xf);
            if (ppuVar17[7] == (uint *)0x0) {
              puVar13 = (uint *)((uint)puVar16 & (uint)ppuVar17[1]);
            }
            else {
              puVar13 = puVar16;
              if (unaff_r10 <= puVar16) {
                puVar13 = (uint *)((int)puVar16 - (int)unaff_r10 * ((uint)puVar16 / (uint)unaff_r10)
                                  );
              }
            }
            piVar14 = *(int **)((int)ppuVar17[2] + (int)puVar13 * 4);
            if ((piVar14 != (int *)0x0) && (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0)) {
              ppuVar17[3] = puVar15;
              do {
                puVar15 = (uint *)piVar14[1];
                if (puVar16 != puVar15) {
                  if (ppuVar17[7] == (uint *)0x0) {
                    do {
                      if ((puVar13 != (uint *)((uint)puVar15 & (uint)ppuVar17[1])) ||
                         (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c88676e;
                      puVar15 = (uint *)piVar14[1];
                    } while (puVar16 != puVar15);
                  }
                  else {
                    do {
                      if (unaff_r10 <= puVar15) {
                        puVar15 = (uint *)((int)puVar15 -
                                          (int)unaff_r10 * ((uint)puVar15 / (uint)unaff_r10));
                      }
                      if ((puVar13 != puVar15) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)
                         ) goto LAB_0c88676e;
                      puVar15 = (uint *)piVar14[1];
                    } while (puVar16 != puVar15);
                  }
                }
                bVar1 = *(byte *)(piVar14 + 2);
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  if ((uint *)piVar14[3] == puVar20) {
                    iVar5 = piVar14[4];
                    ppuVar17[4] = puVar20;
                    iVar5 = FUN_0c130b48(iVar5,pbVar9);
                    puVar20 = ppuVar17[4];
                    if (iVar5 == 0) {
LAB_0c8867d0:
                      puVar15 = ppuVar17[3];
                      ppuVar17[6] = (uint *)((uint)ppuVar17[6] | piVar14[5]);
                      goto LAB_0c886770;
                    }
                  }
                }
                else if (puVar20 == (uint *)(uint)(bVar1 >> 1)) {
                  if (puVar20 == (uint *)0x0) goto LAB_0c8867d0;
                  pbVar3 = pbVar9 + -1;
                  pbVar4 = (byte *)(piVar14 + 2);
                  while( true ) {
                    pbVar4 = pbVar4 + 1;
                    pbVar3 = pbVar3 + 1;
                    if (*pbVar4 != *pbVar3) break;
                    if ((byte *)((int)(piVar14 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar4)) ==
                        (byte *)0x0) goto LAB_0c8867d0;
                  }
                }
                piVar14 = (int *)*piVar14;
              } while (piVar14 != (int *)0x0);
LAB_0c88676e:
              puVar15 = ppuVar17[3];
            }
          }
LAB_0c886770:
          puVar20 = ppuVar17[5];
          puVar15 = puVar15 + 3;
        } while (puVar20 != puVar15);
        puVar15 = *ppuVar17;
        ppuVar19 = ppuVar17;
        if (puVar15 == (uint *)0x0) goto LAB_0c886796;
        do {
          while (puVar16 = puVar20 + -3, (int)((uint)(byte)*puVar16 << 0x1f) < 0) {
            FUN_0c688864(puVar20[-1],*puVar16 & 0xfffffffe);
            puVar20 = puVar16;
            if (puVar15 == puVar16) goto LAB_0c88678a;
          }
          puVar20 = puVar16;
        } while (puVar15 != puVar16);
LAB_0c88678a:
        puVar20 = ppuVar17[8];
        ppuVar18 = ppuVar17;
      }
      ppuVar18[9] = puVar15;
      FUN_0c688864(puVar20,(int)ppuVar18[10] - (int)puVar20);
      ppuVar19 = ppuVar18;
LAB_0c886796:
      if (-1 < (int)((uint)*(byte *)(ppuVar19 + 0xb) << 0x1f)) {
        return ppuVar19[6];
      }
      FUN_0c688864(ppuVar19[0xd],(uint)ppuVar19[0xb] & 0xfffffffe);
      return ppuVar19[6];
    }
    uVar12 = uVar11 + 0x10 & 0xfffffff0;
    puVar2 = (undefined1 *)FUN_0c689664(uVar12);
    *param_1 = uVar12 | 1;
    param_1[1] = uVar11;
    param_1[2] = (uint)puVar2;
  }
  func_0x0c4c7d80(puVar2,puVar20,uVar11 + 1);
  return param_1;
joined_r0x0c886970:
  if (iVar6 != 0) {
    FUN_0c15dc40(puVar20,0x2cc2b850);
  }
  if ((int)((uint)*(byte *)(piVar14 + 3) << 0x1f) < 0) {
    uVar12 = piVar14[4];
    iVar6 = piVar14[5];
  }
  else {
    iVar6 = (int)piVar14 + 0xd;
    uVar12 = (uint)(*(byte *)(piVar14 + 3) >> 1);
  }
  FUN_0c15d1c0(puVar20,iVar6,uVar12);
  iVar6 = 1;
LAB_0c886946:
  iVar5 = iVar5 + -1;
  uVar11 = uVar11 * 2;
  if ((iVar5 == 0) || (uVar7 = unaff_r9[1], uVar7 == 0)) {
    uVar11 = puVar20[1];
    uVar12 = puVar20[2];
    *unaff_r10 = *puVar20;
    unaff_r10[1] = uVar11;
    unaff_r10[2] = uVar12;
    return unaff_r10;
  }
  in_r12 = uVar7 - 1;
  uVar12 = uVar7 & in_r12;
  if (uVar12 != 0) {
    uVar10 = uVar11;
    if (uVar7 <= uVar11) {
      uVar10 = uVar11 - uVar7 * (uVar11 / uVar7);
    }
    goto LAB_0c8868f0;
  }
  goto LAB_0c8868ec;
}


