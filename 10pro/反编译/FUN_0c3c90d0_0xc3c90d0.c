// FUN_0c3c90d0 @ 0xc3c90d0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3c90d0(void)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  char cVar12;
  undefined1 uVar13;
  uint uVar14;
  int *in_r3;
  int *piVar15;
  int *piVar16;
  int *unaff_r5;
  undefined1 unaff_r6;
  uint *puVar17;
  uint uVar18;
  uint *unaff_r7;
  uint *unaff_r9;
  int unaff_r10;
  uint *puVar19;
  int in_r12;
  bool bVar20;
  
  do {
    piVar10 = (int *)in_r3[2];
    if ((char)piVar10[3] != '\0') break;
    piVar15 = (int *)piVar10[2];
    piVar6 = (int *)*piVar15;
    if (piVar10 == piVar6) {
      piVar6 = (int *)piVar15[1];
      if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
        if ((int *)*piVar10 != in_r3) {
          piVar6 = (int *)piVar10[1];
          iVar4 = *piVar6;
          piVar10[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar10;
            piVar15 = (int *)piVar10[2];
          }
          piVar6[2] = (int)piVar15;
          piVar5 = (int *)*piVar15;
          if (piVar10 == piVar5) {
            *piVar15 = (int)piVar6;
          }
          if (piVar10 != piVar5) {
            piVar15[1] = (int)piVar6;
          }
          *piVar6 = (int)piVar10;
          piVar10[2] = (int)piVar6;
          piVar10 = piVar6;
        }
        piVar6 = (int *)piVar10[2];
        *(undefined1 *)(piVar10 + 3) = 1;
        *(undefined1 *)(piVar6 + 3) = 0;
        iVar11 = *piVar6;
        iVar4 = *(int *)(iVar11 + 4);
        *piVar6 = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar6;
        }
        piVar15 = (int *)piVar6[2];
        *(int **)(iVar11 + 8) = piVar15;
        piVar10 = (int *)*piVar15;
        if (piVar6 == piVar10) {
          *piVar15 = iVar11;
        }
        if (piVar6 != piVar10) {
          piVar15[1] = iVar11;
        }
        *(int **)(iVar11 + 4) = piVar6;
        piVar6[2] = iVar11;
        break;
      }
    }
    else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
      if ((int *)*piVar10 == in_r3) {
        iVar4 = in_r3[1];
        *piVar10 = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar10;
          piVar15 = (int *)piVar10[2];
        }
        in_r3[2] = (int)piVar15;
        piVar6 = (int *)*piVar15;
        if (piVar10 == piVar6) {
          *piVar15 = (int)in_r3;
        }
        if (piVar10 != piVar6) {
          piVar15[1] = (int)in_r3;
        }
        in_r3[1] = (int)piVar10;
        piVar10[2] = (int)in_r3;
        piVar15 = (int *)in_r3[2];
        piVar10 = in_r3;
      }
      *(undefined1 *)(piVar10 + 3) = 1;
      piVar10 = (int *)piVar15[1];
      *(undefined1 *)(piVar15 + 3) = 0;
      iVar4 = *piVar10;
      piVar15[1] = iVar4;
      if (iVar4 != 0) {
        *(int **)(iVar4 + 8) = piVar15;
      }
      puVar8 = (undefined4 *)piVar15[2];
      piVar10[2] = (int)puVar8;
      piVar6 = (int *)*puVar8;
      if (piVar6 == piVar15) {
        *puVar8 = piVar10;
      }
      if (piVar6 != piVar15) {
        puVar8[1] = piVar10;
      }
      *piVar10 = (int)piVar15;
      piVar15[2] = (int)piVar10;
      break;
    }
    *(undefined1 *)(piVar10 + 3) = unaff_r6;
    *(bool *)(piVar15 + 3) = unaff_r5 == piVar15;
    *(undefined1 *)(piVar6 + 3) = unaff_r6;
    in_r3 = piVar15;
  } while (unaff_r5 != piVar15);
  uVar18 = *unaff_r9;
  *(int *)(unaff_r10 + 8) = *(int *)(unaff_r10 + 8) + 1;
  uVar1 = FUN_0c36d918(uVar18,4);
  uVar18 = *unaff_r9;
  if (uVar18 == 0) {
    uVar18 = FUN_0c689664(0x6c);
    if (uVar18 != 0) {
      FUN_0c36d428(uVar18,0x2cb71868);
    }
    piVar10 = _FUN_0c3c91ec;
    *unaff_r9 = uVar18;
    piVar6 = (int *)piVar10[1];
    if (piVar6 == (int *)0x0) {
      piVar6 = piVar10 + 1;
      piVar15 = piVar6;
    }
    else {
      uVar2 = piVar6[4];
      piVar15 = piVar10 + 1;
      bVar20 = uVar2 <= uVar18;
      if (bVar20) goto LAB_0c3c9186;
      while (piVar5 = (int *)*piVar6, piVar15 = piVar6, piVar5 != (int *)0x0) {
        while( true ) {
          uVar2 = piVar5[4];
          bVar20 = uVar2 <= uVar18;
          piVar6 = piVar5;
          if (!bVar20) break;
LAB_0c3c9186:
          if (!bVar20 || uVar18 == uVar2) {
            if (*piVar15 != 0) goto LAB_0c3c8e74;
            goto LAB_0c3c9198;
          }
          piVar5 = (int *)piVar6[1];
          piVar15 = piVar6 + 1;
          if (piVar5 == (int *)0x0) {
            piVar15 = piVar6 + 1;
            goto LAB_0c3c9198;
          }
        }
      }
    }
LAB_0c3c9198:
    piVar5 = (int *)FUN_0c689664(0x14);
    piVar5[4] = uVar18;
    *piVar5 = 0;
    piVar5[1] = 0;
    piVar5[2] = (int)piVar6;
    *piVar15 = (int)piVar5;
    iVar4 = *(int *)*piVar10;
    if (iVar4 != 0) {
      *piVar10 = iVar4;
      piVar5 = (int *)*piVar15;
    }
    piVar6 = (int *)piVar10[1];
    bVar20 = piVar6 == piVar5;
    if (bVar20) {
      iVar4 = 1;
    }
    uVar13 = (undefined1)iVar4;
    if (!bVar20) {
      uVar13 = 0;
    }
    *(undefined1 *)(piVar5 + 3) = uVar13;
    if (!bVar20) {
      do {
        piVar15 = (int *)piVar5[2];
        if ((char)piVar15[3] != '\0') break;
        piVar16 = (int *)piVar15[2];
        piVar7 = (int *)*piVar16;
        if (piVar15 == piVar7) {
          piVar7 = (int *)piVar16[1];
          if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
            if (piVar5 != (int *)*piVar15) {
              piVar6 = (int *)piVar15[1];
              iVar4 = *piVar6;
              piVar15[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar15;
                piVar16 = (int *)piVar15[2];
              }
              piVar6[2] = (int)piVar16;
              piVar5 = (int *)*piVar16;
              if (piVar15 == piVar5) {
                *piVar16 = (int)piVar6;
              }
              if (piVar15 != piVar5) {
                piVar16[1] = (int)piVar6;
              }
              *piVar6 = (int)piVar15;
              piVar15[2] = (int)piVar6;
              piVar15 = piVar6;
            }
            piVar6 = (int *)piVar15[2];
            *(undefined1 *)(piVar15 + 3) = 1;
            *(undefined1 *)(piVar6 + 3) = 0;
            iVar11 = *piVar6;
            iVar4 = *(int *)(iVar11 + 4);
            *piVar6 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar6;
            }
            piVar15 = (int *)piVar6[2];
            *(int **)(iVar11 + 8) = piVar15;
            piVar5 = (int *)*piVar15;
            if (piVar6 == piVar5) {
              *piVar15 = iVar11;
            }
            if (piVar6 != piVar5) {
              piVar15[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar6;
            piVar6[2] = iVar11;
            break;
          }
        }
        else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          piVar6 = (int *)*piVar15;
          if (piVar5 == piVar6) {
            iVar4 = piVar6[1];
            *piVar15 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar15;
              piVar16 = (int *)piVar15[2];
            }
            piVar6[2] = (int)piVar16;
            piVar5 = (int *)*piVar16;
            if (piVar15 == piVar5) {
              *piVar16 = (int)piVar6;
            }
            if (piVar15 != piVar5) {
              piVar16[1] = (int)piVar6;
            }
            piVar6[1] = (int)piVar15;
            piVar15[2] = (int)piVar6;
            piVar16 = (int *)piVar6[2];
            piVar15 = piVar6;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          piVar6 = (int *)piVar16[1];
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar4 = *piVar6;
          piVar16[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar16;
          }
          puVar8 = (undefined4 *)piVar16[2];
          piVar6[2] = (int)puVar8;
          piVar15 = (int *)*puVar8;
          if (piVar15 == piVar16) {
            *puVar8 = piVar6;
          }
          if (piVar15 != piVar16) {
            puVar8[1] = piVar6;
          }
          *piVar6 = (int)piVar16;
          piVar16[2] = (int)piVar6;
          break;
        }
        *(undefined1 *)(piVar15 + 3) = 1;
        *(bool *)(piVar16 + 3) = piVar6 == piVar16;
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar5 = piVar16;
      } while (piVar6 != piVar16);
    }
    uVar18 = *unaff_r9;
    piVar10[2] = piVar10[2] + 1;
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
  uVar2 = *(uint *)(in_r12 + 0x248);
  iVar4 = *(int *)(in_r12 + 0x24c);
  uVar14 = *(uint *)(in_r12 + 0x240);
  if (uVar14 == 0) {
    unaff_r7[1] = 0;
    unaff_r7[2] = 0;
  }
  else {
    uVar9 = unaff_r7[8] - uVar2;
    unaff_r7[2] = uVar9 - uVar14;
    unaff_r7[1] = ((unaff_r7[9] - iVar4) - (uint)(unaff_r7[8] < uVar2)) - (uint)(uVar9 < uVar14);
  }
  uVar2 = uRam2010a138;
  cVar12 = cRam2010a141;
  if (cRam2010a141 != '\0') {
    cVar12 = '\x01';
  }
  uVar14 = (uint)bRam2010a140;
  unaff_r7[3] = uRam2010a138;
  unaff_r7[6] = (uint)(float)uVar14;
  unaff_r7[7] = uVar2;
  *(undefined1 *)((int)unaff_r7 + 0x15) = uVar1;
  *(char *)(unaff_r7 + 5) = cVar12;
  iVar4 = FUN_0c6b3314(1);
  *(int *)(in_r12 + 0x28) = iVar4;
  if (iVar4 == 0) {
    FUN_0c130d20(3,0x2cb7cb24,0x2cb7bbbc);
  }
  else {
    iVar11 = FUN_0c39d68c();
    puVar19 = unaff_r7 + 5;
    FUN_0c6b345e(iVar4,*(undefined2 *)(iVar11 + 4));
    FUN_0c6b33e0(*(undefined4 *)(in_r12 + 0x28),*puVar19,unaff_r7[6],unaff_r7[7]);
    uVar3 = *(undefined4 *)(in_r12 + 0x28);
    *unaff_r7 = uVar18 & 0xff;
    FUN_0c6b3444(uVar3,uVar18 & 0xff);
    FUN_0c67ddfc(unaff_r7[3]);
    FUN_0c67ddfc((float)uVar14);
    FUN_0c130d20(6,0x2cb7cb38,_FUN_0c3c91d4,uVar1);
    iVar4 = FUN_0c39d68c();
    if (((*(short *)(iVar4 + 4) == 1) || (iVar4 = FUN_0c39d68c(), *(short *)(iVar4 + 4) == 0xd0)) &&
       (iVar4 = FUN_0c39d68c(), *(char *)(iVar4 + 6) != '\x02')) {
      iVar4 = FUN_0c6b4214();
      *(int *)(in_r12 + 0x30) = iVar4;
      cVar12 = cRam2010a141;
      if (iVar4 == 0) {
        FUN_0c130d20(3,0x2cb7cb60,0x2cb7bbbc);
        return;
      }
      *(undefined1 *)((int)unaff_r7 + 0x21) = uVar1;
      if (cVar12 != '\0') {
        cVar12 = '\x01';
      }
      *(char *)(unaff_r7 + 8) = cVar12;
      unaff_r7[9] = (uint)(float)bRam2010a140;
      unaff_r7[10] = uRam2010a138;
      FUN_0c6b4300(iVar4,*puVar17,unaff_r7[9],unaff_r7[10]);
      FUN_0c6b44c0(*(undefined4 *)(in_r12 + 0x30),*(undefined1 *)(in_r12 + 0x260),
                   *(undefined4 *)(in_r12 + 0x268),*(undefined4 *)(in_r12 + 0x26c));
      uVar3 = FUN_0c6b406c();
      FUN_0c130d20(6,0x2cb7cb78,_FUN_0c3c91d4,uVar3);
    }
    iVar4 = FUN_0c39d68c();
    *(undefined2 *)(unaff_r7 + 8) = *(undefined2 *)(iVar4 + 4);
    FUN_0c3c89b4(in_r12,puVar19,puVar17);
    iVar4 = FUN_0c39d68c();
    *(undefined2 *)(unaff_r7 + 8) = *(undefined2 *)(iVar4 + 4);
    FUN_0c67e758(unaff_r7[2],unaff_r7[1],0xe10,0);
    FUN_0c3c8ac8(in_r12,puVar19,puVar17,*unaff_r7);
  }
  return;
}


