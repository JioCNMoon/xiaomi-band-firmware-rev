//  @ 0xc4657d8  (thumb)

void FUN_0c4657d8(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  byte *unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  do {
    *(int **)(unaff_r7 + 0x14) = param_4;
    func_0x0c47256a(param_1,unaff_r9);
    param_4 = *(int **)(unaff_r7 + 0x14);
    do {
      fVar12 = (float)unaff_r5[4];
      fVar11 = (float)(unaff_r5[3] + 1);
      fVar13 = (float)unaff_r4 * fVar12;
      *param_4 = unaff_r10;
      param_4[1] = unaff_r8;
      if ((fVar11 != fVar13 && fVar11 < fVar13 == (NAN(fVar11) || NAN(fVar13))) || (unaff_r4 == 0))
      {
        *(int **)(unaff_r7 + 0x14) = param_4;
        func_0x0c488238(fVar11 / fVar12);
        func_0x0c34ff16();
        unaff_r4 = unaff_r5[1];
        param_4 = *(int **)(unaff_r7 + 0x14);
        if ((unaff_r4 & unaff_r4 - 1) == 0) {
          unaff_r6 = unaff_r8 & unaff_r4 - 1;
        }
        else {
          unaff_r6 = unaff_r8;
          if (unaff_r4 <= unaff_r8) {
            unaff_r6 = unaff_r8 - unaff_r4 * (unaff_r8 / unaff_r4);
          }
        }
      }
      iVar5 = *unaff_r5;
      piVar7 = *(int **)(iVar5 + unaff_r6 * 4);
      if (piVar7 == (int *)0x0) {
        iVar8 = unaff_r5[2];
        unaff_r5[2] = (int)param_4;
        *param_4 = iVar8;
        *(undefined4 *)(iVar5 + unaff_r6 * 4) = *(undefined4 *)(unaff_r7 + 8);
        if (*param_4 != 0) {
          uVar9 = *(uint *)(*param_4 + 4);
          if ((unaff_r4 & unaff_r4 - 1) == 0) {
            uVar9 = uVar9 & unaff_r4 - 1;
          }
          else if (unaff_r4 <= uVar9) {
            uVar9 = uVar9 - unaff_r4 * (uVar9 / unaff_r4);
          }
          *(int **)(*unaff_r5 + uVar9 * 4) = param_4;
        }
      }
      else {
        *param_4 = *piVar7;
        *piVar7 = (int)param_4;
      }
      unaff_r5[3] = unaff_r5[3] + 1;
LAB_0c4657b4:
      unaff_r11 = (int *)*unaff_r11;
      if (unaff_r11 == (int *)0x0) {
        return;
      }
      unaff_r9 = (byte *)(unaff_r11 + 2);
      unaff_r8 = FUN_0c434d3e(unaff_r9);
      unaff_r4 = unaff_r5[1];
      if (unaff_r4 != 0) {
        *(uint *)(unaff_r7 + 0x14) = unaff_r4 - 1;
        uVar9 = unaff_r4 - 1 & unaff_r4;
        *(uint *)(unaff_r7 + 0x10) = uVar9;
        if (uVar9 == 0) {
          unaff_r6 = unaff_r8 & *(uint *)(unaff_r7 + 0x14);
        }
        else {
          unaff_r6 = unaff_r8;
          if (unaff_r4 <= unaff_r8) {
            unaff_r6 = unaff_r8 - unaff_r4 * (unaff_r8 / unaff_r4);
          }
        }
        piVar7 = *(int **)(*unaff_r5 + unaff_r6 * 4);
        if (piVar7 != (int *)0x0) {
          piVar7 = (int *)*piVar7;
          *(int *)(unaff_r7 + 0xc) = (int)unaff_r11 + 9;
          do {
            if (piVar7 == (int *)0x0) break;
            uVar9 = piVar7[1];
            if (unaff_r8 != uVar9) {
              if (*(int *)(unaff_r7 + 0x10) == 0) {
                uVar9 = uVar9 & *(uint *)(unaff_r7 + 0x14);
              }
              else if (unaff_r4 <= uVar9) {
                uVar9 = uVar9 - unaff_r4 * (uVar9 / unaff_r4);
              }
              if (unaff_r6 != uVar9) break;
            }
            bVar1 = *(byte *)(piVar7 + 2);
            if ((bVar1 & 1) == 0) {
              uVar9 = (uint)(bVar1 >> 1);
            }
            else {
              uVar9 = piVar7[3];
            }
            bVar2 = *unaff_r9;
            if ((bVar2 & 1) == 0) {
              uVar10 = (uint)(bVar2 >> 1);
            }
            else {
              uVar10 = unaff_r11[3];
            }
            if (uVar9 == uVar10) {
              if ((bVar1 & 1) == 0) {
                pcVar3 = (char *)((int)piVar7 + 9);
              }
              else {
                pcVar3 = (char *)piVar7[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar5 = *(int *)(unaff_r7 + 0xc);
              }
              else {
                iVar5 = unaff_r11[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar4 = (char *)(iVar5 + -1);
                pcVar6 = pcVar3 + uVar9;
                while( true ) {
                  if (pcVar3 == pcVar6) goto LAB_0c4657b4;
                  pcVar4 = pcVar4 + 1;
                  if (*pcVar3 != *pcVar4) break;
                  pcVar3 = pcVar3 + 1;
                }
              }
              else {
                *(int **)(unaff_r7 + 4) = piVar7;
                iVar5 = func_0x0c06ee02();
                piVar7 = *(int **)(unaff_r7 + 4);
                if (iVar5 == 0) goto LAB_0c4657b4;
              }
            }
            piVar7 = (int *)*piVar7;
          } while( true );
        }
      }
      param_4 = (int *)func_0x0c4916d8(0x18);
      param_1 = param_4 + 2;
    } while (param_1 == (int *)0x0);
  } while( true );
}


