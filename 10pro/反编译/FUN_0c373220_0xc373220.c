// FUN_0c373220 @ 0xc373220  (thumb)

void FUN_0c373220(void)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  uint unaff_r4;
  int unaff_r5;
  int *piVar11;
  int unaff_r7;
  uint unaff_r10;
  bool bVar12;
  undefined8 uVar13;
  longlong lVar14;
  longlong lVar15;
  
  uVar13 = FUN_0c67e758();
  *(int *)(unaff_r7 + 4) = (int)uVar13;
  lVar14 = FUN_0c67e758();
  if (lVar14 == CONCAT44((int)((ulonglong)uVar13 >> 0x20),*(undefined4 *)(unaff_r7 + 4))) {
    uVar1 = ((unaff_r10 & 0xfffffff) + (unaff_r10 >> 0x1c | (unaff_r4 & 0xffffff) << 4) +
             (unaff_r4 >> 0x18) + ((int)unaff_r4 >> 0x1f & 0xdU)) % 0xf +
            ((int)unaff_r4 >> 0x1f & 0xfffffff2U);
    lVar14 = (ulonglong)(unaff_r10 - uVar1) * 0xeeeeeeef;
    uVar7 = (uint)lVar14;
    iVar2 = ((unaff_r4 - ((int)uVar1 >> 0x1f)) - (uint)(unaff_r10 < uVar1)) * -0x11111111 +
            (unaff_r10 - uVar1) * -0x11111112 + (int)((ulonglong)lVar14 >> 0x20);
    if (iVar2 < 0) {
      bVar12 = 0xfffffffc < uVar7;
      uVar7 = uVar7 + 3;
      iVar2 = iVar2 + (uint)bVar12;
    }
    lVar14 = CONCAT44(iVar2 >> 2,uVar7 >> 2 | iVar2 << 0x1e);
    uVar6 = 0;
    lVar15 = FUN_0c67e758();
    if (lVar15 != lVar14) {
      uVar6 = 1;
    }
    if (lVar15 != lVar14) {
      *(undefined1 *)(unaff_r7 + 0x15) = uVar6;
    }
  }
  else {
    *(undefined1 *)(unaff_r7 + 0x15) = 2;
  }
  FUN_0c2297a0(*(undefined4 *)(unaff_r5 + 0x10),unaff_r7 + 8,uRam2cd11348);
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  *(undefined4 *)(unaff_r7 + 0x20) = 0;
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  FUN_0c141fe0(0,unaff_r7 + 0x18);
  FUN_0c130d20(6,0x2cb72528,0x2cb723c4);
  if (*(char *)(unaff_r7 + 0x15) != '\x03') {
    return;
  }
  if (uRam2010a12c == 0) {
    uVar1 = FUN_0c689664(0x6c);
    if (uVar1 != 0) {
      FUN_0c36d428(uVar1,0x2cb71868);
    }
    uRam2010a12c = uVar1;
    if (piRam2010a1ec == (int *)0x0) {
      piVar3 = (int *)0x2010a1ec;
      piVar11 = piVar3;
    }
    else {
      uVar7 = piRam2010a1ec[4];
      piVar11 = (int *)0x2010a1ec;
      bVar12 = uVar7 <= uVar1;
      piVar3 = piRam2010a1ec;
      if (bVar12) goto LAB_0c373322;
      while (piVar8 = (int *)*piVar3, piVar11 = piVar3, piVar8 != (int *)0x0) {
        while( true ) {
          uVar7 = piVar8[4];
          bVar12 = uVar7 <= uVar1;
          piVar3 = piVar8;
          if (!bVar12) break;
LAB_0c373322:
          if (!bVar12 || uVar1 == uVar7) {
            if (*piVar11 != 0) goto LAB_0c37325c;
            goto LAB_0c373338;
          }
          piVar8 = (int *)piVar3[1];
          piVar11 = piVar3 + 1;
          if (piVar8 == (int *)0x0) {
            piVar11 = piVar3 + 1;
            goto LAB_0c373338;
          }
        }
      }
    }
LAB_0c373338:
    piVar8 = (int *)FUN_0c689664(0x14);
    piVar8[2] = (int)piVar3;
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[4] = uVar1;
    *piVar11 = (int)piVar8;
    piVar3 = piRam2010a1ec;
    piVar9 = (int *)*piRam2010a1e8;
    if (piVar9 != (int *)0x0) {
      piVar8 = (int *)*piVar11;
      piRam2010a1e8 = piVar9;
    }
    bVar12 = piVar8 == piRam2010a1ec;
    if (bVar12) {
      piVar9 = (int *)0x1;
    }
    uVar6 = SUB41(piVar9,0);
    if (!bVar12) {
      uVar6 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar6;
    if (!bVar12) {
      do {
        piVar11 = (int *)piVar8[2];
        if ((char)piVar11[3] != '\0') break;
        piVar10 = (int *)piVar11[2];
        piVar9 = (int *)*piVar10;
        if (piVar11 == piVar9) {
          piVar9 = (int *)piVar10[1];
          if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if (piVar8 != (int *)*piVar11) {
              piVar3 = (int *)piVar11[1];
              iVar2 = *piVar3;
              piVar11[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar11;
                piVar10 = (int *)piVar11[2];
              }
              piVar3[2] = (int)piVar10;
              piVar8 = (int *)*piVar10;
              if (piVar11 == piVar8) {
                *piVar10 = (int)piVar3;
              }
              if (piVar11 != piVar8) {
                piVar10[1] = (int)piVar3;
              }
              *piVar3 = (int)piVar11;
              piVar11[2] = (int)piVar3;
              piVar11 = piVar3;
            }
            piVar3 = (int *)piVar11[2];
            *(undefined1 *)(piVar11 + 3) = 1;
            *(undefined1 *)(piVar3 + 3) = 0;
            iVar4 = *piVar3;
            iVar2 = *(int *)(iVar4 + 4);
            *piVar3 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar3;
            }
            piVar8 = (int *)piVar3[2];
            *(int **)(iVar4 + 8) = piVar8;
            piVar11 = (int *)*piVar8;
            if (piVar3 == piVar11) {
              *piVar8 = iVar4;
            }
            if (piVar3 != piVar11) {
              piVar8[1] = iVar4;
            }
            *(int **)(iVar4 + 4) = piVar3;
            piVar3[2] = iVar4;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          piVar3 = (int *)*piVar11;
          if (piVar8 == piVar3) {
            iVar2 = piVar3[1];
            *piVar11 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar11;
              piVar10 = (int *)piVar11[2];
            }
            piVar3[2] = (int)piVar10;
            piVar8 = (int *)*piVar10;
            if (piVar11 == piVar8) {
              *piVar10 = (int)piVar3;
            }
            if (piVar11 != piVar8) {
              piVar10[1] = (int)piVar3;
            }
            piVar3[1] = (int)piVar11;
            piVar11[2] = (int)piVar3;
            piVar10 = (int *)piVar3[2];
            piVar11 = piVar3;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          piVar3 = (int *)piVar10[1];
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar2 = *piVar3;
          piVar10[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar10;
          }
          puVar5 = (undefined4 *)piVar10[2];
          piVar3[2] = (int)puVar5;
          piVar11 = (int *)*puVar5;
          if (piVar11 == piVar10) {
            *puVar5 = piVar3;
          }
          if (piVar11 != piVar10) {
            puVar5[1] = piVar3;
          }
          *piVar3 = (int)piVar10;
          piVar10[2] = (int)piVar3;
          break;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar3 == piVar10;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar8 = piVar10;
      } while (piVar3 != piVar10);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c37325c:
  FUN_0c36d9f0(uRam2010a12c,uRam2010a13c);
  return;
}


