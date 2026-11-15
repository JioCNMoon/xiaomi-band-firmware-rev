/* npn @ 0xc21c276 */

void npn(uint *param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  undefined4 uVar9;
  uint *puVar10;
  uint unaff_r4;
  uint *puVar11;
  int iVar12;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  int unaff_r10;
  int unaff_r11;
  char cVar13;
  char cVar14;
  bool bVar15;
  undefined1 uVar16;
  undefined8 uVar17;
  
  cVar14 = (int)param_1 < 0;
  bVar15 = param_1 == (uint *)0x0;
  cVar13 = '\0';
  if (bVar15) {
    uVar17 = func_0x0c1241d4(uRam0c21c37c,0x374);
    iVar2 = (int)((ulonglong)uVar17 >> 0x20);
    iVar1 = (int)uVar17;
    if (bVar15 || cVar14 != cVar13) {
      cVar14 = SBORROW4(unaff_r4,0xb3);
      puVar11 = (uint *)((uint)param_1 & 0xffffffe8);
      if (puVar11 == (uint *)0x0) {
        cVar13 = (int)param_1 < 0;
        uVar16 = param_1 == (uint *)0x0;
        cVar14 = '\0';
        param_4 = param_1;
        if (!(bool)uVar16) {
          uVar5 = *(uint *)(iVar2 + 0x24);
          if (uVar5 != 0xffffffff) {
            cVar13 = (int)uVar5 < 0;
            uVar16 = uVar5 == 0;
            cVar14 = '\0';
            if ((bool)cVar13) goto code_r0x0c21c446;
            if (uVar5 < *(uint *)(iVar1 + 0x3c)) {
              iVar12 = *(int *)(iVar2 + 0xc);
              uVar5 = *(uint *)(iVar2 + 0x1c) & ~(uint)param_1;
              *(uint *)(iVar2 + 0x1c) = uVar5;
              if (uVar5 == 0) {
                **(int **)(iVar2 + 0x10) = iVar12;
                *(undefined4 *)(iVar12 + 4) = *(undefined4 *)(iVar2 + 0x10);
                *(int *)(iVar2 + 0xc) = iVar2 + 0xc;
                *(int *)(iVar2 + 0x10) = iVar2 + 0xc;
                *(undefined4 *)(iVar2 + 0x20) = 0;
                iVar2 = *(int *)(iVar2 + 0x24);
                puVar11 = *(uint **)(iVar1 + 0x38);
                iVar1 = iVar2 << 3;
                param_1 = (uint *)puVar11[iVar2 * 2];
                param_4 = (uint *)*param_1;
                if (puVar11 + iVar2 * 2 != param_1) goto code_r0x0c21c3e4;
              }
              else if (iVar12 == iVar2 + 0xc) {
                *(int *)(iVar2 + 0xc) = iVar1 + 0x30;
                piVar4 = *(int **)(iVar1 + 0x34);
                *(int **)(iVar2 + 0x10) = piVar4;
                *piVar4 = iVar12;
                *(int *)(iVar1 + 0x34) = iVar12;
                return;
              }
            }
          }
          return;
        }
      }
      else {
        uVar16 = 1;
        cVar13 = '\0';
        func_0x0c1241d4(uRam0c21c454,0x3b4);
      }
      func_0x0c1241d4(uRam0c21c454,0x3b5);
code_r0x0c21c43c:
      func_0x0c1241d4(uRam0c21c454,0x3ce);
      param_1 = param_4;
code_r0x0c21c446:
      iVar1 = 0xc21c453;
      uVar17 = func_0x0c1241d4(uRam0c21c454,0x3ba,puVar11);
      puVar6 = (uint *)((ulonglong)uVar17 >> 0x20);
      iVar2 = (int)uVar17;
      if (!(bool)uVar16 && cVar13 == cVar14) {
        do {
          param_4 = (uint *)*param_1;
code_r0x0c21c3e4:
          puVar6 = (uint *)((ulonglong)uVar17 >> 0x20);
          iVar2 = (int)uVar17;
          puVar10 = param_1 + -5;
          cVar14 = SBORROW4((int)puVar6,(int)puVar10);
          cVar13 = (int)puVar6 - (int)puVar10 < 0;
          uVar16 = puVar6 == puVar10;
          if ((bool)uVar16) {
            puVar11 = (uint *)param_1[1];
            *puVar11 = (uint)param_4;
            param_4[1] = param_1[1];
            if (*(int *)(iVar2 + 0x40) == 0) goto code_r0x0c21c43c;
            *(int *)(iVar2 + 0x40) = *(int *)(iVar2 + 0x40) + -1;
            puVar11 = *(uint **)(iVar2 + 0x38);
            iVar1 = puVar6[9] * 8;
            puVar6 = puVar11 + puVar6[9] * 2;
          }
          else {
            puVar6 = (uint *)((int)puVar11 + iVar1);
          }
          param_1 = param_4;
          if (param_4 == puVar6) {
            return;
          }
        } while( true );
      }
      puVar10 = (uint *)puVar6[9];
      if (puVar10 != (uint *)0xffffffff) {
        cVar14 = '\0';
        if ((int)puVar10 < 0) goto code_r0x0c21c512;
        if (puVar10 < *(uint **)(iVar2 + 0x3c)) {
          uVar5 = puVar6[7];
          puVar11 = (uint *)puVar6[3];
          puVar6[7] = uVar5 & 0xffffffe8;
          if ((uVar5 & 0xffffffe8) == 0) {
            *(uint **)puVar6[4] = puVar11;
            puVar11[1] = puVar6[4];
            puVar6[3] = (uint)(puVar6 + 3);
            puVar6[4] = (uint)(puVar6 + 3);
            puVar6[8] = 0;
            uVar5 = puVar6[9];
            puVar11 = *(uint **)(iVar2 + 0x38);
            iVar1 = uVar5 << 3;
            puVar7 = (uint *)puVar11[uVar5 * 2];
            puVar10 = (uint *)*puVar7;
            if (puVar11 + uVar5 * 2 != puVar7) {
              do {
                puVar6 = (uint *)((ulonglong)uVar17 >> 0x20);
                iVar2 = (int)uVar17;
                cVar14 = SBORROW4((int)puVar6,(int)(puVar7 + -5));
                if (puVar6 == puVar7 + -5) {
                  puVar11 = (uint *)puVar7[1];
                  *puVar11 = (uint)puVar10;
                  puVar10[1] = puVar7[1];
                  if (*(int *)(iVar2 + 0x40) != 0) {
                    *(int *)(iVar2 + 0x40) = *(int *)(iVar2 + 0x40) + -1;
                    puVar11 = *(uint **)(iVar2 + 0x38);
                    iVar1 = puVar6[9] * 8;
                    puVar8 = puVar11 + puVar6[9] * 2;
                    goto joined_r0x0c21c4aa;
                  }
                  func_0x0c1241d4(uRam0c21c520,0x3ce);
code_r0x0c21c512:
                  bVar15 = true;
                  cVar13 = '\0';
                  iVar1 = 0xc21c51f;
                  uVar17 = func_0x0c1241d4(uRam0c21c520,0x3ba);
                  iVar12 = (int)((ulonglong)uVar17 >> 0x20);
                  iVar2 = (int)uVar17;
                  puVar7 = puVar10;
                  if (bVar15 || cVar13 != cVar14) {
                    iVar1 = iVar12 + 4;
                    if (iVar1 == *(int *)(iVar12 + 4)) {
                      *(int *)(iVar12 + 4) = iVar2 + 0x28;
                      piVar4 = *(int **)(iVar2 + 0x2c);
                      *(int **)(iVar12 + 8) = piVar4;
                      *piVar4 = iVar1;
                      *(int *)(iVar2 + 0x2c) = iVar1;
                      return;
                    }
                    return;
                  }
                }
                else {
                  puVar8 = (uint *)((int)puVar11 + iVar1);
joined_r0x0c21c4aa:
                  puVar7 = puVar10;
                  if (puVar10 == puVar8) break;
                }
                puVar10 = (uint *)*puVar7;
              } while( true );
            }
          }
          else if (puVar11 == puVar6 + 3) {
            puVar6[3] = iVar2 + 0x30;
            puVar10 = *(uint **)(iVar2 + 0x34);
            puVar6[4] = (uint)puVar10;
            *puVar10 = (uint)puVar11;
            *(uint **)(iVar2 + 0x34) = puVar11;
          }
        }
      }
      uVar5 = puVar6[1];
      *(uint *)puVar6[2] = uVar5;
      *(uint *)(uVar5 + 4) = puVar6[2];
      if (puVar6[9] != 0xffffffff) {
        func_0x0c21d6d0();
        return;
      }
      return;
    }
  }
  else {
    do {
      *param_4 = (uint)param_4;
      param_4[1] = (uint)param_4;
      if (unaff_r4 < *(uint *)(unaff_r10 + 0x3c)) {
        iVar1 = *(int *)(*(int *)(unaff_r10 + 0x38) + unaff_r4 * 8);
        iVar2 = *(int *)(unaff_r10 + 0x38) + unaff_r4 * 8;
        if (iVar2 != iVar1) {
          puVar3 = *(undefined4 **)(iVar2 + 4);
          param_4[1] = (uint)puVar3;
          *puVar3 = param_4;
          *(int *)(unaff_r11 + unaff_r4 * 8) = iVar1;
          piVar4 = *(int **)(iVar1 + 4);
          *(int **)(iVar2 + 4) = piVar4;
          *piVar4 = iVar2;
          *(uint **)(iVar1 + 4) = param_4;
        }
      }
      unaff_r4 = unaff_r4 + 1;
      param_4 = param_4 + 2;
    } while (unaff_r5 != unaff_r4);
    uVar9 = *(undefined4 *)(unaff_r7 + 4);
    *(undefined4 *)(unaff_r11 + unaff_r8 + -8) = unaff_r9;
    *(undefined4 *)(unaff_r11 + unaff_r8 + -4) = uVar9;
    func_0x0c21e150(*(undefined4 *)(unaff_r10 + 0x38));
    *(int *)(unaff_r10 + 0x38) = unaff_r11;
    *(uint *)(unaff_r10 + 0x3c) = unaff_r5;
    if (*(int *)(unaff_r6 + 0x20) != *(int *)(unaff_r6 + 0x1c)) {
      iVar1 = unaff_r6 + 0xc;
      if (iVar1 == *(int *)(unaff_r6 + 0xc)) {
        *(int *)(unaff_r6 + 0xc) = unaff_r10 + 0x30;
        piVar4 = *(int **)(unaff_r10 + 0x34);
        *(int **)(unaff_r6 + 0x10) = piVar4;
        *piVar4 = iVar1;
        *(int *)(unaff_r10 + 0x34) = iVar1;
      }
      iVar1 = *(int *)(unaff_r10 + 0x38) + *(int *)(unaff_r6 + 0x24) * 8;
      for (piVar4 = *(int **)(*(int *)(unaff_r10 + 0x38) + *(int *)(unaff_r6 + 0x24) * 8);
          (int *)iVar1 != piVar4; piVar4 = (int *)*piVar4) {
        if ((int *)unaff_r6 == piVar4 + -5) {
          return;
        }
      }
      *(int *)(unaff_r6 + 0x14) = iVar1;
      piVar4 = *(int **)(iVar1 + 4);
      *(int **)(unaff_r6 + 0x18) = piVar4;
      *piVar4 = unaff_r6 + 0x14;
      *(int *)(iVar1 + 4) = unaff_r6 + 0x14;
      *(int *)(unaff_r10 + 0x40) = *(int *)(unaff_r10 + 0x40) + 1;
    }
  }
  return;
}

