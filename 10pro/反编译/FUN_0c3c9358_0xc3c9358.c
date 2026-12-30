// FUN_0c3c9358 @ 0xc3c9358  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3c9358(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  char cVar10;
  undefined1 uVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int unaff_r4;
  uint *puVar16;
  uint uVar17;
  uint *unaff_r7;
  uint *unaff_r9;
  int unaff_r10;
  uint *puVar18;
  int iVar19;
  char in_ZR;
  bool bVar20;
  
  if (in_ZR != '\0') {
    *param_4 = param_1;
  }
  if (in_ZR == '\0') {
    param_4[1] = param_1;
  }
  *(int *)(param_1 + 4) = param_3;
  *(int *)(param_3 + 8) = param_1;
  iVar19 = *(int *)(param_1 + 8);
  *(undefined1 *)(param_1 + 0xc) = 1;
  piVar15 = *(int **)(iVar19 + 4);
  *(undefined1 *)(iVar19 + 0xc) = 0;
  iVar8 = *piVar15;
  *(int *)(iVar19 + 4) = iVar8;
  if (iVar8 != 0) {
    *(int *)(iVar8 + 8) = iVar19;
  }
  piVar9 = *(int **)(iVar19 + 8);
  piVar15[2] = (int)piVar9;
  iVar8 = *piVar9;
  if (iVar8 == iVar19) {
    *piVar9 = (int)piVar15;
  }
  if (iVar8 != iVar19) {
    piVar9[1] = (int)piVar15;
  }
  *piVar15 = iVar19;
  *(int **)(iVar19 + 8) = piVar15;
  uVar17 = *unaff_r9;
  *(int *)(unaff_r10 + 8) = *(int *)(unaff_r10 + 8) + 1;
  uVar1 = FUN_0c36d918(uVar17,4);
  uVar17 = *unaff_r9;
  if (uVar17 == 0) {
    uVar17 = FUN_0c689664(0x6c);
    if (uVar17 != 0) {
      FUN_0c36d428(uVar17,0x2cb71868);
    }
    piVar15 = _FUN_0c3c91ec;
    *unaff_r9 = uVar17;
    piVar9 = (int *)piVar15[1];
    if (piVar9 == (int *)0x0) {
      piVar9 = piVar15 + 1;
      piVar7 = piVar9;
    }
    else {
      uVar2 = piVar9[4];
      piVar7 = piVar15 + 1;
      bVar20 = uVar2 <= uVar17;
      if (bVar20) goto LAB_0c3c9186;
      while (piVar13 = (int *)*piVar9, piVar7 = piVar9, piVar13 != (int *)0x0) {
        while( true ) {
          uVar2 = piVar13[4];
          bVar20 = uVar2 <= uVar17;
          piVar9 = piVar13;
          if (!bVar20) break;
LAB_0c3c9186:
          if (!bVar20 || uVar17 == uVar2) {
            if (*piVar7 != 0) goto LAB_0c3c8e74;
            goto LAB_0c3c9198;
          }
          piVar13 = (int *)piVar9[1];
          piVar7 = piVar9 + 1;
          if (piVar13 == (int *)0x0) {
            piVar7 = piVar9 + 1;
            goto LAB_0c3c9198;
          }
        }
      }
    }
LAB_0c3c9198:
    piVar13 = (int *)FUN_0c689664(0x14);
    piVar13[4] = uVar17;
    *piVar13 = 0;
    piVar13[1] = 0;
    piVar13[2] = (int)piVar9;
    *piVar7 = (int)piVar13;
    iVar8 = *(int *)*piVar15;
    if (iVar8 != 0) {
      *piVar15 = iVar8;
      piVar13 = (int *)*piVar7;
    }
    piVar9 = (int *)piVar15[1];
    bVar20 = piVar9 == piVar13;
    if (bVar20) {
      iVar8 = 1;
    }
    uVar11 = (undefined1)iVar8;
    if (!bVar20) {
      uVar11 = 0;
    }
    *(undefined1 *)(piVar13 + 3) = uVar11;
    if (!bVar20) {
      do {
        piVar7 = (int *)piVar13[2];
        if ((char)piVar7[3] != '\0') break;
        piVar14 = (int *)piVar7[2];
        piVar4 = (int *)*piVar14;
        if (piVar7 == piVar4) {
          piVar4 = (int *)piVar14[1];
          if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
            if (piVar13 != (int *)*piVar7) {
              piVar9 = (int *)piVar7[1];
              iVar8 = *piVar9;
              piVar7[1] = iVar8;
              if (iVar8 != 0) {
                *(int **)(iVar8 + 8) = piVar7;
                piVar14 = (int *)piVar7[2];
              }
              piVar9[2] = (int)piVar14;
              piVar13 = (int *)*piVar14;
              if (piVar7 == piVar13) {
                *piVar14 = (int)piVar9;
              }
              if (piVar7 != piVar13) {
                piVar14[1] = (int)piVar9;
              }
              *piVar9 = (int)piVar7;
              piVar7[2] = (int)piVar9;
              piVar7 = piVar9;
            }
            piVar9 = (int *)piVar7[2];
            *(undefined1 *)(piVar7 + 3) = 1;
            *(undefined1 *)(piVar9 + 3) = 0;
            iVar19 = *piVar9;
            iVar8 = *(int *)(iVar19 + 4);
            *piVar9 = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar9;
            }
            piVar7 = (int *)piVar9[2];
            *(int **)(iVar19 + 8) = piVar7;
            piVar13 = (int *)*piVar7;
            if (piVar9 == piVar13) {
              *piVar7 = iVar19;
            }
            if (piVar9 != piVar13) {
              piVar7[1] = iVar19;
            }
            *(int **)(iVar19 + 4) = piVar9;
            piVar9[2] = iVar19;
            break;
          }
        }
        else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          piVar9 = (int *)*piVar7;
          if (piVar13 == piVar9) {
            iVar8 = piVar9[1];
            *piVar7 = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar7;
              piVar14 = (int *)piVar7[2];
            }
            piVar9[2] = (int)piVar14;
            piVar13 = (int *)*piVar14;
            if (piVar7 == piVar13) {
              *piVar14 = (int)piVar9;
            }
            if (piVar7 != piVar13) {
              piVar14[1] = (int)piVar9;
            }
            piVar9[1] = (int)piVar7;
            piVar7[2] = (int)piVar9;
            piVar14 = (int *)piVar9[2];
            piVar7 = piVar9;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          piVar9 = (int *)piVar14[1];
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar8 = *piVar9;
          piVar14[1] = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar14;
          }
          puVar5 = (undefined4 *)piVar14[2];
          piVar9[2] = (int)puVar5;
          piVar7 = (int *)*puVar5;
          if (piVar7 == piVar14) {
            *puVar5 = piVar9;
          }
          if (piVar7 != piVar14) {
            puVar5[1] = piVar9;
          }
          *piVar9 = (int)piVar14;
          piVar14[2] = (int)piVar9;
          break;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        *(bool *)(piVar14 + 3) = piVar9 == piVar14;
        *(undefined1 *)(piVar4 + 3) = 1;
        piVar13 = piVar14;
      } while (piVar9 != piVar14);
    }
    uVar17 = *unaff_r9;
    piVar15[2] = piVar15[2] + 1;
  }
LAB_0c3c8e74:
  uVar17 = FUN_0c36d918(uVar17,6);
  puVar16 = unaff_r7 + 8;
  unaff_r7[8] = 0;
  unaff_r7[9] = 0;
  unaff_r7[10] = 0;
  unaff_r7[0xb] = 0;
  if (uVar17 < 0x1e) {
    uVar17 = 0x3c;
  }
  FUN_0c141fe0(0,puVar16);
  uVar2 = *(uint *)(unaff_r4 + 0x248);
  iVar8 = *(int *)(unaff_r4 + 0x24c);
  uVar12 = *(uint *)(unaff_r4 + 0x240);
  if (uVar12 == 0) {
    unaff_r7[1] = 0;
    unaff_r7[2] = 0;
  }
  else {
    uVar6 = unaff_r7[8] - uVar2;
    unaff_r7[2] = uVar6 - uVar12;
    unaff_r7[1] = ((unaff_r7[9] - iVar8) - (uint)(unaff_r7[8] < uVar2)) - (uint)(uVar6 < uVar12);
  }
  uVar2 = uRam2010a138;
  cVar10 = cRam2010a141;
  if (cRam2010a141 != '\0') {
    cVar10 = '\x01';
  }
  uVar12 = (uint)bRam2010a140;
  unaff_r7[3] = uRam2010a138;
  unaff_r7[6] = (uint)(float)uVar12;
  unaff_r7[7] = uVar2;
  *(undefined1 *)((int)unaff_r7 + 0x15) = uVar1;
  *(char *)(unaff_r7 + 5) = cVar10;
  iVar8 = FUN_0c6b3314(1);
  *(int *)(unaff_r4 + 0x28) = iVar8;
  if (iVar8 == 0) {
    FUN_0c130d20(3,0x2cb7cb24,0x2cb7bbbc);
  }
  else {
    iVar19 = FUN_0c39d68c();
    puVar18 = unaff_r7 + 5;
    FUN_0c6b345e(iVar8,*(undefined2 *)(iVar19 + 4));
    FUN_0c6b33e0(*(undefined4 *)(unaff_r4 + 0x28),*puVar18,unaff_r7[6],unaff_r7[7]);
    uVar3 = *(undefined4 *)(unaff_r4 + 0x28);
    *unaff_r7 = uVar17 & 0xff;
    FUN_0c6b3444(uVar3,uVar17 & 0xff);
    FUN_0c67ddfc(unaff_r7[3]);
    FUN_0c67ddfc((float)uVar12);
    FUN_0c130d20(6,uRam0c3c91d8,_FUN_0c3c91d4,uVar1);
    iVar8 = FUN_0c39d68c();
    if (((*(short *)(iVar8 + 4) == 1) || (iVar8 = FUN_0c39d68c(), *(short *)(iVar8 + 4) == 0xd0)) &&
       (iVar8 = FUN_0c39d68c(), *(char *)(iVar8 + 6) != '\x02')) {
      iVar8 = FUN_0c6b4214();
      *(int *)(unaff_r4 + 0x30) = iVar8;
      cVar10 = cRam2010a141;
      if (iVar8 == 0) {
        FUN_0c130d20(3,0x2cb7cb60,0x2cb7bbbc);
        return;
      }
      *(undefined1 *)((int)unaff_r7 + 0x21) = uVar1;
      if (cVar10 != '\0') {
        cVar10 = '\x01';
      }
      *(char *)(unaff_r7 + 8) = cVar10;
      unaff_r7[9] = (uint)(float)bRam2010a140;
      unaff_r7[10] = uRam2010a138;
      FUN_0c6b4300(iVar8,*puVar16,unaff_r7[9],unaff_r7[10]);
      FUN_0c6b44c0(*(undefined4 *)(unaff_r4 + 0x30),*(undefined1 *)(unaff_r4 + 0x260),
                   *(undefined4 *)(unaff_r4 + 0x268),*(undefined4 *)(unaff_r4 + 0x26c));
      uVar3 = FUN_0c6b406c();
      FUN_0c130d20(6,0x2cb7cb78,_FUN_0c3c91d4,uVar3);
    }
    iVar8 = FUN_0c39d68c();
    *(undefined2 *)(unaff_r7 + 8) = *(undefined2 *)(iVar8 + 4);
    FUN_0c3c89b4(unaff_r4,puVar18,puVar16);
    iVar8 = FUN_0c39d68c();
    *(undefined2 *)(unaff_r7 + 8) = *(undefined2 *)(iVar8 + 4);
    FUN_0c67e758(unaff_r7[2],unaff_r7[1],0xe10,0);
    FUN_0c3c8ac8(unaff_r4,puVar18,puVar16,*unaff_r7);
  }
  return;
}


