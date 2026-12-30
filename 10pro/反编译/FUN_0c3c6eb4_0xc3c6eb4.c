// FUN_0c3c6eb4 @ 0xc3c6eb4  (thumb)

void FUN_0c3c6eb4(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint unaff_r4;
  int *piVar10;
  int *piVar11;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r8;
  int *unaff_r9;
  bool bVar12;
  
  if ((int)(unaff_r6 + (uint)CARRY4(unaff_r4,param_4)) < (int)(uint)(unaff_r4 + param_4 < param_1))
  {
    FUN_0c3c6c90();
  }
  uVar1 = uRam2010a12c;
  if (uRam2010a12c == 0) {
    uVar1 = FUN_0c689664(0x6c);
    if (uVar1 != 0) {
      FUN_0c36d428(uVar1,0x2cb71868);
    }
    piVar10 = (int *)unaff_r9[1];
    piVar11 = unaff_r8;
    uRam2010a12c = uVar1;
    if (piVar10 != (int *)0x0) {
      uVar5 = piVar10[4];
      bVar12 = uVar5 <= uVar1;
      piVar11 = piVar10;
      if (bVar12) goto LAB_0c3c701e;
      while (piVar6 = (int *)*piVar10, piVar11 = piVar10, unaff_r8 = piVar10, piVar6 != (int *)0x0)
      {
        while( true ) {
          uVar5 = piVar6[4];
          bVar12 = uVar5 <= uVar1;
          piVar10 = piVar6;
          piVar11 = piVar6;
          if (!bVar12) break;
LAB_0c3c701e:
          if (!bVar12 || uVar1 == uVar5) {
            if (*unaff_r8 == 0) goto LAB_0c3c7062;
            goto LAB_0c3c6ed6;
          }
          piVar6 = (int *)piVar11[1];
          unaff_r8 = piVar11 + 1;
          if (piVar6 == (int *)0x0) {
            unaff_r8 = piVar11 + 1;
            goto LAB_0c3c7062;
          }
        }
      }
    }
LAB_0c3c7062:
    piVar10 = (int *)FUN_0c689664(0x14);
    piVar10[4] = uVar1;
    *piVar10 = 0;
    piVar10[1] = 0;
    piVar10[2] = (int)piVar11;
    *unaff_r8 = (int)piVar10;
    iVar7 = *(int *)*unaff_r9;
    if (iVar7 != 0) {
      *unaff_r9 = iVar7;
      piVar10 = (int *)*unaff_r8;
    }
    piVar11 = (int *)unaff_r9[1];
    bVar12 = piVar11 == piVar10;
    if (bVar12) {
      iVar7 = 1;
    }
    uVar4 = (undefined1)iVar7;
    if (!bVar12) {
      uVar4 = 0;
    }
    *(undefined1 *)(piVar10 + 3) = uVar4;
    if (!bVar12) {
      do {
        piVar6 = (int *)piVar10[2];
        if ((char)piVar6[3] != '\0') break;
        piVar8 = (int *)piVar6[2];
        piVar2 = (int *)*piVar8;
        if (piVar6 == piVar2) {
          piVar2 = (int *)piVar8[1];
          if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
            if (piVar10 != (int *)*piVar6) {
              piVar10 = (int *)piVar6[1];
              iVar7 = *piVar10;
              piVar6[1] = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar6;
                piVar8 = (int *)piVar6[2];
              }
              piVar10[2] = (int)piVar8;
              piVar11 = (int *)*piVar8;
              if (piVar6 == piVar11) {
                *piVar8 = (int)piVar10;
              }
              if (piVar6 != piVar11) {
                piVar8[1] = (int)piVar10;
              }
              *piVar10 = (int)piVar6;
              piVar6[2] = (int)piVar10;
              piVar8 = (int *)piVar10[2];
              piVar6 = piVar10;
            }
            *(undefined1 *)(piVar6 + 3) = 1;
            iVar9 = *piVar8;
            *(undefined1 *)(piVar8 + 3) = 0;
            iVar7 = *(int *)(iVar9 + 4);
            *piVar8 = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar8;
            }
            piVar11 = (int *)piVar8[2];
            *(int **)(iVar9 + 8) = piVar11;
            piVar10 = (int *)*piVar11;
            if (piVar10 == piVar8) {
              *piVar11 = iVar9;
            }
            if (piVar10 != piVar8) {
              piVar11[1] = iVar9;
            }
            *(int **)(iVar9 + 4) = piVar8;
            piVar8[2] = iVar9;
            break;
          }
        }
        else if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
          piVar11 = (int *)*piVar6;
          if (piVar10 == piVar11) {
            iVar7 = piVar11[1];
            *piVar6 = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar6;
              piVar8 = (int *)piVar6[2];
            }
            piVar11[2] = (int)piVar8;
            piVar10 = (int *)*piVar8;
            if (piVar6 == piVar10) {
              *piVar8 = (int)piVar11;
            }
            if (piVar6 != piVar10) {
              piVar8[1] = (int)piVar11;
            }
            piVar11[1] = (int)piVar6;
            piVar6[2] = (int)piVar11;
            piVar8 = (int *)piVar11[2];
            piVar6 = piVar11;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          piVar10 = (int *)piVar8[1];
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar7 = *piVar10;
          piVar8[1] = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar8;
          }
          puVar3 = (undefined4 *)piVar8[2];
          piVar10[2] = (int)puVar3;
          piVar11 = (int *)*puVar3;
          if (piVar11 == piVar8) {
            *puVar3 = piVar10;
          }
          if (piVar11 != piVar8) {
            puVar3[1] = piVar10;
          }
          *piVar10 = (int)piVar8;
          piVar8[2] = (int)piVar10;
          break;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        *(bool *)(piVar8 + 3) = piVar11 == piVar8;
        *(undefined1 *)(piVar2 + 3) = 1;
        piVar10 = piVar8;
      } while (piVar11 != piVar8);
    }
    uVar1 = uRam2010a12c;
    unaff_r9[2] = unaff_r9[2] + 1;
  }
LAB_0c3c6ed6:
  FUN_0c36d984
            (uVar1,0x1a,
             (uint)(0.0 < *(float *)(unaff_r5 + 0x224)) * (int)*(float *)(unaff_r5 + 0x224));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 0x274));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 0x270));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 0x23c));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 0x224));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 0x220));
  FUN_0c130d20(6,0x2cb7c4f8,0x2cb7bbbc);
  return;
}


