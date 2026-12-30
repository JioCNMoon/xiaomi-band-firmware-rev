// FUN_0c3c92a4 @ 0xc3c92a4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3c92a4(void)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  char cVar10;
  undefined1 uVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int unaff_r4;
  int *piVar16;
  int unaff_r5;
  uint uVar17;
  uint *puVar18;
  uint unaff_r6;
  uint *unaff_r7;
  int *unaff_r8;
  uint *unaff_r9;
  int *unaff_r10;
  uint *puVar19;
  bool bVar20;
  
  if (*unaff_r8 == 0) {
    piVar4 = (int *)FUN_0c689664(0x14);
    piVar4[4] = unaff_r6;
    *piVar4 = 0;
    piVar4[1] = 0;
    piVar4[2] = unaff_r5;
    *unaff_r8 = (int)piVar4;
    iVar13 = *(int *)*unaff_r10;
    if (iVar13 != 0) {
      *unaff_r10 = iVar13;
      piVar4 = (int *)*unaff_r8;
    }
    piVar16 = (int *)unaff_r10[1];
    bVar20 = piVar16 == piVar4;
    if (bVar20) {
      iVar13 = 1;
    }
    uVar1 = (undefined1)iVar13;
    if (!bVar20) {
      uVar1 = 0;
    }
    *(undefined1 *)(piVar4 + 3) = uVar1;
    if (!bVar20) {
      do {
        piVar8 = (int *)piVar4[2];
        if ((char)piVar8[3] != '\0') break;
        piVar14 = (int *)piVar8[2];
        piVar5 = (int *)*piVar14;
        if (piVar8 == piVar5) {
          piVar5 = (int *)piVar14[1];
          if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
            if ((int *)*piVar8 != piVar4) {
              piVar4 = (int *)piVar8[1];
              iVar13 = *piVar4;
              piVar8[1] = iVar13;
              if (iVar13 != 0) {
                *(int **)(iVar13 + 8) = piVar8;
                piVar14 = (int *)piVar8[2];
              }
              piVar4[2] = (int)piVar14;
              piVar16 = (int *)*piVar14;
              if (piVar8 == piVar16) {
                *piVar14 = (int)piVar4;
              }
              if (piVar8 != piVar16) {
                piVar14[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar8;
              piVar8[2] = (int)piVar4;
              piVar8 = piVar4;
            }
            piVar4 = (int *)piVar8[2];
            *(undefined1 *)(piVar8 + 3) = 1;
            *(undefined1 *)(piVar4 + 3) = 0;
            iVar9 = *piVar4;
            iVar13 = *(int *)(iVar9 + 4);
            *piVar4 = iVar13;
            if (iVar13 != 0) {
              *(int **)(iVar13 + 8) = piVar4;
            }
            piVar8 = (int *)piVar4[2];
            *(int **)(iVar9 + 8) = piVar8;
            piVar16 = (int *)*piVar8;
            if (piVar4 == piVar16) {
              *piVar8 = iVar9;
            }
            if (piVar4 != piVar16) {
              piVar8[1] = iVar9;
            }
            *(int **)(iVar9 + 4) = piVar4;
            piVar4[2] = iVar9;
            break;
          }
        }
        else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          if ((int *)*piVar8 == piVar4) {
            iVar13 = piVar4[1];
            *piVar8 = iVar13;
            if (iVar13 != 0) {
              *(int **)(iVar13 + 8) = piVar8;
              piVar14 = (int *)piVar8[2];
            }
            piVar4[2] = (int)piVar14;
            piVar16 = (int *)*piVar14;
            if (piVar8 == piVar16) {
              *piVar14 = (int)piVar4;
            }
            if (piVar8 != piVar16) {
              piVar14[1] = (int)piVar4;
            }
            piVar4[1] = (int)piVar8;
            piVar8[2] = (int)piVar4;
            piVar14 = (int *)piVar4[2];
            piVar8 = piVar4;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          piVar4 = (int *)piVar14[1];
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar13 = *piVar4;
          piVar14[1] = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar14;
          }
          puVar6 = (undefined4 *)piVar14[2];
          piVar4[2] = (int)puVar6;
          piVar16 = (int *)*puVar6;
          if (piVar16 == piVar14) {
            *puVar6 = piVar4;
          }
          if (piVar16 != piVar14) {
            puVar6[1] = piVar4;
          }
          *piVar4 = (int)piVar14;
          piVar14[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        *(bool *)(piVar14 + 3) = piVar16 == piVar14;
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar4 = piVar14;
      } while (piVar16 != piVar14);
    }
    unaff_r6 = *unaff_r9;
    unaff_r10[2] = unaff_r10[2] + 1;
  }
  uVar1 = FUN_0c36d918(unaff_r6,4);
  uVar17 = *unaff_r9;
  if (uVar17 == 0) {
    uVar17 = FUN_0c689664(0x6c);
    if (uVar17 != 0) {
      FUN_0c36d428(uVar17,0x2cb71868);
    }
    piVar4 = _FUN_0c3c91ec;
    *unaff_r9 = uVar17;
    piVar16 = (int *)piVar4[1];
    if (piVar16 == (int *)0x0) {
      piVar16 = piVar4 + 1;
      piVar8 = piVar16;
    }
    else {
      uVar2 = piVar16[4];
      piVar8 = piVar4 + 1;
      bVar20 = uVar2 <= uVar17;
      if (bVar20) goto LAB_0c3c9186;
      while (piVar5 = (int *)*piVar16, piVar8 = piVar16, piVar5 != (int *)0x0) {
        while( true ) {
          uVar2 = piVar5[4];
          bVar20 = uVar2 <= uVar17;
          piVar16 = piVar5;
          if (!bVar20) break;
LAB_0c3c9186:
          if (!bVar20 || uVar17 == uVar2) {
            if (*piVar8 != 0) goto LAB_0c3c8e74;
            goto LAB_0c3c9198;
          }
          piVar5 = (int *)piVar16[1];
          piVar8 = piVar16 + 1;
          if (piVar5 == (int *)0x0) {
            piVar8 = piVar16 + 1;
            goto LAB_0c3c9198;
          }
        }
      }
    }
LAB_0c3c9198:
    piVar5 = (int *)FUN_0c689664(0x14);
    piVar5[4] = uVar17;
    *piVar5 = 0;
    piVar5[1] = 0;
    piVar5[2] = (int)piVar16;
    *piVar8 = (int)piVar5;
    iVar13 = *(int *)*piVar4;
    if (iVar13 != 0) {
      *piVar4 = iVar13;
      piVar5 = (int *)*piVar8;
    }
    piVar16 = (int *)piVar4[1];
    bVar20 = piVar16 == piVar5;
    if (bVar20) {
      iVar13 = 1;
    }
    uVar11 = (undefined1)iVar13;
    if (!bVar20) {
      uVar11 = 0;
    }
    *(undefined1 *)(piVar5 + 3) = uVar11;
    if (!bVar20) {
      do {
        piVar8 = (int *)piVar5[2];
        if ((char)piVar8[3] != '\0') break;
        piVar15 = (int *)piVar8[2];
        piVar14 = (int *)*piVar15;
        if (piVar8 == piVar14) {
          piVar14 = (int *)piVar15[1];
          if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
            if (piVar5 != (int *)*piVar8) {
              piVar16 = (int *)piVar8[1];
              iVar13 = *piVar16;
              piVar8[1] = iVar13;
              if (iVar13 != 0) {
                *(int **)(iVar13 + 8) = piVar8;
                piVar15 = (int *)piVar8[2];
              }
              piVar16[2] = (int)piVar15;
              piVar5 = (int *)*piVar15;
              if (piVar8 == piVar5) {
                *piVar15 = (int)piVar16;
              }
              if (piVar8 != piVar5) {
                piVar15[1] = (int)piVar16;
              }
              *piVar16 = (int)piVar8;
              piVar8[2] = (int)piVar16;
              piVar8 = piVar16;
            }
            piVar16 = (int *)piVar8[2];
            *(undefined1 *)(piVar8 + 3) = 1;
            *(undefined1 *)(piVar16 + 3) = 0;
            iVar9 = *piVar16;
            iVar13 = *(int *)(iVar9 + 4);
            *piVar16 = iVar13;
            if (iVar13 != 0) {
              *(int **)(iVar13 + 8) = piVar16;
            }
            piVar8 = (int *)piVar16[2];
            *(int **)(iVar9 + 8) = piVar8;
            piVar5 = (int *)*piVar8;
            if (piVar16 == piVar5) {
              *piVar8 = iVar9;
            }
            if (piVar16 != piVar5) {
              piVar8[1] = iVar9;
            }
            *(int **)(iVar9 + 4) = piVar16;
            piVar16[2] = iVar9;
            break;
          }
        }
        else if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
          piVar16 = (int *)*piVar8;
          if (piVar5 == piVar16) {
            iVar13 = piVar16[1];
            *piVar8 = iVar13;
            if (iVar13 != 0) {
              *(int **)(iVar13 + 8) = piVar8;
              piVar15 = (int *)piVar8[2];
            }
            piVar16[2] = (int)piVar15;
            piVar5 = (int *)*piVar15;
            if (piVar8 == piVar5) {
              *piVar15 = (int)piVar16;
            }
            if (piVar8 != piVar5) {
              piVar15[1] = (int)piVar16;
            }
            piVar16[1] = (int)piVar8;
            piVar8[2] = (int)piVar16;
            piVar15 = (int *)piVar16[2];
            piVar8 = piVar16;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          piVar16 = (int *)piVar15[1];
          *(undefined1 *)(piVar15 + 3) = 0;
          iVar13 = *piVar16;
          piVar15[1] = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar15;
          }
          puVar6 = (undefined4 *)piVar15[2];
          piVar16[2] = (int)puVar6;
          piVar8 = (int *)*puVar6;
          if (piVar8 == piVar15) {
            *puVar6 = piVar16;
          }
          if (piVar8 != piVar15) {
            puVar6[1] = piVar16;
          }
          *piVar16 = (int)piVar15;
          piVar15[2] = (int)piVar16;
          break;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        *(bool *)(piVar15 + 3) = piVar16 == piVar15;
        *(undefined1 *)(piVar14 + 3) = 1;
        piVar5 = piVar15;
      } while (piVar16 != piVar15);
    }
    uVar17 = *unaff_r9;
    piVar4[2] = piVar4[2] + 1;
  }
LAB_0c3c8e74:
  uVar17 = FUN_0c36d918(uVar17,6);
  puVar18 = unaff_r7 + 8;
  unaff_r7[8] = 0;
  unaff_r7[9] = 0;
  unaff_r7[10] = 0;
  unaff_r7[0xb] = 0;
  if (uVar17 < 0x1e) {
    uVar17 = 0x3c;
  }
  FUN_0c141fe0(0,puVar18);
  uVar2 = *(uint *)(unaff_r4 + 0x248);
  iVar13 = *(int *)(unaff_r4 + 0x24c);
  uVar12 = *(uint *)(unaff_r4 + 0x240);
  if (uVar12 == 0) {
    unaff_r7[1] = 0;
    unaff_r7[2] = 0;
  }
  else {
    uVar7 = unaff_r7[8] - uVar2;
    unaff_r7[2] = uVar7 - uVar12;
    unaff_r7[1] = ((unaff_r7[9] - iVar13) - (uint)(unaff_r7[8] < uVar2)) - (uint)(uVar7 < uVar12);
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
  iVar13 = FUN_0c6b3314(1);
  *(int *)(unaff_r4 + 0x28) = iVar13;
  if (iVar13 == 0) {
    FUN_0c130d20(3,0x2cb7cb24,0x2cb7bbbc);
  }
  else {
    iVar9 = FUN_0c39d68c();
    puVar19 = unaff_r7 + 5;
    FUN_0c6b345e(iVar13,*(undefined2 *)(iVar9 + 4));
    FUN_0c6b33e0(*(undefined4 *)(unaff_r4 + 0x28),*puVar19,unaff_r7[6],unaff_r7[7]);
    uVar3 = *(undefined4 *)(unaff_r4 + 0x28);
    *unaff_r7 = uVar17 & 0xff;
    FUN_0c6b3444(uVar3,uVar17 & 0xff);
    FUN_0c67ddfc(unaff_r7[3]);
    FUN_0c67ddfc((float)uVar12);
    FUN_0c130d20(6,uRam0c3c91d8,_FUN_0c3c91d4,uVar1);
    iVar13 = FUN_0c39d68c();
    if (((*(short *)(iVar13 + 4) == 1) || (iVar13 = FUN_0c39d68c(), *(short *)(iVar13 + 4) == 0xd0))
       && (iVar13 = FUN_0c39d68c(), *(char *)(iVar13 + 6) != '\x02')) {
      iVar13 = FUN_0c6b4214();
      *(int *)(unaff_r4 + 0x30) = iVar13;
      cVar10 = cRam2010a141;
      if (iVar13 == 0) {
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
      FUN_0c6b4300(iVar13,*puVar18,unaff_r7[9],unaff_r7[10]);
      FUN_0c6b44c0(*(undefined4 *)(unaff_r4 + 0x30),*(undefined1 *)(unaff_r4 + 0x260),
                   *(undefined4 *)(unaff_r4 + 0x268),*(undefined4 *)(unaff_r4 + 0x26c));
      uVar3 = FUN_0c6b406c();
      FUN_0c130d20(6,0x2cb7cb78,_FUN_0c3c91d4,uVar3);
    }
    iVar13 = FUN_0c39d68c();
    *(undefined2 *)(unaff_r7 + 8) = *(undefined2 *)(iVar13 + 4);
    FUN_0c3c89b4(unaff_r4,puVar19,puVar18);
    iVar13 = FUN_0c39d68c();
    *(undefined2 *)(unaff_r7 + 8) = *(undefined2 *)(iVar13 + 4);
    FUN_0c67e758(unaff_r7[2],unaff_r7[1],0xe10,0);
    FUN_0c3c8ac8(unaff_r4,puVar19,puVar18,*unaff_r7);
  }
  return;
}


