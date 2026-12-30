// FUN_0c886624 @ 0xc886624  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c886624(uint *param_1)

{
  byte bVar1;
  uint *puVar2;
  byte *pbVar3;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  uint unaff_r5;
  uint *unaff_r8;
  uint uVar17;
  int *unaff_r9;
  uint *unaff_r10;
  uint in_r12;
  bool bVar18;
  char cVar19;
  uint *puStack_48;
  uint *puStack_40;
  uint *puStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  byte *pbVar4;
  
  uVar12 = (uint)(byte)*param_1;
  if ((int)(uVar12 << 0x1f) < 0) {
    uVar8 = param_1[1];
    uVar9 = param_1[2];
    if (uVar8 < 0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar8 << 1));
      uVar12 = (int)&uStack_34 + 1;
    }
    else {
      cVar19 = uVar8 == 0xffffffef;
      if (0xffffffef < uVar8) {
        uVar8 = 0xc886897;
        iVar6 = heapcheck();
        if (cVar19 != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        do {
          uVar17 = unaff_r5 & in_r12;
LAB_0c8868f0:
          piVar11 = *(int **)(*unaff_r9 + uVar17 * 4);
          if ((piVar11 != (int *)0x0) && (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0)) {
            if (uVar8 == 0) {
              do {
                if (unaff_r5 == piVar11[1]) {
                  if (piVar11[2] == unaff_r5) {
                    if (iVar6 == 0) goto LAB_0c88692c;
                    goto LAB_0c886972;
                  }
                }
                else if (uVar17 != (in_r12 & piVar11[1])) break;
                piVar11 = (int *)*piVar11;
              } while (piVar11 != (int *)0x0);
            }
            else {
              do {
                uVar8 = piVar11[1];
                if (unaff_r5 == uVar8) {
                  if (piVar11[2] != unaff_r5) goto LAB_0c886916;
                  if (iVar6 != 0) {
LAB_0c886972:
                    FUN_0c15dc40();
                  }
LAB_0c88692c:
                  FUN_0c15d1c0();
                  iVar6 = 1;
                  break;
                }
                if (uVar8 < uVar12) {
                  if (uVar17 == uVar8) goto LAB_0c886916;
                  break;
                }
                if (uVar17 != uVar8 - uVar12 * (uVar8 / uVar12)) break;
LAB_0c886916:
                piVar11 = (int *)*piVar11;
              } while (piVar11 != (int *)0x0);
            }
          }
          uVar9 = uVar9 - 1;
          unaff_r5 = unaff_r5 * 2;
          if ((uVar9 == 0) || (uVar12 = unaff_r9[1], uVar12 == 0)) {
            uVar12 = unaff_r8[1];
            uVar8 = unaff_r8[2];
            *unaff_r10 = *unaff_r8;
            unaff_r10[1] = uVar12;
            unaff_r10[2] = uVar8;
            return unaff_r10;
          }
          in_r12 = uVar12 - 1;
          uVar8 = uVar12 & in_r12;
        } while (uVar8 == 0);
        uVar17 = unaff_r5;
        if (uVar12 <= unaff_r5) {
          uVar17 = unaff_r5 - uVar12 * (unaff_r5 / uVar12);
        }
        goto LAB_0c8868f0;
      }
      uVar17 = uVar8 + 0x10 & 0xfffffff0;
      uVar12 = FUN_0c689664(uVar17);
      uStack_34 = uVar17 | 1;
      uStack_30 = uVar8;
      uStack_2c = uVar12;
    }
    func_0x0c4c7d80(uVar12,uVar9,uVar8 + 1);
  }
  else {
    uStack_34 = *param_1;
    uStack_30 = param_1[1];
    uStack_2c = param_1[2];
  }
  puStack_40 = (uint *)0x0;
  puStack_3c = (uint *)0x0;
  iStack_38 = 0;
  FUN_0c96594c(&uStack_34,&puStack_40,0x2c,1);
  puVar16 = puStack_3c;
  puVar2 = puStack_40;
  uVar12 = uRam2013d12c;
  iVar6 = iRam2013d128;
  puStack_48 = puStack_3c;
  if (puStack_3c == puStack_40) {
    if (puStack_3c == (uint *)0x0) goto LAB_0c886796;
    puStack_48 = (uint *)0x0;
  }
  else {
    puStack_48 = (uint *)0x0;
    uVar8 = uRam2013d12c - 1;
    uVar9 = uRam2013d12c & uVar8;
    puVar13 = puStack_40;
    do {
      bVar1 = (byte)*puVar13;
      bVar18 = (bVar1 & 1) == 0;
      if (bVar18) {
        bVar1 = bVar1 >> 1;
      }
      uVar17 = (uint)bVar1;
      if (bVar18) {
        pbVar7 = (byte *)((int)puVar13 + 1);
      }
      else {
        uVar17 = puVar13[1];
        pbVar7 = (byte *)puVar13[2];
      }
      uVar15 = uVar17;
      uVar10 = uVar17;
      pbVar4 = pbVar7;
      if (3 < uVar17) {
        do {
          pbVar3 = pbVar4 + 4;
          uVar10 = uVar10 * 0x5bd1e995 ^
                   (*(int *)pbVar4 * 0x5bd1e995 ^ (uint)(*(int *)pbVar4 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          pbVar4 = pbVar3;
        } while (pbVar3 != pbVar7 + (uVar17 - 4 & 0xfffffffc) + 4);
        uVar15 = uVar17 & 3;
        pbVar4 = pbVar7 + (uVar17 - 4 & 0xfffffffc) + 4;
      }
      if (uVar15 == 2) {
LAB_0c8867e6:
        uVar10 = uVar10 ^ (uint)pbVar4[1] << 8;
LAB_0c8866e2:
        uVar10 = (uVar10 ^ *pbVar4) * 0x5bd1e995;
      }
      else {
        if (uVar15 == 3) {
          uVar10 = uVar10 ^ (uint)pbVar4[2] << 0x10;
          goto LAB_0c8867e6;
        }
        if (uVar15 == 1) goto LAB_0c8866e2;
      }
      if (uVar12 != 0) {
        uVar15 = (uVar10 ^ uVar10 >> 0xd) * 0x5bd1e995;
        uVar15 = uVar15 ^ uVar15 >> 0xf;
        if (uVar9 == 0) {
          uVar10 = uVar15 & uVar8;
        }
        else {
          uVar10 = uVar15;
          if (uVar12 <= uVar15) {
            uVar10 = uVar15 - uVar12 * (uVar15 / uVar12);
          }
        }
        piVar11 = *(int **)(iVar6 + uVar10 * 4);
        if (piVar11 != (int *)0x0) {
          for (piVar11 = (int *)*piVar11; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
            uVar14 = piVar11[1];
            if (uVar15 != uVar14) {
              if (uVar9 == 0) {
                do {
                  if ((uVar10 != (uVar14 & uVar8)) ||
                     (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0)) goto LAB_0c886770;
                  uVar14 = piVar11[1];
                } while (uVar15 != uVar14);
              }
              else {
                do {
                  if (uVar12 <= uVar14) {
                    uVar14 = uVar14 - uVar12 * (uVar14 / uVar12);
                  }
                  if ((uVar10 != uVar14) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
                  goto LAB_0c886770;
                  uVar14 = piVar11[1];
                } while (uVar15 != uVar14);
              }
            }
            bVar1 = *(byte *)(piVar11 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar11[3] == uVar17) && (iVar5 = FUN_0c130b48(piVar11[4],pbVar7), iVar5 == 0)) {
LAB_0c8867d0:
                puStack_48 = (uint *)((uint)puStack_48 | piVar11[5]);
                break;
              }
            }
            else if (uVar17 == bVar1 >> 1) {
              if (uVar17 == 0) goto LAB_0c8867d0;
              pbVar3 = pbVar7 + -1;
              pbVar4 = (byte *)(piVar11 + 2);
              while( true ) {
                pbVar4 = pbVar4 + 1;
                pbVar3 = pbVar3 + 1;
                if (*pbVar4 != *pbVar3) break;
                if ((byte *)((int)(piVar11 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar4)) == (byte *)0x0
                   ) goto LAB_0c8867d0;
              }
            }
          }
        }
      }
LAB_0c886770:
      puVar13 = puVar13 + 3;
    } while (puVar16 != puVar13);
    if (puVar2 == (uint *)0x0) goto LAB_0c886796;
    do {
      while (puVar13 = puVar16 + -3, -1 < (int)((uint)(byte)*puVar13 << 0x1f)) {
        puVar16 = puVar13;
        if (puVar2 == puVar13) goto LAB_0c88678c;
      }
      FUN_0c688864(puVar16[-1],*puVar13 & 0xfffffffe);
      puVar16 = puVar13;
    } while (puVar2 != puVar13);
  }
LAB_0c88678c:
  puStack_3c = puVar2;
  FUN_0c688864(puStack_40,iStack_38 - (int)puStack_40);
LAB_0c886796:
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c688864(uStack_2c,uStack_34 & 0xfffffffe);
    return puStack_48;
  }
  return puStack_48;
}


