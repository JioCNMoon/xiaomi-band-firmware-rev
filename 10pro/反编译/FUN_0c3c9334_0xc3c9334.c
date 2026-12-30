// FUN_0c3c9334 @ 0xc3c9334  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3c9334(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int *piVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  char cVar11;
  undefined1 uVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  int unaff_r4;
  int *piVar16;
  uint *puVar17;
  uint uVar18;
  uint *unaff_r7;
  uint *unaff_r9;
  int unaff_r10;
  uint *puVar19;
  int in_lr;
  bool bVar20;
  
  iVar8 = *param_3;
  if (iVar8 == in_lr) {
    *param_3 = (int)param_4;
  }
  if (iVar8 != in_lr) {
    param_3[1] = (int)param_4;
  }
  *param_4 = in_lr;
  *(int **)(in_lr + 8) = param_4;
  uVar18 = *unaff_r9;
  *(int *)(unaff_r10 + 8) = *(int *)(unaff_r10 + 8) + 1;
  uVar2 = FUN_0c36d918(uVar18,4);
  uVar18 = *unaff_r9;
  if (uVar18 == 0) {
    uVar18 = FUN_0c689664(0x6c);
    if (uVar18 != 0) {
      FUN_0c36d428(uVar18,0x2cb71868);
    }
    piVar1 = _FUN_0c3c91ec;
    *unaff_r9 = uVar18;
    piVar16 = (int *)piVar1[1];
    if (piVar16 == (int *)0x0) {
      piVar16 = piVar1 + 1;
      piVar10 = piVar16;
    }
    else {
      uVar3 = piVar16[4];
      piVar10 = piVar1 + 1;
      bVar20 = uVar3 <= uVar18;
      if (bVar20) goto LAB_0c3c9186;
      while (piVar14 = (int *)*piVar16, piVar10 = piVar16, piVar14 != (int *)0x0) {
        while( true ) {
          uVar3 = piVar14[4];
          bVar20 = uVar3 <= uVar18;
          piVar16 = piVar14;
          if (!bVar20) break;
LAB_0c3c9186:
          if (!bVar20 || uVar18 == uVar3) {
            if (*piVar10 != 0) goto LAB_0c3c8e74;
            goto LAB_0c3c9198;
          }
          piVar14 = (int *)piVar16[1];
          piVar10 = piVar16 + 1;
          if (piVar14 == (int *)0x0) {
            piVar10 = piVar16 + 1;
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
    piVar14[2] = (int)piVar16;
    *piVar10 = (int)piVar14;
    iVar8 = *(int *)*piVar1;
    if (iVar8 != 0) {
      *piVar1 = iVar8;
      piVar14 = (int *)*piVar10;
    }
    piVar16 = (int *)piVar1[1];
    bVar20 = piVar16 == piVar14;
    if (bVar20) {
      iVar8 = 1;
    }
    uVar12 = (undefined1)iVar8;
    if (!bVar20) {
      uVar12 = 0;
    }
    *(undefined1 *)(piVar14 + 3) = uVar12;
    if (!bVar20) {
      do {
        piVar10 = (int *)piVar14[2];
        if ((char)piVar10[3] != '\0') break;
        piVar15 = (int *)piVar10[2];
        piVar6 = (int *)*piVar15;
        if (piVar10 == piVar6) {
          piVar6 = (int *)piVar15[1];
          if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            if (piVar14 != (int *)*piVar10) {
              piVar16 = (int *)piVar10[1];
              iVar8 = *piVar16;
              piVar10[1] = iVar8;
              if (iVar8 != 0) {
                *(int **)(iVar8 + 8) = piVar10;
                piVar15 = (int *)piVar10[2];
              }
              piVar16[2] = (int)piVar15;
              piVar14 = (int *)*piVar15;
              if (piVar10 == piVar14) {
                *piVar15 = (int)piVar16;
              }
              if (piVar10 != piVar14) {
                piVar15[1] = (int)piVar16;
              }
              *piVar16 = (int)piVar10;
              piVar10[2] = (int)piVar16;
              piVar10 = piVar16;
            }
            piVar16 = (int *)piVar10[2];
            *(undefined1 *)(piVar10 + 3) = 1;
            *(undefined1 *)(piVar16 + 3) = 0;
            iVar4 = *piVar16;
            iVar8 = *(int *)(iVar4 + 4);
            *piVar16 = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar16;
            }
            piVar10 = (int *)piVar16[2];
            *(int **)(iVar4 + 8) = piVar10;
            piVar14 = (int *)*piVar10;
            if (piVar16 == piVar14) {
              *piVar10 = iVar4;
            }
            if (piVar16 != piVar14) {
              piVar10[1] = iVar4;
            }
            *(int **)(iVar4 + 4) = piVar16;
            piVar16[2] = iVar4;
            break;
          }
        }
        else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          piVar16 = (int *)*piVar10;
          if (piVar14 == piVar16) {
            iVar8 = piVar16[1];
            *piVar10 = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar10;
              piVar15 = (int *)piVar10[2];
            }
            piVar16[2] = (int)piVar15;
            piVar14 = (int *)*piVar15;
            if (piVar10 == piVar14) {
              *piVar15 = (int)piVar16;
            }
            if (piVar10 != piVar14) {
              piVar15[1] = (int)piVar16;
            }
            piVar16[1] = (int)piVar10;
            piVar10[2] = (int)piVar16;
            piVar15 = (int *)piVar16[2];
            piVar10 = piVar16;
          }
          *(undefined1 *)(piVar10 + 3) = 1;
          piVar16 = (int *)piVar15[1];
          *(undefined1 *)(piVar15 + 3) = 0;
          iVar8 = *piVar16;
          piVar15[1] = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar15;
          }
          puVar7 = (undefined4 *)piVar15[2];
          piVar16[2] = (int)puVar7;
          piVar10 = (int *)*puVar7;
          if (piVar10 == piVar15) {
            *puVar7 = piVar16;
          }
          if (piVar10 != piVar15) {
            puVar7[1] = piVar16;
          }
          *piVar16 = (int)piVar15;
          piVar15[2] = (int)piVar16;
          break;
        }
        *(undefined1 *)(piVar10 + 3) = 1;
        *(bool *)(piVar15 + 3) = piVar16 == piVar15;
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar14 = piVar15;
      } while (piVar16 != piVar15);
    }
    uVar18 = *unaff_r9;
    piVar1[2] = piVar1[2] + 1;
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
  uVar3 = *(uint *)(unaff_r4 + 0x248);
  iVar8 = *(int *)(unaff_r4 + 0x24c);
  uVar13 = *(uint *)(unaff_r4 + 0x240);
  if (uVar13 == 0) {
    unaff_r7[1] = 0;
    unaff_r7[2] = 0;
  }
  else {
    uVar9 = unaff_r7[8] - uVar3;
    unaff_r7[2] = uVar9 - uVar13;
    unaff_r7[1] = ((unaff_r7[9] - iVar8) - (uint)(unaff_r7[8] < uVar3)) - (uint)(uVar9 < uVar13);
  }
  uVar3 = uRam2010a138;
  cVar11 = cRam2010a141;
  if (cRam2010a141 != '\0') {
    cVar11 = '\x01';
  }
  uVar13 = (uint)bRam2010a140;
  unaff_r7[3] = uRam2010a138;
  unaff_r7[6] = (uint)(float)uVar13;
  unaff_r7[7] = uVar3;
  *(undefined1 *)((int)unaff_r7 + 0x15) = uVar2;
  *(char *)(unaff_r7 + 5) = cVar11;
  iVar8 = FUN_0c6b3314(1);
  *(int *)(unaff_r4 + 0x28) = iVar8;
  if (iVar8 == 0) {
    FUN_0c130d20(3,0x2cb7cb24,0x2cb7bbbc);
  }
  else {
    iVar4 = FUN_0c39d68c();
    puVar19 = unaff_r7 + 5;
    FUN_0c6b345e(iVar8,*(undefined2 *)(iVar4 + 4));
    FUN_0c6b33e0(*(undefined4 *)(unaff_r4 + 0x28),*puVar19,unaff_r7[6],unaff_r7[7]);
    uVar5 = *(undefined4 *)(unaff_r4 + 0x28);
    *unaff_r7 = uVar18 & 0xff;
    FUN_0c6b3444(uVar5,uVar18 & 0xff);
    FUN_0c67ddfc(unaff_r7[3]);
    FUN_0c67ddfc((float)uVar13);
    FUN_0c130d20(6,uRam0c3c91d8,_FUN_0c3c91d4,uVar2);
    iVar8 = FUN_0c39d68c();
    if (((*(short *)(iVar8 + 4) == 1) || (iVar8 = FUN_0c39d68c(), *(short *)(iVar8 + 4) == 0xd0)) &&
       (iVar8 = FUN_0c39d68c(), *(char *)(iVar8 + 6) != '\x02')) {
      iVar8 = FUN_0c6b4214();
      *(int *)(unaff_r4 + 0x30) = iVar8;
      cVar11 = cRam2010a141;
      if (iVar8 == 0) {
        FUN_0c130d20(3,0x2cb7cb60,0x2cb7bbbc);
        return;
      }
      *(undefined1 *)((int)unaff_r7 + 0x21) = uVar2;
      if (cVar11 != '\0') {
        cVar11 = '\x01';
      }
      *(char *)(unaff_r7 + 8) = cVar11;
      unaff_r7[9] = (uint)(float)bRam2010a140;
      unaff_r7[10] = uRam2010a138;
      FUN_0c6b4300(iVar8,*puVar17,unaff_r7[9],unaff_r7[10]);
      FUN_0c6b44c0(*(undefined4 *)(unaff_r4 + 0x30),*(undefined1 *)(unaff_r4 + 0x260),
                   *(undefined4 *)(unaff_r4 + 0x268),*(undefined4 *)(unaff_r4 + 0x26c));
      uVar5 = FUN_0c6b406c();
      FUN_0c130d20(6,0x2cb7cb78,_FUN_0c3c91d4,uVar5);
    }
    iVar8 = FUN_0c39d68c();
    *(undefined2 *)(unaff_r7 + 8) = *(undefined2 *)(iVar8 + 4);
    FUN_0c3c89b4(unaff_r4,puVar19,puVar17);
    iVar8 = FUN_0c39d68c();
    *(undefined2 *)(unaff_r7 + 8) = *(undefined2 *)(iVar8 + 4);
    FUN_0c67e758(unaff_r7[2],unaff_r7[1],0xe10,0);
    FUN_0c3c8ac8(unaff_r4,puVar19,puVar17,*unaff_r7);
  }
  return;
}


