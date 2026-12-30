// FUN_0c3c9310 @ 0xc3c9310  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3c9310(int *param_1,int *param_2,int *param_3,int *param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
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
  int in_lr;
  bool bVar20;
  
  if (param_2 == param_1) {
    iVar9 = param_1[1];
    *param_3 = iVar9;
    if (iVar9 != 0) {
      *(int **)(iVar9 + 8) = param_3;
      param_4 = (int *)param_3[2];
    }
    param_1[2] = (int)param_4;
    piVar16 = (int *)*param_4;
    if (param_3 == piVar16) {
      *param_4 = (int)param_1;
    }
    if (param_3 != piVar16) {
      param_4[1] = (int)param_1;
    }
    param_1[1] = (int)param_3;
    param_3[2] = (int)param_1;
    in_lr = param_1[2];
    param_3 = param_1;
  }
  *(undefined1 *)(param_3 + 3) = 1;
  piVar16 = *(int **)(in_lr + 4);
  *(undefined1 *)(in_lr + 0xc) = 0;
  iVar9 = *piVar16;
  *(int *)(in_lr + 4) = iVar9;
  if (iVar9 != 0) {
    *(int *)(iVar9 + 8) = in_lr;
  }
  piVar10 = *(int **)(in_lr + 8);
  piVar16[2] = (int)piVar10;
  iVar9 = *piVar10;
  if (iVar9 == in_lr) {
    *piVar10 = (int)piVar16;
  }
  if (iVar9 != in_lr) {
    piVar10[1] = (int)piVar16;
  }
  *piVar16 = in_lr;
  *(int **)(in_lr + 8) = piVar16;
  uVar18 = *unaff_r9;
  *(int *)(unaff_r10 + 8) = *(int *)(unaff_r10 + 8) + 1;
  uVar1 = FUN_0c36d918(uVar18,4);
  uVar18 = *unaff_r9;
  if (uVar18 == 0) {
    uVar18 = FUN_0c689664(0x6c);
    if (uVar18 != 0) {
      FUN_0c36d428(uVar18,0x2cb71868);
    }
    piVar16 = _FUN_0c3c91ec;
    *unaff_r9 = uVar18;
    piVar10 = (int *)piVar16[1];
    if (piVar10 == (int *)0x0) {
      piVar10 = piVar16 + 1;
      piVar8 = piVar10;
    }
    else {
      uVar2 = piVar10[4];
      piVar8 = piVar16 + 1;
      bVar20 = uVar2 <= uVar18;
      if (bVar20) goto LAB_0c3c9186;
      while (piVar14 = (int *)*piVar10, piVar8 = piVar10, piVar14 != (int *)0x0) {
        while( true ) {
          uVar2 = piVar14[4];
          bVar20 = uVar2 <= uVar18;
          piVar10 = piVar14;
          if (!bVar20) break;
LAB_0c3c9186:
          if (!bVar20 || uVar18 == uVar2) {
            if (*piVar8 != 0) goto LAB_0c3c8e74;
            goto LAB_0c3c9198;
          }
          piVar14 = (int *)piVar10[1];
          piVar8 = piVar10 + 1;
          if (piVar14 == (int *)0x0) {
            piVar8 = piVar10 + 1;
            goto LAB_0c3c9198;
          }
        }
      }
    }
LAB_0c3c9198:
    piVar14 = (int *)FUN_0c689664(0x14);
    piVar14[4] = uVar18;
    *piVar14 = 0;
    piVar14[1] = 0;
    piVar14[2] = (int)piVar10;
    *piVar8 = (int)piVar14;
    iVar9 = *(int *)*piVar16;
    if (iVar9 != 0) {
      *piVar16 = iVar9;
      piVar14 = (int *)*piVar8;
    }
    piVar10 = (int *)piVar16[1];
    bVar20 = piVar10 == piVar14;
    if (bVar20) {
      iVar9 = 1;
    }
    uVar12 = (undefined1)iVar9;
    if (!bVar20) {
      uVar12 = 0;
    }
    *(undefined1 *)(piVar14 + 3) = uVar12;
    if (!bVar20) {
      do {
        piVar8 = (int *)piVar14[2];
        if ((char)piVar8[3] != '\0') break;
        piVar15 = (int *)piVar8[2];
        piVar5 = (int *)*piVar15;
        if (piVar8 == piVar5) {
          piVar5 = (int *)piVar15[1];
          if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
            if (piVar14 != (int *)*piVar8) {
              piVar10 = (int *)piVar8[1];
              iVar9 = *piVar10;
              piVar8[1] = iVar9;
              if (iVar9 != 0) {
                *(int **)(iVar9 + 8) = piVar8;
                piVar15 = (int *)piVar8[2];
              }
              piVar10[2] = (int)piVar15;
              piVar14 = (int *)*piVar15;
              if (piVar8 == piVar14) {
                *piVar15 = (int)piVar10;
              }
              if (piVar8 != piVar14) {
                piVar15[1] = (int)piVar10;
              }
              *piVar10 = (int)piVar8;
              piVar8[2] = (int)piVar10;
              piVar8 = piVar10;
            }
            piVar10 = (int *)piVar8[2];
            *(undefined1 *)(piVar8 + 3) = 1;
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar3 = *piVar10;
            iVar9 = *(int *)(iVar3 + 4);
            *piVar10 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar10;
            }
            piVar8 = (int *)piVar10[2];
            *(int **)(iVar3 + 8) = piVar8;
            piVar14 = (int *)*piVar8;
            if (piVar10 == piVar14) {
              *piVar8 = iVar3;
            }
            if (piVar10 != piVar14) {
              piVar8[1] = iVar3;
            }
            *(int **)(iVar3 + 4) = piVar10;
            piVar10[2] = iVar3;
            break;
          }
        }
        else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          piVar10 = (int *)*piVar8;
          if (piVar14 == piVar10) {
            iVar9 = piVar10[1];
            *piVar8 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar8;
              piVar15 = (int *)piVar8[2];
            }
            piVar10[2] = (int)piVar15;
            piVar14 = (int *)*piVar15;
            if (piVar8 == piVar14) {
              *piVar15 = (int)piVar10;
            }
            if (piVar8 != piVar14) {
              piVar15[1] = (int)piVar10;
            }
            piVar10[1] = (int)piVar8;
            piVar8[2] = (int)piVar10;
            piVar15 = (int *)piVar10[2];
            piVar8 = piVar10;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          piVar10 = (int *)piVar15[1];
          *(undefined1 *)(piVar15 + 3) = 0;
          iVar9 = *piVar10;
          piVar15[1] = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar15;
          }
          puVar6 = (undefined4 *)piVar15[2];
          piVar10[2] = (int)puVar6;
          piVar8 = (int *)*puVar6;
          if (piVar8 == piVar15) {
            *puVar6 = piVar10;
          }
          if (piVar8 != piVar15) {
            puVar6[1] = piVar10;
          }
          *piVar10 = (int)piVar15;
          piVar15[2] = (int)piVar10;
          break;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        *(bool *)(piVar15 + 3) = piVar10 == piVar15;
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar14 = piVar15;
      } while (piVar10 != piVar15);
    }
    uVar18 = *unaff_r9;
    piVar16[2] = piVar16[2] + 1;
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
  iVar9 = *(int *)(unaff_r4 + 0x24c);
  uVar13 = *(uint *)(unaff_r4 + 0x240);
  if (uVar13 == 0) {
    unaff_r7[1] = 0;
    unaff_r7[2] = 0;
  }
  else {
    uVar7 = unaff_r7[8] - uVar2;
    unaff_r7[2] = uVar7 - uVar13;
    unaff_r7[1] = ((unaff_r7[9] - iVar9) - (uint)(unaff_r7[8] < uVar2)) - (uint)(uVar7 < uVar13);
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
  iVar9 = FUN_0c6b3314(1);
  *(int *)(unaff_r4 + 0x28) = iVar9;
  if (iVar9 == 0) {
    FUN_0c130d20(3,0x2cb7cb24,0x2cb7bbbc);
  }
  else {
    iVar3 = FUN_0c39d68c();
    puVar19 = unaff_r7 + 5;
    FUN_0c6b345e(iVar9,*(undefined2 *)(iVar3 + 4));
    FUN_0c6b33e0(*(undefined4 *)(unaff_r4 + 0x28),*puVar19,unaff_r7[6],unaff_r7[7]);
    uVar4 = *(undefined4 *)(unaff_r4 + 0x28);
    *unaff_r7 = uVar18 & 0xff;
    FUN_0c6b3444(uVar4,uVar18 & 0xff);
    FUN_0c67ddfc(unaff_r7[3]);
    FUN_0c67ddfc((float)uVar13);
    FUN_0c130d20(6,uRam0c3c91d8,_FUN_0c3c91d4,uVar1);
    iVar9 = FUN_0c39d68c();
    if (((*(short *)(iVar9 + 4) == 1) || (iVar9 = FUN_0c39d68c(), *(short *)(iVar9 + 4) == 0xd0)) &&
       (iVar9 = FUN_0c39d68c(), *(char *)(iVar9 + 6) != '\x02')) {
      iVar9 = FUN_0c6b4214();
      *(int *)(unaff_r4 + 0x30) = iVar9;
      cVar11 = cRam2010a141;
      if (iVar9 == 0) {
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
      FUN_0c6b4300(iVar9,*puVar17,unaff_r7[9],unaff_r7[10]);
      FUN_0c6b44c0(*(undefined4 *)(unaff_r4 + 0x30),*(undefined1 *)(unaff_r4 + 0x260),
                   *(undefined4 *)(unaff_r4 + 0x268),*(undefined4 *)(unaff_r4 + 0x26c));
      uVar4 = FUN_0c6b406c();
      FUN_0c130d20(6,0x2cb7cb78,_FUN_0c3c91d4,uVar4);
    }
    iVar9 = FUN_0c39d68c();
    *(undefined2 *)(unaff_r7 + 8) = *(undefined2 *)(iVar9 + 4);
    FUN_0c3c89b4(unaff_r4,puVar19,puVar17);
    iVar9 = FUN_0c39d68c();
    *(undefined2 *)(unaff_r7 + 8) = *(undefined2 *)(iVar9 + 4);
    FUN_0c67e758(unaff_r7[2],unaff_r7[1],0xe10,0);
    FUN_0c3c8ac8(unaff_r4,puVar19,puVar17,*unaff_r7);
  }
  return;
}


