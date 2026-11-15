//  @ 0xc381c44  (thumb)

void FUN_0c381c44(undefined4 param_1)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int *piVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  byte *pbVar12;
  byte *unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  do {
    piVar4 = (int *)func_0x0c4916d8(param_1);
    if (piVar4 + 2 != (int *)0x0) {
      func_0x0c47257c(piVar4 + 2,unaff_r4);
    }
    *piVar4 = 0;
    fVar15 = (float)unaff_r8[4];
    fVar14 = (float)(unaff_r8[3] + 1);
    fVar16 = (float)unaff_r5 * fVar15;
    piVar4[1] = unaff_r6;
    if ((fVar14 != fVar16 && fVar14 < fVar16 == (NAN(fVar14) || NAN(fVar16))) || (unaff_r5 == 0)) {
      func_0x0c488238(fVar14 / fVar15);
      func_0x0c34ff16();
      unaff_r5 = unaff_r8[1];
      if ((unaff_r5 & unaff_r5 - 1) == 0) {
        uVar9 = unaff_r5 - 1 & unaff_r6;
      }
      else {
        if (unaff_r6 < unaff_r5) {
          *(uint *)(unaff_r7 + 0x14) = unaff_r6;
          goto LAB_0c381cca;
        }
        uVar9 = unaff_r6 - unaff_r5 * (unaff_r6 / unaff_r5);
      }
      *(uint *)(unaff_r7 + 0x14) = uVar9;
    }
LAB_0c381cca:
    iVar7 = *unaff_r8;
    piVar10 = *(int **)(iVar7 + *(int *)(unaff_r7 + 0x14) * 4);
    if (piVar10 == (int *)0x0) {
      *piVar4 = unaff_r8[2];
      iVar11 = *(int *)(unaff_r7 + 0x14);
      unaff_r8[2] = (int)piVar4;
      *(undefined4 *)(iVar7 + iVar11 * 4) = 0x200d5be4;
      if (*piVar4 != 0) {
        uVar9 = *(uint *)(*piVar4 + 4);
        if ((unaff_r5 & unaff_r5 - 1) == 0) {
          uVar9 = uVar9 & unaff_r5 - 1;
        }
        else if (unaff_r5 <= uVar9) {
          uVar9 = uVar9 - unaff_r5 * (uVar9 / unaff_r5);
        }
        *(int **)(*unaff_r8 + uVar9 * 4) = piVar4;
      }
    }
    else {
      *piVar4 = *piVar10;
      *piVar10 = (int)piVar4;
    }
    unaff_r8[3] = unaff_r8[3] + 1;
LAB_0c381bc4:
    pbVar12 = unaff_r4;
    unaff_r4 = pbVar12 + 0x14;
    if (unaff_r4 == (byte *)(unaff_r7 + 0x68)) {
      do {
        unaff_r4 = unaff_r4 + -0x14;
        func_0x0c0761d8(unaff_r4);
      } while (unaff_r4 != (byte *)(unaff_r7 + 0x18));
      func_0x0c07813e(unaff_r4,0x200d5ad0);
      FUN_0c380c06(unaff_r4,0x200d5b18,0x200d5980);
      func_0x0c0761d8(unaff_r4);
      func_0x0c07813e(unaff_r4,0x200d5ad0);
      FUN_0c380c06(unaff_r4,0x200d5ba0,0x200d5980);
      func_0x0c0761d8(unaff_r4);
      func_0x0c07813e(unaff_r4,0x200d5ad0);
      FUN_0c380ec0(unaff_r4,0x200d5bdc,0x200d59a0);
      func_0x0c0761d8(unaff_r4);
      return;
    }
    unaff_r6 = func_0x0c434d3e(unaff_r4);
    unaff_r5 = unaff_r8[1];
    if (unaff_r5 != 0) {
      uVar9 = unaff_r5 - 1;
      *(uint *)(unaff_r7 + 0x10) = unaff_r5 & uVar9;
      if ((unaff_r5 & uVar9) == 0) {
        uVar8 = unaff_r6 & uVar9;
LAB_0c381b16:
        *(uint *)(unaff_r7 + 0x14) = uVar8;
      }
      else {
        if (unaff_r5 <= unaff_r6) {
          uVar8 = unaff_r6 - unaff_r5 * (unaff_r6 / unaff_r5);
          goto LAB_0c381b16;
        }
        *(uint *)(unaff_r7 + 0x14) = unaff_r6;
      }
      piVar4 = *(int **)(*unaff_r8 + *(int *)(unaff_r7 + 0x14) * 4);
      if (piVar4 != (int *)0x0) {
        piVar4 = (int *)*piVar4;
        do {
          if (piVar4 == (int *)0x0) break;
          uVar8 = piVar4[1];
          if (unaff_r6 != uVar8) {
            if (*(int *)(unaff_r7 + 0x10) == 0) {
              uVar8 = uVar8 & uVar9;
            }
            else if (unaff_r5 <= uVar8) {
              uVar8 = uVar8 - unaff_r5 * (uVar8 / unaff_r5);
            }
            if (*(uint *)(unaff_r7 + 0x14) != uVar8) break;
          }
          bVar1 = *(byte *)(piVar4 + 2);
          if ((bVar1 & 1) == 0) {
            uVar8 = (uint)(bVar1 >> 1);
          }
          else {
            uVar8 = piVar4[3];
          }
          bVar2 = *unaff_r4;
          if ((bVar2 & 1) == 0) {
            uVar13 = (uint)(bVar2 >> 1);
          }
          else {
            uVar13 = *(uint *)(pbVar12 + 0x18);
          }
          if (uVar8 == uVar13) {
            if ((bVar1 & 1) == 0) {
              pbVar3 = (byte *)((int)piVar4 + 9);
            }
            else {
              pbVar3 = (byte *)piVar4[4];
            }
            pbVar5 = pbVar12 + 0x15;
            if ((bVar2 & 1) != 0) {
              pbVar5 = *(byte **)(pbVar12 + 0x1c);
            }
            if ((bVar1 & 1) == 0) {
              pbVar5 = pbVar5 + -1;
              pbVar6 = pbVar3 + uVar8;
              while( true ) {
                if (pbVar3 == pbVar6) goto LAB_0c381bc4;
                pbVar5 = pbVar5 + 1;
                if (*pbVar3 != *pbVar5) break;
                pbVar3 = pbVar3 + 1;
              }
            }
            else {
              iVar7 = func_0x0c06ee02();
              if (iVar7 == 0) goto LAB_0c381bc4;
            }
          }
          piVar4 = (int *)*piVar4;
        } while( true );
      }
    }
    param_1 = 0x1c;
  } while( true );
}


