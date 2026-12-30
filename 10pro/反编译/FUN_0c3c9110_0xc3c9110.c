// FUN_0c3c9110 @ 0xc3c9110  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3c9110(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  char cVar11;
  undefined1 uVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int unaff_r4;
  uint *puVar17;
  uint uVar18;
  uint *unaff_r7;
  uint *unaff_r9;
  int unaff_r10;
  uint *puVar19;
  char in_ZR;
  bool bVar20;
  
  if (in_ZR == '\0') {
    *(int **)(param_4 + 4) = param_2;
  }
  *param_2 = param_3;
  *(int **)(param_3 + 8) = param_2;
  piVar14 = (int *)param_2[2];
  *(undefined1 *)(param_2 + 3) = 1;
  *(undefined1 *)(piVar14 + 3) = 0;
  iVar10 = *piVar14;
  iVar5 = *(int *)(iVar10 + 4);
  *piVar14 = iVar5;
  if (iVar5 != 0) {
    *(int **)(iVar5 + 8) = piVar14;
  }
  piVar6 = (int *)piVar14[2];
  *(int **)(iVar10 + 8) = piVar6;
  piVar4 = (int *)*piVar6;
  if (piVar14 == piVar4) {
    *piVar6 = iVar10;
  }
  if (piVar14 != piVar4) {
    piVar6[1] = iVar10;
  }
  *(int **)(iVar10 + 4) = piVar14;
  piVar14[2] = iVar10;
  uVar18 = *unaff_r9;
  *(int *)(unaff_r10 + 8) = *(int *)(unaff_r10 + 8) + 1;
  uVar1 = FUN_0c36d918(uVar18,4);
  uVar18 = *unaff_r9;
  if (uVar18 == 0) {
    uVar18 = FUN_0c689664(0x6c);
    if (uVar18 != 0) {
      FUN_0c36d428(uVar18,0x2cb71868);
    }
    piVar14 = _FUN_0c3c91ec;
    *unaff_r9 = uVar18;
    piVar4 = (int *)piVar14[1];
    if (piVar4 == (int *)0x0) {
      piVar4 = piVar14 + 1;
      piVar6 = piVar4;
    }
    else {
      uVar2 = piVar4[4];
      piVar6 = piVar14 + 1;
      bVar20 = uVar2 <= uVar18;
      if (bVar20) goto LAB_0c3c9186;
      while (piVar15 = (int *)*piVar4, piVar6 = piVar4, piVar15 != (int *)0x0) {
        while( true ) {
          uVar2 = piVar15[4];
          bVar20 = uVar2 <= uVar18;
          piVar4 = piVar15;
          if (!bVar20) break;
LAB_0c3c9186:
          if (!bVar20 || uVar18 == uVar2) {
            if (*piVar6 != 0) goto LAB_0c3c8e74;
            goto LAB_0c3c9198;
          }
          piVar15 = (int *)piVar4[1];
          piVar6 = piVar4 + 1;
          if (piVar15 == (int *)0x0) {
            piVar6 = piVar4 + 1;
            goto LAB_0c3c9198;
          }
        }
      }
    }
LAB_0c3c9198:
    piVar15 = (int *)FUN_0c689664(0x14);
    piVar15[4] = uVar18;
    *piVar15 = 0;
    piVar15[1] = 0;
    piVar15[2] = (int)piVar4;
    *piVar6 = (int)piVar15;
    iVar5 = *(int *)*piVar14;
    if (iVar5 != 0) {
      *piVar14 = iVar5;
      piVar15 = (int *)*piVar6;
    }
    piVar4 = (int *)piVar14[1];
    bVar20 = piVar4 == piVar15;
    if (bVar20) {
      iVar5 = 1;
    }
    uVar12 = (undefined1)iVar5;
    if (!bVar20) {
      uVar12 = 0;
    }
    *(undefined1 *)(piVar15 + 3) = uVar12;
    if (!bVar20) {
      do {
        piVar6 = (int *)piVar15[2];
        if ((char)piVar6[3] != '\0') break;
        piVar16 = (int *)piVar6[2];
        piVar7 = (int *)*piVar16;
        if (piVar6 == piVar7) {
          piVar7 = (int *)piVar16[1];
          if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
            if (piVar15 != (int *)*piVar6) {
              piVar4 = (int *)piVar6[1];
              iVar5 = *piVar4;
              piVar6[1] = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar6;
                piVar16 = (int *)piVar6[2];
              }
              piVar4[2] = (int)piVar16;
              piVar15 = (int *)*piVar16;
              if (piVar6 == piVar15) {
                *piVar16 = (int)piVar4;
              }
              if (piVar6 != piVar15) {
                piVar16[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar6;
              piVar6[2] = (int)piVar4;
              piVar6 = piVar4;
            }
            piVar4 = (int *)piVar6[2];
            *(undefined1 *)(piVar6 + 3) = 1;
            *(undefined1 *)(piVar4 + 3) = 0;
            iVar10 = *piVar4;
            iVar5 = *(int *)(iVar10 + 4);
            *piVar4 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar4;
            }
            piVar6 = (int *)piVar4[2];
            *(int **)(iVar10 + 8) = piVar6;
            piVar15 = (int *)*piVar6;
            if (piVar4 == piVar15) {
              *piVar6 = iVar10;
            }
            if (piVar4 != piVar15) {
              piVar6[1] = iVar10;
            }
            *(int **)(iVar10 + 4) = piVar4;
            piVar4[2] = iVar10;
            break;
          }
        }
        else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          piVar4 = (int *)*piVar6;
          if (piVar15 == piVar4) {
            iVar5 = piVar4[1];
            *piVar6 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar6;
              piVar16 = (int *)piVar6[2];
            }
            piVar4[2] = (int)piVar16;
            piVar15 = (int *)*piVar16;
            if (piVar6 == piVar15) {
              *piVar16 = (int)piVar4;
            }
            if (piVar6 != piVar15) {
              piVar16[1] = (int)piVar4;
            }
            piVar4[1] = (int)piVar6;
            piVar6[2] = (int)piVar4;
            piVar16 = (int *)piVar4[2];
            piVar6 = piVar4;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          piVar4 = (int *)piVar16[1];
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar5 = *piVar4;
          piVar16[1] = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar16;
          }
          puVar8 = (undefined4 *)piVar16[2];
          piVar4[2] = (int)puVar8;
          piVar6 = (int *)*puVar8;
          if (piVar6 == piVar16) {
            *puVar8 = piVar4;
          }
          if (piVar6 != piVar16) {
            puVar8[1] = piVar4;
          }
          *piVar4 = (int)piVar16;
          piVar16[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        *(bool *)(piVar16 + 3) = piVar4 == piVar16;
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar15 = piVar16;
      } while (piVar4 != piVar16);
    }
    uVar18 = *unaff_r9;
    piVar14[2] = piVar14[2] + 1;
  }
LAB_0c3c8e74:
  uVar18 = FUN_0c36d918(uVar18,6);
  puVar17 = unaff_r7 + 8;
  unaff_r7[8] = 0;
  unaff_r7[9] = 0;
  unaff_r7[10] = 0;
  unaff_r7[0xb] = 0;
  if (uVar18 < 0x1e) {
    uVar18 = 0x3c;
  }
  FUN_0c141fe0(0,puVar17);
  uVar2 = *(uint *)(unaff_r4 + 0x248);
  iVar5 = *(int *)(unaff_r4 + 0x24c);
  uVar13 = *(uint *)(unaff_r4 + 0x240);
  if (uVar13 == 0) {
    unaff_r7[1] = 0;
    unaff_r7[2] = 0;
  }
  else {
    uVar9 = unaff_r7[8] - uVar2;
    unaff_r7[2] = uVar9 - uVar13;
    unaff_r7[1] = ((unaff_r7[9] - iVar5) - (uint)(unaff_r7[8] < uVar2)) - (uint)(uVar9 < uVar13);
  }
  uVar2 = uRam2010a138;
  cVar11 = cRam2010a141;
  if (cRam2010a141 != '\0') {
    cVar11 = '\x01';
  }
  uVar13 = (uint)bRam2010a140;
  unaff_r7[3] = uRam2010a138;
  unaff_r7[6] = (uint)(float)uVar13;
  unaff_r7[7] = uVar2;
  *(undefined1 *)((int)unaff_r7 + 0x15) = uVar1;
  *(char *)(unaff_r7 + 5) = cVar11;
  iVar5 = FUN_0c6b3314(1);
  *(int *)(unaff_r4 + 0x28) = iVar5;
  if (iVar5 == 0) {
    FUN_0c130d20(3,0x2cb7cb24,0x2cb7bbbc);
  }
  else {
    iVar10 = FUN_0c39d68c();
    puVar19 = unaff_r7 + 5;
    FUN_0c6b345e(iVar5,*(undefined2 *)(iVar10 + 4));
    FUN_0c6b33e0(*(undefined4 *)(unaff_r4 + 0x28),*puVar19,unaff_r7[6],unaff_r7[7]);
    uVar3 = *(undefined4 *)(unaff_r4 + 0x28);
    *unaff_r7 = uVar18 & 0xff;
    FUN_0c6b3444(uVar3,uVar18 & 0xff);
    FUN_0c67ddfc(unaff_r7[3]);
    FUN_0c67ddfc((float)uVar13);
    FUN_0c130d20(6,0x2cb7cb38,_FUN_0c3c91d4,uVar1);
    iVar5 = FUN_0c39d68c();
    if (((*(short *)(iVar5 + 4) == 1) || (iVar5 = FUN_0c39d68c(), *(short *)(iVar5 + 4) == 0xd0)) &&
       (iVar5 = FUN_0c39d68c(), *(char *)(iVar5 + 6) != '\x02')) {
      iVar5 = FUN_0c6b4214();
      *(int *)(unaff_r4 + 0x30) = iVar5;
      cVar11 = cRam2010a141;
      if (iVar5 == 0) {
        FUN_0c130d20(3,0x2cb7cb60,0x2cb7bbbc);
        return;
      }
      *(undefined1 *)((int)unaff_r7 + 0x21) = uVar1;
      if (cVar11 != '\0') {
        cVar11 = '\x01';
      }
      *(char *)(unaff_r7 + 8) = cVar11;
      unaff_r7[9] = (uint)(float)bRam2010a140;
      unaff_r7[10] = uRam2010a138;
      FUN_0c6b4300(iVar5,*puVar17,unaff_r7[9],unaff_r7[10]);
      FUN_0c6b44c0(*(undefined4 *)(unaff_r4 + 0x30),*(undefined1 *)(unaff_r4 + 0x260),
                   *(undefined4 *)(unaff_r4 + 0x268),*(undefined4 *)(unaff_r4 + 0x26c));
      uVar3 = FUN_0c6b406c();
      FUN_0c130d20(6,0x2cb7cb78,_FUN_0c3c91d4,uVar3);
    }
    iVar5 = FUN_0c39d68c();
    *(undefined2 *)(unaff_r7 + 8) = *(undefined2 *)(iVar5 + 4);
    FUN_0c3c89b4(unaff_r4,puVar19,puVar17);
    iVar5 = FUN_0c39d68c();
    *(undefined2 *)(unaff_r7 + 8) = *(undefined2 *)(iVar5 + 4);
    FUN_0c67e758(unaff_r7[2],unaff_r7[1],0xe10,0);
    FUN_0c3c8ac8(unaff_r4,puVar19,puVar17,*unaff_r7);
  }
  return;
}


