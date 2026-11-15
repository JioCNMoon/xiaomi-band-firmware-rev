//  @ 0xc3b96bc  (thumb)

void FUN_0c3b96bc(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  byte *pbVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  byte *unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r9;
  int *unaff_r10;
  uint uVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  do {
    piVar8 = *(int **)(param_3 + unaff_r6 * 4);
    if (piVar8 == (int *)0x0) {
      iVar9 = unaff_r9[2];
      unaff_r9[2] = (int)unaff_r10;
      *unaff_r10 = iVar9;
      *(undefined4 *)(param_3 + unaff_r6 * 4) = 0x200d60b4;
      if (*unaff_r10 != 0) {
        uVar10 = *(uint *)(*unaff_r10 + 4);
        if ((unaff_r5 & unaff_r5 - 1) == 0) {
          uVar10 = uVar10 & unaff_r5 - 1;
        }
        else if (unaff_r5 <= uVar10) {
          uVar10 = uVar10 - unaff_r5 * (uVar10 / unaff_r5);
        }
        *(int **)(*unaff_r9 + uVar10 * 4) = unaff_r10;
      }
    }
    else {
      *unaff_r10 = *piVar8;
      *piVar8 = (int)unaff_r10;
    }
    unaff_r9[3] = unaff_r9[3] + 1;
LAB_0c3b95ec:
    pbVar11 = unaff_r4;
    unaff_r4 = pbVar11 + 0x10;
    pbVar7 = (byte *)(unaff_r7 + 0x928);
    if (unaff_r4 == pbVar7) {
      do {
        pbVar7 = pbVar7 + -0x10;
        func_0x0c0761d8(pbVar7);
      } while (pbVar7 != (byte *)(unaff_r7 + 0x18));
      return;
    }
    uVar10 = func_0x0c434d3e(unaff_r4);
    unaff_r5 = unaff_r9[1];
    if (unaff_r5 != 0) {
      uVar12 = unaff_r5 - 1;
      *(uint *)(unaff_r7 + 0x14) = unaff_r5 & uVar12;
      if ((unaff_r5 & uVar12) == 0) {
        unaff_r6 = uVar10 & uVar12;
      }
      else {
        unaff_r6 = uVar10;
        if (unaff_r5 <= uVar10) {
          unaff_r6 = uVar10 - unaff_r5 * (uVar10 / unaff_r5);
        }
      }
      piVar8 = *(int **)(*unaff_r9 + unaff_r6 * 4);
      if (piVar8 != (int *)0x0) {
        piVar8 = (int *)*piVar8;
        *(byte **)(unaff_r7 + 0x10) = pbVar11 + 0x11;
        do {
          if (piVar8 == (int *)0x0) break;
          uVar5 = piVar8[1];
          if (uVar10 != uVar5) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              uVar5 = uVar5 & uVar12;
            }
            else if (unaff_r5 <= uVar5) {
              uVar5 = uVar5 - unaff_r5 * (uVar5 / unaff_r5);
            }
            if (unaff_r6 != uVar5) break;
          }
          bVar1 = *(byte *)(piVar8 + 2);
          if ((bVar1 & 1) == 0) {
            uVar5 = (uint)(bVar1 >> 1);
          }
          else {
            uVar5 = piVar8[3];
          }
          bVar2 = *unaff_r4;
          if ((bVar2 & 1) == 0) {
            uVar13 = (uint)(bVar2 >> 1);
          }
          else {
            uVar13 = *(uint *)(pbVar11 + 0x14);
          }
          if (uVar5 == uVar13) {
            if ((bVar1 & 1) == 0) {
              pcVar3 = (char *)((int)piVar8 + 9);
            }
            else {
              pcVar3 = (char *)piVar8[4];
            }
            if ((bVar2 & 1) == 0) {
              iVar9 = *(int *)(unaff_r7 + 0x10);
            }
            else {
              iVar9 = *(int *)(pbVar11 + 0x18);
            }
            if ((bVar1 & 1) == 0) {
              pcVar4 = (char *)(iVar9 + -1);
              pcVar6 = pcVar3 + uVar5;
              while( true ) {
                if (pcVar3 == pcVar6) goto LAB_0c3b95ec;
                pcVar4 = pcVar4 + 1;
                if (*pcVar3 != *pcVar4) break;
                pcVar3 = pcVar3 + 1;
              }
            }
            else {
              iVar9 = func_0x0c06ee02();
              if (iVar9 == 0) goto LAB_0c3b95ec;
            }
          }
          piVar8 = (int *)*piVar8;
        } while( true );
      }
    }
    unaff_r10 = (int *)func_0x0c4916d8(0x18);
    if (unaff_r10 + 2 != (int *)0x0) {
      func_0x0c07813e(unaff_r10 + 2,unaff_r4);
      unaff_r10[5] = *(int *)(pbVar11 + 0x1c);
    }
    *unaff_r10 = 0;
    fVar15 = (float)unaff_r9[4];
    fVar14 = (float)(unaff_r9[3] + 1);
    fVar16 = (float)unaff_r5 * fVar15;
    unaff_r10[1] = uVar10;
    if ((fVar14 != fVar16 && fVar14 < fVar16 == (NAN(fVar14) || NAN(fVar16))) || (unaff_r5 == 0)) {
      func_0x0c488238(fVar14 / fVar15);
      func_0x0c34ff16();
      unaff_r5 = unaff_r9[1];
      if ((unaff_r5 & unaff_r5 - 1) == 0) {
        unaff_r6 = uVar10 & unaff_r5 - 1;
      }
      else {
        unaff_r6 = uVar10;
        if (unaff_r5 <= uVar10) {
          unaff_r6 = uVar10 - unaff_r5 * (uVar10 / unaff_r5);
        }
      }
    }
    param_3 = *unaff_r9;
  } while( true );
}


