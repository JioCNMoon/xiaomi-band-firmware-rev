//  @ 0xc39a14c  (thumb)

void FUN_0c39a14c(undefined4 param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int *piVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  uint unaff_r4;
  byte *pbVar12;
  byte *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  uint unaff_r10;
  byte *unaff_r11;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
code_r0x0c39a14c:
  if (unaff_r4 <= param_3) {
    param_3 = param_3 - unaff_r4 * (param_3 / unaff_r4);
  }
  do {
    if (*(uint *)(unaff_r7 + 0x14) != param_3) goto LAB_0c39a15a;
    do {
      bVar1 = *(byte *)(unaff_r9 + 2);
      if ((bVar1 & 1) == 0) {
        uVar6 = (uint)(bVar1 >> 1);
      }
      else {
        uVar6 = unaff_r9[3];
      }
      bVar2 = *unaff_r5;
      if ((bVar2 & 1) == 0) {
        uVar13 = (uint)(bVar2 >> 1);
      }
      else {
        uVar13 = *(uint *)(unaff_r5 + 4);
      }
      if (uVar6 == uVar13) {
        if ((bVar1 & 1) == 0) {
          pbVar3 = (byte *)((int)unaff_r9 + 9);
        }
        else {
          pbVar3 = (byte *)unaff_r9[4];
        }
        pbVar5 = unaff_r11;
        if ((bVar2 & 1) != 0) {
          pbVar5 = *(byte **)(unaff_r5 + 8);
        }
        pbVar12 = unaff_r5;
        if ((bVar1 & 1) == 0) {
          pbVar5 = pbVar5 + -1;
          pbVar7 = pbVar3 + uVar6;
          while( true ) {
            if (pbVar3 == pbVar7) goto LAB_0c39a0ca;
            pbVar5 = pbVar5 + 1;
            if (*pbVar3 != *pbVar5) break;
            pbVar3 = pbVar3 + 1;
          }
        }
        else {
          iVar8 = func_0x0c06ee02();
          if (iVar8 == 0) goto LAB_0c39a0ca;
        }
      }
      unaff_r9 = (int *)*unaff_r9;
      while (unaff_r9 == (int *)0x0) {
LAB_0c39a15a:
        do {
          do {
            piVar4 = (int *)func_0x0c4916d8(0x1c);
            if (piVar4 + 2 != (int *)0x0) {
              func_0x0c47257c(piVar4 + 2,unaff_r5);
            }
            *piVar4 = 0;
            fVar15 = (float)unaff_r8[4];
            fVar14 = (float)(unaff_r8[3] + 1);
            fVar16 = (float)unaff_r4 * fVar15;
            piVar4[1] = unaff_r6;
            if ((fVar14 != fVar16 && fVar14 < fVar16 == (NAN(fVar14) || NAN(fVar16))) ||
               (unaff_r4 == 0)) {
              func_0x0c488238(fVar14 / fVar15);
              func_0x0c34ff16();
              unaff_r4 = unaff_r8[1];
              if ((unaff_r4 & unaff_r4 - 1) == 0) {
                uVar6 = unaff_r4 - 1 & unaff_r6;
              }
              else {
                if (unaff_r6 < unaff_r4) {
                  *(uint *)(unaff_r7 + 0x14) = unaff_r6;
                  goto LAB_0c39a1e2;
                }
                uVar6 = unaff_r6 - unaff_r4 * (unaff_r6 / unaff_r4);
              }
              *(uint *)(unaff_r7 + 0x14) = uVar6;
            }
LAB_0c39a1e2:
            iVar8 = *unaff_r8;
            piVar10 = *(int **)(iVar8 + *(int *)(unaff_r7 + 0x14) * 4);
            if (piVar10 == (int *)0x0) {
              *piVar4 = unaff_r8[2];
              iVar11 = *(int *)(unaff_r7 + 0x14);
              unaff_r8[2] = (int)piVar4;
              *(undefined4 *)(iVar8 + iVar11 * 4) = 0x200d6088;
              if (*piVar4 != 0) {
                uVar6 = *(uint *)(*piVar4 + 4);
                if ((unaff_r4 & unaff_r4 - 1) == 0) {
                  uVar6 = uVar6 & unaff_r4 - 1;
                }
                else if (unaff_r4 <= uVar6) {
                  uVar6 = uVar6 - unaff_r4 * (uVar6 / unaff_r4);
                }
                *(int **)(*unaff_r8 + uVar6 * 4) = piVar4;
              }
            }
            else {
              *piVar4 = *piVar10;
              *piVar10 = (int)piVar4;
            }
            unaff_r8[3] = unaff_r8[3] + 1;
            pbVar12 = unaff_r5;
LAB_0c39a0ca:
            unaff_r5 = pbVar12 + 0x14;
            if (unaff_r5 == (byte *)(unaff_r7 + 0x40)) {
              func_0x0c0761d8(unaff_r7 + 0x2c);
              func_0x0c0761d8(unaff_r7 + 0x18);
              func_0x0c07813e(unaff_r7 + 0x18,0x200d5ee0);
              func_0x0c380c06(unaff_r7 + 0x18,0x200d5f40,0x200d5980);
              func_0x0c0761d8(unaff_r7 + 0x18);
              func_0x0c07813e(unaff_r7 + 0x18,0x200d5ee0);
              func_0x0c380c06(unaff_r7 + 0x18,0x200d6008,0x200d5980);
              func_0x0c0761d8(unaff_r7 + 0x18);
              func_0x0c07813e(unaff_r7 + 0x18,0x200d5ee0);
              func_0x0c380ec0(unaff_r7 + 0x18,0x200d6080,0x200d59a0);
              func_0x0c0761d8(unaff_r7 + 0x18);
              return;
            }
            unaff_r6 = func_0x0c434d3e(unaff_r5);
            unaff_r4 = unaff_r8[1];
          } while (unaff_r4 == 0);
          unaff_r10 = unaff_r4 - 1;
          *(uint *)(unaff_r7 + 0x10) = unaff_r4 & unaff_r10;
          if ((unaff_r4 & unaff_r10) == 0) {
            uVar6 = unaff_r6 & unaff_r10;
LAB_0c39a014:
            *(uint *)(unaff_r7 + 0x14) = uVar6;
          }
          else {
            if (unaff_r4 <= unaff_r6) {
              uVar6 = unaff_r6 - unaff_r4 * (unaff_r6 / unaff_r4);
              goto LAB_0c39a014;
            }
            *(uint *)(unaff_r7 + 0x14) = unaff_r6;
          }
          puVar9 = *(undefined4 **)(*unaff_r8 + *(int *)(unaff_r7 + 0x14) * 4);
        } while (puVar9 == (undefined4 *)0x0);
        unaff_r11 = pbVar12 + 0x15;
        unaff_r9 = (int *)*puVar9;
      }
      param_3 = unaff_r9[1];
    } while (unaff_r6 == param_3);
    if (*(int *)(unaff_r7 + 0x10) != 0) goto code_r0x0c39a14c;
    param_3 = param_3 & unaff_r10;
  } while( true );
}


