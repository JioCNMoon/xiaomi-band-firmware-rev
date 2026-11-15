//  @ 0xc3af0f4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c3aef90) */
/* WARNING: Removing unreachable block (ram,0x0c3aefbc) */
/* WARNING: Removing unreachable block (ram,0x0c3af008) */
/* WARNING: Removing unreachable block (ram,0x0c3af00c) */
/* WARNING: Removing unreachable block (ram,0x0c3af010) */
/* WARNING: Removing unreachable block (ram,0x0c3af014) */
/* WARNING: Removing unreachable block (ram,0x0c3aefc8) */
/* WARNING: Removing unreachable block (ram,0x0c3aefcc) */
/* WARNING: Removing unreachable block (ram,0x0c3aefd6) */
/* WARNING: Removing unreachable block (ram,0x0c3aefe0) */
/* WARNING: Removing unreachable block (ram,0x0c3aefe6) */
/* WARNING: Removing unreachable block (ram,0x0c3af07a) */
/* WARNING: Removing unreachable block (ram,0x0c3af07e) */
/* WARNING: Removing unreachable block (ram,0x0c3af082) */
/* WARNING: Removing unreachable block (ram,0x0c3af086) */
/* WARNING: Removing unreachable block (ram,0x0c3aeff0) */
/* WARNING: Removing unreachable block (ram,0x0c3aeff2) */
/* WARNING: Removing unreachable block (ram,0x0c3aeff6) */
/* WARNING: Removing unreachable block (ram,0x0c3af016) */
/* WARNING: Removing unreachable block (ram,0x0c3af004) */
/* WARNING: Removing unreachable block (ram,0x0c3af018) */
/* WARNING: Removing unreachable block (ram,0x0c3af022) */
/* WARNING: Removing unreachable block (ram,0x0c3af026) */
/* WARNING: Removing unreachable block (ram,0x0c3af02a) */
/* WARNING: Removing unreachable block (ram,0x0c3af02e) */
/* WARNING: Removing unreachable block (ram,0x0c3af05a) */
/* WARNING: Removing unreachable block (ram,0x0c3af034) */
/* WARNING: Removing unreachable block (ram,0x0c3af036) */
/* WARNING: Removing unreachable block (ram,0x0c3af05e) */
/* WARNING: Removing unreachable block (ram,0x0c3af038) */
/* WARNING: Removing unreachable block (ram,0x0c3af03c) */
/* WARNING: Removing unreachable block (ram,0x0c3af062) */
/* WARNING: Removing unreachable block (ram,0x0c3af042) */
/* WARNING: Removing unreachable block (ram,0x0c3af046) */
/* WARNING: Removing unreachable block (ram,0x0c3af04a) */
/* WARNING: Removing unreachable block (ram,0x0c3af056) */
/* WARNING: Removing unreachable block (ram,0x0c3af074) */
/* WARNING: Removing unreachable block (ram,0x0c3af088) */
/* WARNING: Removing unreachable block (ram,0x0c3af0ae) */
/* WARNING: Removing unreachable block (ram,0x0c3af0b4) */
/* WARNING: Removing unreachable block (ram,0x0c3af136) */
/* WARNING: Removing unreachable block (ram,0x0c3af0be) */
/* WARNING: Removing unreachable block (ram,0x0c3af0c8) */
/* WARNING: Removing unreachable block (ram,0x0c3af0ca) */
/* WARNING: Removing unreachable block (ram,0x0c3af0cc) */
/* WARNING: Removing unreachable block (ram,0x0c3af0e8) */
/* WARNING: Removing unreachable block (ram,0x0c3af0ea) */
/* WARNING: Removing unreachable block (ram,0x0c3af0f0) */

void FUN_0c3af0f4(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  int *piVar10;
  byte *pbVar11;
  int unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  uVar13 = param_4 - 1;
  if ((param_4 & uVar13) == 0) {
    param_3 = param_3 & uVar13;
  }
  else if (param_4 <= param_3) {
    param_3 = param_3 - param_4 * (param_3 / param_4);
  }
  piVar5 = *(int **)(*unaff_r6 + param_3 * 4);
  if (piVar5 == (int *)0x0) {
    *unaff_r5 = unaff_r6[2];
    unaff_r6[2] = (int)unaff_r5;
    *(undefined4 *)(*unaff_r6 + param_3 * 4) = 0x200d61bc;
    if (*unaff_r5 != 0) {
      uVar7 = *(uint *)(*unaff_r5 + 4);
      if ((param_4 & uVar13) == 0) {
        uVar7 = uVar7 & uVar13;
      }
      else if (param_4 <= uVar7) {
        uVar7 = uVar7 - param_4 * (uVar7 / param_4);
      }
      *(int **)(*unaff_r6 + uVar7 * 4) = unaff_r5;
    }
  }
  else {
    *unaff_r5 = *piVar5;
    *piVar5 = (int)unaff_r5;
  }
  unaff_r6[3] = unaff_r6[3] + 1;
  pbVar11 = (byte *)(unaff_r4 + 0x14);
  if (*(int *)(unaff_r7 + 0x1c) != 0) {
    pbVar11 = (byte *)(unaff_r7 + 100);
  }
  func_0x0c434d1e(*(int *)(unaff_r7 + 0x1c));
  do {
    if (pbVar11 == (byte *)(unaff_r7 + 100)) {
      func_0x0c0761d8(unaff_r7 + 0x50);
      func_0x0c0761d8(unaff_r7 + 0x44);
      func_0x0c07813e(unaff_r7 + 0x50,0x200d64dc);
      func_0x0c380c06(unaff_r7 + 0x50,0x200d6344,0x200d5980);
      func_0x0c0761d8(unaff_r7 + 0x50);
      func_0x0c07813e(unaff_r7 + 0x50,0x200d64dc);
      func_0x0c380ec0(unaff_r7 + 0x50,0x200d63a8,0x200d59a0);
      func_0x0c0761d8(unaff_r7 + 0x50);
      func_0x0c07813e(unaff_r7 + 0x50,0x200d64dc);
      func_0x0c380ec0(unaff_r7 + 0x50,0x200d61b4,0x200d59a0);
      func_0x0c0761d8(unaff_r7 + 0x50);
      return;
    }
    uVar7 = func_0x0c434d3e(pbVar11);
    uVar13 = uRam200d61b8;
    if (uRam200d61b8 != 0) {
      uVar12 = uRam200d61b8 - 1;
      uVar9 = uRam200d61b8 & uVar12;
      *(uint *)(unaff_r7 + 0x1c) = uVar9;
      if (uVar9 == 0) {
        uVar9 = uVar7 & uVar12;
LAB_0c3af180:
        *(uint *)(unaff_r7 + 0x18) = uVar9;
      }
      else {
        if (uVar13 <= uVar7) {
          uVar9 = uVar7 - uVar13 * (uVar7 / uVar13);
          goto LAB_0c3af180;
        }
        *(uint *)(unaff_r7 + 0x18) = uVar7;
      }
      piVar5 = *(int **)(iRam200d61b4 + *(int *)(unaff_r7 + 0x18) * 4);
      if (piVar5 != (int *)0x0) {
        for (piVar5 = (int *)*piVar5; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
          uVar9 = piVar5[1];
          if (uVar7 != uVar9) {
            if (*(int *)(unaff_r7 + 0x1c) == 0) {
              uVar9 = uVar9 & uVar12;
            }
            else if (uVar13 <= uVar9) {
              uVar9 = uVar9 - uVar13 * (uVar9 / uVar13);
            }
            if (*(uint *)(unaff_r7 + 0x18) != uVar9) break;
          }
          bVar1 = *(byte *)(piVar5 + 2);
          if ((bVar1 & 1) == 0) {
            uVar9 = (uint)(bVar1 >> 1);
          }
          else {
            uVar9 = piVar5[3];
          }
          bVar2 = *pbVar11;
          if ((bVar2 & 1) == 0) {
            uVar14 = (uint)(bVar2 >> 1);
          }
          else {
            uVar14 = *(uint *)(pbVar11 + 4);
          }
          if (uVar9 == uVar14) {
            if ((bVar1 & 1) == 0) {
              pbVar3 = (byte *)((int)piVar5 + 9);
            }
            else {
              pbVar3 = (byte *)piVar5[4];
            }
            pbVar6 = pbVar11 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar6 = *(byte **)(pbVar11 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar6 = pbVar6 + -1;
              pbVar8 = pbVar3 + uVar9;
              while( true ) {
                if (pbVar3 == pbVar8) goto LAB_0c3af228;
                pbVar6 = pbVar6 + 1;
                if (*pbVar3 != *pbVar6) break;
                pbVar3 = pbVar3 + 1;
              }
            }
            else {
              iVar4 = func_0x0c06ee02();
              if (iVar4 == 0) goto LAB_0c3af228;
            }
          }
        }
      }
    }
    piVar5 = (int *)func_0x0c4916d8(0x1c);
    if (piVar5 + 2 != (int *)0x0) {
      func_0x0c47257c(piVar5 + 2,pbVar11);
    }
    *piVar5 = 0;
    fVar16 = fRam200d61c4;
    fVar15 = (float)(iRam200d61c0 + 1);
    fVar17 = (float)uVar13 * fRam200d61c4;
    piVar5[1] = uVar7;
    if ((fVar15 != fVar17 && fVar15 < fVar17 == (NAN(fVar15) || NAN(fVar17))) || (uVar13 == 0)) {
      if (uVar13 < 3) {
        uVar9 = 0;
      }
      else if ((uVar13 - 1 & uVar13) == 0) {
        uVar9 = 1;
      }
      else {
        uVar9 = 0;
      }
      uVar9 = (uVar9 ^ 1) + uVar13 * 2;
      fVar16 = (float)func_0x0c488238(fVar15 / fVar16);
      uVar13 = (uint)(0.0 < fVar16) * (int)fVar16;
      if (uVar13 < uVar9) {
        uVar13 = uVar9;
      }
      func_0x0c34ff16(0x200d61b4,uVar13);
      uVar13 = uRam200d61b8;
      if ((uRam200d61b8 & uRam200d61b8 - 1) == 0) {
        uVar7 = uRam200d61b8 - 1 & uVar7;
      }
      else {
        if (uVar7 < uRam200d61b8) {
          *(uint *)(unaff_r7 + 0x18) = uVar7;
          goto LAB_0c3af340;
        }
        uVar7 = uVar7 - uRam200d61b8 * (uVar7 / uRam200d61b8);
      }
      *(uint *)(unaff_r7 + 0x18) = uVar7;
    }
LAB_0c3af340:
    iVar4 = iRam200d61b4;
    piVar10 = *(int **)(iRam200d61b4 + *(int *)(unaff_r7 + 0x18) * 4);
    if (piVar10 == (int *)0x0) {
      *piVar5 = (int)piRam200d61bc;
      piRam200d61bc = piVar5;
      *(undefined4 *)(iVar4 + *(int *)(unaff_r7 + 0x18) * 4) = 0x200d61bc;
      if (*piVar5 != 0) {
        uVar7 = *(uint *)(*piVar5 + 4);
        if ((uVar13 & uVar13 - 1) == 0) {
          uVar7 = uVar7 & uVar13 - 1;
        }
        else if (uVar13 <= uVar7) {
          uVar7 = uVar7 - uVar13 * (uVar7 / uVar13);
        }
        *(int **)(iRam200d61b4 + uVar7 * 4) = piVar5;
      }
    }
    else {
      *piVar5 = *piVar10;
      *piVar10 = (int)piVar5;
    }
    iRam200d61c0 = iRam200d61c0 + 1;
LAB_0c3af228:
    pbVar11 = pbVar11 + 0x14;
  } while( true );
}


