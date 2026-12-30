// FUN_0c3c9138 @ 0xc3c9138  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3c9138(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  char cVar10;
  undefined1 uVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  int unaff_r4;
  int *piVar15;
  uint *puVar16;
  uint uVar17;
  uint *unaff_r7;
  uint *unaff_r9;
  int unaff_r10;
  uint *puVar18;
  int iVar19;
  bool bVar20;
  
  *(int *)(param_3 + 4) = param_4;
  *(int *)(param_4 + 8) = param_3;
  uVar17 = *unaff_r9;
  *(int *)(unaff_r10 + 8) = *(int *)(unaff_r10 + 8) + 1;
  uVar2 = FUN_0c36d918(uVar17,4);
  uVar17 = *unaff_r9;
  if (uVar17 == 0) {
    uVar17 = FUN_0c689664(0x6c);
    if (uVar17 != 0) {
      FUN_0c36d428(uVar17,0x2cb71868);
    }
    piVar1 = _FUN_0c3c91ec;
    *unaff_r9 = uVar17;
    piVar15 = (int *)piVar1[1];
    if (piVar15 == (int *)0x0) {
      piVar15 = piVar1 + 1;
      piVar9 = piVar15;
    }
    else {
      uVar3 = piVar15[4];
      piVar9 = piVar1 + 1;
      bVar20 = uVar3 <= uVar17;
      if (bVar20) goto LAB_0c3c9186;
      while (piVar13 = (int *)*piVar15, piVar9 = piVar15, piVar13 != (int *)0x0) {
        while( true ) {
          uVar3 = piVar13[4];
          bVar20 = uVar3 <= uVar17;
          piVar15 = piVar13;
          if (!bVar20) break;
LAB_0c3c9186:
          if (!bVar20 || uVar17 == uVar3) {
            if (*piVar9 != 0) goto LAB_0c3c8e74;
            goto LAB_0c3c9198;
          }
          piVar13 = (int *)piVar15[1];
          piVar9 = piVar15 + 1;
          if (piVar13 == (int *)0x0) {
            piVar9 = piVar15 + 1;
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
    piVar13[2] = (int)piVar15;
    *piVar9 = (int)piVar13;
    iVar19 = *(int *)*piVar1;
    if (iVar19 != 0) {
      *piVar1 = iVar19;
      piVar13 = (int *)*piVar9;
    }
    piVar15 = (int *)piVar1[1];
    bVar20 = piVar15 == piVar13;
    if (bVar20) {
      iVar19 = 1;
    }
    uVar11 = (undefined1)iVar19;
    if (!bVar20) {
      uVar11 = 0;
    }
    *(undefined1 *)(piVar13 + 3) = uVar11;
    if (!bVar20) {
      do {
        piVar9 = (int *)piVar13[2];
        if ((char)piVar9[3] != '\0') break;
        piVar14 = (int *)piVar9[2];
        piVar6 = (int *)*piVar14;
        if (piVar9 == piVar6) {
          piVar6 = (int *)piVar14[1];
          if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            if (piVar13 != (int *)*piVar9) {
              piVar15 = (int *)piVar9[1];
              iVar19 = *piVar15;
              piVar9[1] = iVar19;
              if (iVar19 != 0) {
                *(int **)(iVar19 + 8) = piVar9;
                piVar14 = (int *)piVar9[2];
              }
              piVar15[2] = (int)piVar14;
              piVar13 = (int *)*piVar14;
              if (piVar9 == piVar13) {
                *piVar14 = (int)piVar15;
              }
              if (piVar9 != piVar13) {
                piVar14[1] = (int)piVar15;
              }
              *piVar15 = (int)piVar9;
              piVar9[2] = (int)piVar15;
              piVar9 = piVar15;
            }
            piVar15 = (int *)piVar9[2];
            *(undefined1 *)(piVar9 + 3) = 1;
            *(undefined1 *)(piVar15 + 3) = 0;
            iVar4 = *piVar15;
            iVar19 = *(int *)(iVar4 + 4);
            *piVar15 = iVar19;
            if (iVar19 != 0) {
              *(int **)(iVar19 + 8) = piVar15;
            }
            piVar9 = (int *)piVar15[2];
            *(int **)(iVar4 + 8) = piVar9;
            piVar13 = (int *)*piVar9;
            if (piVar15 == piVar13) {
              *piVar9 = iVar4;
            }
            if (piVar15 != piVar13) {
              piVar9[1] = iVar4;
            }
            *(int **)(iVar4 + 4) = piVar15;
            piVar15[2] = iVar4;
            break;
          }
        }
        else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          piVar15 = (int *)*piVar9;
          if (piVar13 == piVar15) {
            iVar19 = piVar15[1];
            *piVar9 = iVar19;
            if (iVar19 != 0) {
              *(int **)(iVar19 + 8) = piVar9;
              piVar14 = (int *)piVar9[2];
            }
            piVar15[2] = (int)piVar14;
            piVar13 = (int *)*piVar14;
            if (piVar9 == piVar13) {
              *piVar14 = (int)piVar15;
            }
            if (piVar9 != piVar13) {
              piVar14[1] = (int)piVar15;
            }
            piVar15[1] = (int)piVar9;
            piVar9[2] = (int)piVar15;
            piVar14 = (int *)piVar15[2];
            piVar9 = piVar15;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          piVar15 = (int *)piVar14[1];
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar19 = *piVar15;
          piVar14[1] = iVar19;
          if (iVar19 != 0) {
            *(int **)(iVar19 + 8) = piVar14;
          }
          puVar7 = (undefined4 *)piVar14[2];
          piVar15[2] = (int)puVar7;
          piVar9 = (int *)*puVar7;
          if (piVar9 == piVar14) {
            *puVar7 = piVar15;
          }
          if (piVar9 != piVar14) {
            puVar7[1] = piVar15;
          }
          *piVar15 = (int)piVar14;
          piVar14[2] = (int)piVar15;
          break;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        *(bool *)(piVar14 + 3) = piVar15 == piVar14;
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar13 = piVar14;
      } while (piVar15 != piVar14);
    }
    uVar17 = *unaff_r9;
    piVar1[2] = piVar1[2] + 1;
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
  uVar3 = *(uint *)(unaff_r4 + 0x248);
  iVar19 = *(int *)(unaff_r4 + 0x24c);
  uVar12 = *(uint *)(unaff_r4 + 0x240);
  if (uVar12 == 0) {
    unaff_r7[1] = 0;
    unaff_r7[2] = 0;
  }
  else {
    uVar8 = unaff_r7[8] - uVar3;
    unaff_r7[2] = uVar8 - uVar12;
    unaff_r7[1] = ((unaff_r7[9] - iVar19) - (uint)(unaff_r7[8] < uVar3)) - (uint)(uVar8 < uVar12);
  }
  uVar3 = uRam2010a138;
  cVar10 = cRam2010a141;
  if (cRam2010a141 != '\0') {
    cVar10 = '\x01';
  }
  uVar12 = (uint)bRam2010a140;
  unaff_r7[3] = uRam2010a138;
  unaff_r7[6] = (uint)(float)uVar12;
  unaff_r7[7] = uVar3;
  *(undefined1 *)((int)unaff_r7 + 0x15) = uVar2;
  *(char *)(unaff_r7 + 5) = cVar10;
  iVar19 = FUN_0c6b3314(1);
  *(int *)(unaff_r4 + 0x28) = iVar19;
  if (iVar19 == 0) {
    FUN_0c130d20(3,0x2cb7cb24,0x2cb7bbbc);
  }
  else {
    iVar4 = FUN_0c39d68c();
    puVar18 = unaff_r7 + 5;
    FUN_0c6b345e(iVar19,*(undefined2 *)(iVar4 + 4));
    FUN_0c6b33e0(*(undefined4 *)(unaff_r4 + 0x28),*puVar18,unaff_r7[6],unaff_r7[7]);
    uVar5 = *(undefined4 *)(unaff_r4 + 0x28);
    *unaff_r7 = uVar17 & 0xff;
    FUN_0c6b3444(uVar5,uVar17 & 0xff);
    FUN_0c67ddfc(unaff_r7[3]);
    FUN_0c67ddfc((float)uVar12);
    FUN_0c130d20(6,0x2cb7cb38,_FUN_0c3c91d4,uVar2);
    iVar19 = FUN_0c39d68c();
    if (((*(short *)(iVar19 + 4) == 1) || (iVar19 = FUN_0c39d68c(), *(short *)(iVar19 + 4) == 0xd0))
       && (iVar19 = FUN_0c39d68c(), *(char *)(iVar19 + 6) != '\x02')) {
      iVar19 = FUN_0c6b4214();
      *(int *)(unaff_r4 + 0x30) = iVar19;
      cVar10 = cRam2010a141;
      if (iVar19 == 0) {
        FUN_0c130d20(3,0x2cb7cb60,0x2cb7bbbc);
        return;
      }
      *(undefined1 *)((int)unaff_r7 + 0x21) = uVar2;
      if (cVar10 != '\0') {
        cVar10 = '\x01';
      }
      *(char *)(unaff_r7 + 8) = cVar10;
      unaff_r7[9] = (uint)(float)bRam2010a140;
      unaff_r7[10] = uRam2010a138;
      FUN_0c6b4300(iVar19,*puVar16,unaff_r7[9],unaff_r7[10]);
      FUN_0c6b44c0(*(undefined4 *)(unaff_r4 + 0x30),*(undefined1 *)(unaff_r4 + 0x260),
                   *(undefined4 *)(unaff_r4 + 0x268),*(undefined4 *)(unaff_r4 + 0x26c));
      uVar5 = FUN_0c6b406c();
      FUN_0c130d20(6,0x2cb7cb78,_FUN_0c3c91d4,uVar5);
    }
    iVar19 = FUN_0c39d68c();
    *(undefined2 *)(unaff_r7 + 8) = *(undefined2 *)(iVar19 + 4);
    FUN_0c3c89b4(unaff_r4,puVar18,puVar16);
    iVar19 = FUN_0c39d68c();
    *(undefined2 *)(unaff_r7 + 8) = *(undefined2 *)(iVar19 + 4);
    FUN_0c67e758(unaff_r7[2],unaff_r7[1],0xe10,0);
    FUN_0c3c8ac8(unaff_r4,puVar18,puVar16,*unaff_r7);
  }
  return;
}


