// FUN_0c3731b0 @ 0xc3731b0  (thumb)

void FUN_0c3731b0(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  uint unaff_r4;
  uint uVar12;
  int iVar13;
  int unaff_r6;
  int *piVar14;
  int unaff_r7;
  uint in_r12;
  bool bVar15;
  int iStack00000000;
  int iStack00000004;
  undefined4 uStack0000000c;
  uint uStack00000010;
  
  uVar5 = (param_4 - in_r12) * 0x200;
  uVar6 = uVar5 + in_r12;
  iVar13 = unaff_r6 +
           ((((unaff_r4 | in_r12 >> 0x1b) - unaff_r6) - (uint)(param_4 < in_r12)) * 0x200 |
           param_4 - in_r12 >> 0x17) + (uint)CARRY4(uVar5,in_r12);
  uVar5 = *(int *)(unaff_r7 + 0x20) / 1000;
  uVar12 = uVar6 << (param_1 & 0xff);
  uVar7 = uVar12 - uVar6;
  uStack00000010 = (uint)*(byte *)(unaff_r7 + 0x15);
  uVar8 = uVar7 + in_r12;
  iStack00000000 = uVar8 + uVar5;
  uStack0000000c = *(undefined4 *)(unaff_r7 + 0x10);
  iStack00000004 =
       unaff_r6 +
       (((iVar13 << (param_1 & 0xff) | uVar6 >> 0x1a) - iVar13) - (uint)(uVar12 < uVar6)) +
       (uint)CARRY4(uVar7,in_r12) + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar8,uVar5);
  FUN_0c130d20(param_1,0x2cb72528,0x2cb723c4);
  if (*(char *)(unaff_r7 + 0x15) != '\x03') {
    return;
  }
  if (uRam2010a12c == 0) {
    uVar5 = FUN_0c689664(0x6c);
    if (uVar5 != 0) {
      FUN_0c36d428(uVar5,0x2cb71868);
    }
    uRam2010a12c = uVar5;
    if (piRam2010a1ec == (int *)0x0) {
      piVar1 = (int *)0x2010a1ec;
      piVar14 = piVar1;
    }
    else {
      uVar6 = piRam2010a1ec[4];
      piVar14 = (int *)0x2010a1ec;
      bVar15 = uVar6 <= uVar5;
      piVar1 = piRam2010a1ec;
      if (bVar15) goto LAB_0c373322;
      while (piVar9 = (int *)*piVar1, piVar14 = piVar1, piVar9 != (int *)0x0) {
        while( true ) {
          uVar6 = piVar9[4];
          bVar15 = uVar6 <= uVar5;
          piVar1 = piVar9;
          if (!bVar15) break;
LAB_0c373322:
          if (!bVar15 || uVar5 == uVar6) {
            if (*piVar14 == 0) goto LAB_0c373338;
            goto LAB_0c37325c;
          }
          piVar9 = (int *)piVar1[1];
          piVar14 = piVar1 + 1;
          if (piVar9 == (int *)0x0) {
            piVar14 = piVar1 + 1;
            goto LAB_0c373338;
          }
        }
      }
    }
LAB_0c373338:
    piVar9 = (int *)FUN_0c689664(0x14);
    piVar9[2] = (int)piVar1;
    *piVar9 = 0;
    piVar9[1] = 0;
    piVar9[4] = uVar5;
    *piVar14 = (int)piVar9;
    piVar1 = piRam2010a1ec;
    piVar10 = (int *)*piRam2010a1e8;
    if (piVar10 != (int *)0x0) {
      piVar9 = (int *)*piVar14;
      piRam2010a1e8 = piVar10;
    }
    bVar15 = piVar9 == piRam2010a1ec;
    if (bVar15) {
      piVar10 = (int *)0x1;
    }
    uVar4 = SUB41(piVar10,0);
    if (!bVar15) {
      uVar4 = 0;
    }
    *(undefined1 *)(piVar9 + 3) = uVar4;
    if (!bVar15) {
      do {
        piVar14 = (int *)piVar9[2];
        if ((char)piVar14[3] != '\0') break;
        piVar11 = (int *)piVar14[2];
        piVar10 = (int *)*piVar11;
        if (piVar14 == piVar10) {
          piVar10 = (int *)piVar11[1];
          if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            if (piVar9 != (int *)*piVar14) {
              piVar1 = (int *)piVar14[1];
              iVar13 = *piVar1;
              piVar14[1] = iVar13;
              if (iVar13 != 0) {
                *(int **)(iVar13 + 8) = piVar14;
                piVar11 = (int *)piVar14[2];
              }
              piVar1[2] = (int)piVar11;
              piVar9 = (int *)*piVar11;
              if (piVar14 == piVar9) {
                *piVar11 = (int)piVar1;
              }
              if (piVar14 != piVar9) {
                piVar11[1] = (int)piVar1;
              }
              *piVar1 = (int)piVar14;
              piVar14[2] = (int)piVar1;
              piVar14 = piVar1;
            }
            piVar1 = (int *)piVar14[2];
            *(undefined1 *)(piVar14 + 3) = 1;
            *(undefined1 *)(piVar1 + 3) = 0;
            iVar2 = *piVar1;
            iVar13 = *(int *)(iVar2 + 4);
            *piVar1 = iVar13;
            if (iVar13 != 0) {
              *(int **)(iVar13 + 8) = piVar1;
            }
            piVar9 = (int *)piVar1[2];
            *(int **)(iVar2 + 8) = piVar9;
            piVar14 = (int *)*piVar9;
            if (piVar1 == piVar14) {
              *piVar9 = iVar2;
            }
            if (piVar1 != piVar14) {
              piVar9[1] = iVar2;
            }
            *(int **)(iVar2 + 4) = piVar1;
            piVar1[2] = iVar2;
            break;
          }
        }
        else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          piVar1 = (int *)*piVar14;
          if (piVar9 == piVar1) {
            iVar13 = piVar1[1];
            *piVar14 = iVar13;
            if (iVar13 != 0) {
              *(int **)(iVar13 + 8) = piVar14;
              piVar11 = (int *)piVar14[2];
            }
            piVar1[2] = (int)piVar11;
            piVar9 = (int *)*piVar11;
            if (piVar14 == piVar9) {
              *piVar11 = (int)piVar1;
            }
            if (piVar14 != piVar9) {
              piVar11[1] = (int)piVar1;
            }
            piVar1[1] = (int)piVar14;
            piVar14[2] = (int)piVar1;
            piVar11 = (int *)piVar1[2];
            piVar14 = piVar1;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          piVar1 = (int *)piVar11[1];
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar13 = *piVar1;
          piVar11[1] = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar11;
          }
          puVar3 = (undefined4 *)piVar11[2];
          piVar1[2] = (int)puVar3;
          piVar14 = (int *)*puVar3;
          if (piVar14 == piVar11) {
            *puVar3 = piVar1;
          }
          if (piVar14 != piVar11) {
            puVar3[1] = piVar1;
          }
          *piVar1 = (int)piVar11;
          piVar11[2] = (int)piVar1;
          break;
        }
        *(undefined1 *)(piVar14 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar1 == piVar11;
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar9 = piVar11;
      } while (piVar1 != piVar11);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c37325c:
  FUN_0c36d9f0(uRam2010a12c,uRam2010a13c);
  return;
}


