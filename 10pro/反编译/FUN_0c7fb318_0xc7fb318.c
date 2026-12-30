// FUN_0c7fb318 @ 0xc7fb318  (thumb)

undefined4 * FUN_0c7fb318(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int unaff_r4;
  int unaff_r5;
  uint *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  uint *puVar12;
  undefined4 *unaff_r10;
  undefined4 uVar13;
  bool bVar14;
  undefined8 uVar15;
  undefined4 in_stack_00000050;
  
  if (*unaff_r8 == 0) {
    piVar1 = (int *)FUN_0c689664(0x24);
    puVar12 = (uint *)(piVar1 + 4);
    piVar10 = piVar1;
    if (puVar12 != (uint *)0x0) {
      if (unaff_r4 == 0) {
        uVar4 = unaff_r6[1];
        uVar7 = unaff_r6[2];
        *puVar12 = *unaff_r6;
        piVar1[5] = uVar4;
        piVar1[6] = uVar7;
      }
      else {
        uVar7 = unaff_r6[1];
        uVar4 = unaff_r6[2];
        if (uVar7 < 0xb) {
          *(char *)puVar12 = (char)(uVar7 << 1);
          iVar8 = (int)piVar1 + 0x11;
        }
        else {
          *unaff_r7 = piVar1;
          unaff_r7[4] = uVar4;
          if (0xffffffef < uVar7) {
            uVar13 = 0xc7fc01f;
            uVar15 = heapcheck();
            puVar3 = (undefined4 *)uVar15;
            *puVar3 = 0x2cda75d4;
            FUN_0c7d63f8(puVar3[2],(int)((ulonglong)uVar15 >> 0x20),puVar3[4],puVar3[5],piVar1,
                         get_fdaily_weather_data,in_stack_00000050,uVar13);
            return puVar3;
          }
          uVar4 = uVar7 + 0x10 & 0xfffffff0;
          unaff_r7[5] = uVar4;
          iVar8 = FUN_0c689664(uVar4);
          piVar10 = (int *)*unaff_r7;
          *puVar12 = unaff_r7[5] | 1;
          piVar1[5] = uVar7;
          uVar4 = unaff_r7[4];
          piVar1[6] = iVar8;
        }
        unaff_r7[5] = piVar10;
        func_0x0c4c7d80(iVar8,uVar4,uVar7 + 1);
        piVar10 = (int *)unaff_r7[5];
      }
      piVar1[7] = 0;
      piVar1[8] = 0;
    }
    piVar1 = (int *)unaff_r7[2];
    *piVar10 = 0;
    piVar10[1] = 0;
    piVar10[2] = unaff_r5;
    *unaff_r8 = (int)piVar10;
    iVar8 = *(int *)*piVar1;
    if (iVar8 != 0) {
      *piVar1 = iVar8;
      piVar10 = (int *)*unaff_r8;
    }
    iVar8 = unaff_r7[2];
    piVar1 = *(int **)(iVar8 + 4);
    bVar14 = piVar1 == piVar10;
    if (bVar14) {
      iVar8 = 1;
    }
    uVar6 = (undefined1)iVar8;
    if (!bVar14) {
      uVar6 = 0;
    }
    *(undefined1 *)(piVar10 + 3) = uVar6;
    if (!bVar14) {
      do {
        piVar5 = (int *)piVar10[2];
        if ((char)piVar5[3] != '\0') break;
        piVar9 = (int *)piVar5[2];
        piVar2 = (int *)*piVar9;
        if (piVar5 == piVar2) {
          piVar2 = (int *)piVar9[1];
          if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
            if (piVar10 != (int *)*piVar5) {
              piVar10 = (int *)piVar5[1];
              iVar8 = *piVar10;
              piVar5[1] = iVar8;
              if (iVar8 != 0) {
                *(int **)(iVar8 + 8) = piVar5;
                piVar9 = (int *)piVar5[2];
              }
              piVar10[2] = (int)piVar9;
              piVar1 = (int *)*piVar9;
              if (piVar5 == piVar1) {
                *piVar9 = (int)piVar10;
              }
              if (piVar5 != piVar1) {
                piVar9[1] = (int)piVar10;
              }
              *piVar10 = (int)piVar5;
              piVar5[2] = (int)piVar10;
              piVar9 = (int *)piVar10[2];
              piVar5 = piVar10;
            }
            *(undefined1 *)(piVar5 + 3) = 1;
            *(undefined1 *)(piVar9 + 3) = 0;
            iVar11 = *piVar9;
            iVar8 = *(int *)(iVar11 + 4);
            *piVar9 = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar9;
            }
            piVar10 = (int *)piVar9[2];
            *(int **)(iVar11 + 8) = piVar10;
            piVar1 = (int *)*piVar10;
            if (piVar1 == piVar9) {
              *piVar10 = iVar11;
            }
            if (piVar1 != piVar9) {
              piVar10[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar9;
            piVar9[2] = iVar11;
            break;
          }
        }
        else if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
          piVar1 = (int *)*piVar5;
          if (piVar10 == piVar1) {
            iVar8 = piVar1[1];
            *piVar5 = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar5;
              piVar9 = (int *)piVar5[2];
            }
            piVar1[2] = (int)piVar9;
            piVar10 = (int *)*piVar9;
            if (piVar5 == piVar10) {
              *piVar9 = (int)piVar1;
            }
            if (piVar5 != piVar10) {
              piVar9[1] = (int)piVar1;
            }
            piVar1[1] = (int)piVar5;
            piVar5[2] = (int)piVar1;
            piVar9 = (int *)piVar1[2];
            piVar5 = piVar1;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          *(undefined1 *)(piVar9 + 3) = 0;
          piVar10 = (int *)piVar9[1];
          iVar8 = *piVar10;
          piVar9[1] = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar9;
          }
          puVar3 = (undefined4 *)piVar9[2];
          piVar10[2] = (int)puVar3;
          piVar1 = (int *)*puVar3;
          if (piVar1 == piVar9) {
            *puVar3 = piVar10;
          }
          if (piVar1 != piVar9) {
            puVar3[1] = piVar10;
          }
          *piVar10 = (int)piVar9;
          piVar9[2] = (int)piVar10;
          break;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar1 == piVar9;
        *(undefined1 *)(piVar2 + 3) = 1;
        piVar10 = piVar9;
      } while (piVar1 != piVar9);
    }
    *(int *)(unaff_r7[2] + 8) = *(int *)(unaff_r7[2] + 8) + 1;
  }
  else {
    puVar12 = (uint *)(*unaff_r8 + 0x10);
  }
  puVar12[3] = unaff_r7[3];
  puVar12[4] = unaff_r7[1];
  if (unaff_r4 != 0) {
    FUN_0c688864(unaff_r6[2],*unaff_r6 & 0xfffffffe);
    return unaff_r10;
  }
  return unaff_r10;
}


