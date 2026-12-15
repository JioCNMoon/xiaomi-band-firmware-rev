// _pbargs_to_args_5 @ 0xc5a10cc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void _pbargs_to_args_5(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  short *psVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  int *piVar23;
  int *piVar24;
  int iStack_58;
  int iStack_50;
  int *piStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int *piStack_38;
  int *piStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  
  if (*(int *)(param_1 + 0x14) != param_2) {
    return;
  }
  FUN_0c54f3e8();
  *(undefined4 *)(param_1 + 0x14) = 0;
  uVar7 = FUN_0c54c948(0x2cc363b4,0);
  *(undefined4 *)(param_1 + 0x18) = uVar7;
  uVar7 = FUN_0c54c948(0x2cc36ba0,0);
  *(undefined4 *)(param_1 + 0x20) = uVar7;
  iStack_48 = FUN_0c9c1e5c(0x200);
  iStack_40 = iStack_48 + 0x200;
  iStack_44 = iStack_48;
  uVar7 = FUN_0c5a0040(param_1,&iStack_48);
  iVar18 = iStack_44;
  iVar6 = iStack_48;
  piVar24 = (int *)(iStack_44 - iStack_48 >> 3);
  if (iStack_48 == iStack_44) {
    iVar9 = 0;
  }
  else {
    iVar9 = (0x1f - LZCOUNT(piVar24)) * 2;
  }
  FUN_0c59db44(iStack_48,iStack_44,iVar9,1);
  piStack_38 = (int *)0x0;
  piStack_34 = (int *)0x0;
  piStack_30 = (int *)0x0;
  uStack_2c = 0;
  FUN_0ca61a5c(1,&piStack_38);
  piVar19 = piStack_38;
  bVar3 = FUN_0c5667bc();
  uVar21 = (uint)(char)bVar3;
  iVar9 = (int)((uint)bVar3 << 0x18) >> 0x1f;
  piVar16 = piVar19 + uVar21 * 0xe1;
  iVar9 = ((iVar9 + ((((iVar9 << 3 | uVar21 >> 0x1d) - iVar9) - (uint)(uVar21 * 8 < uVar21)) * 0x20
                    | uVar21 * 7 >> 0x1b) + (uint)CARRY4(uVar21 * 0xe0,uVar21)) * 4 |
          uVar21 * 0xe1 >> 0x1e) + (uint)CARRY4((uint)piVar19,uVar21 * 900);
  if (iVar9 < (int)(uint)(piVar16 == (int *)0x0)) {
    iStack_58 = 0;
  }
  else {
    iStack_58 = FUN_0ca9dcb8(piVar16,iVar9,0x15180,0);
  }
  piStack_38 = (int *)0x0;
  piStack_34 = (int *)0x0;
  piStack_30 = (int *)0x0;
  if (iVar6 == iVar18) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    FUN_0ca4ef40(6,0,0x2cc36c34,0x2cc36b88,0,uVar7,piVar24);
  }
  else {
    piVar19 = (int *)0x0;
    uVar21 = 0;
    piStack_4c = (int *)0x0;
    piVar16 = (int *)0x0;
    do {
      cVar2 = *(char *)(iVar6 + (int)piVar16 * 8 + 6);
      if (piVar24 <= piVar16) break;
      uVar22 = 0;
      piVar12 = piVar16;
      do {
        if (*(char *)(iVar6 + 6 + (int)piVar12 * 8) != cVar2) break;
        if (*(short *)(iVar6 + 4 + (int)piVar12 * 8) != 0) {
          uVar22 = uVar22 + 1;
        }
        piVar12 = (int *)((int)piVar12 + 1);
      } while (piVar24 != piVar12);
      if (uVar22 < 0x1f) {
        if (uVar21 < uVar22) {
          uVar21 = uVar22;
        }
      }
      else {
        uVar8 = uVar22;
        if (piVar16 < piVar12) {
          iStack_50 = 0;
          psVar17 = (short *)((int)piVar16 * 8 + 4 + iVar6);
          piVar15 = piVar24;
          iVar18 = uVar22 - 0x1e;
          while( true ) {
            for (; *psVar17 == 0; psVar17 = psVar17 + 4) {
              piVar16 = (int *)((int)piVar16 + 1);
              if (piVar16 == piVar12) goto LAB_0c5a0e54;
            }
            iVar9 = *(int *)(psVar17 + -2);
            if (iStack_58 <= iVar9) break;
            if (piVar19 < piStack_30) {
              piVar10 = piVar19 + 2;
              piVar13 = piStack_4c;
              piStack_34 = piVar10;
              if (piVar19 != (int *)0x0) {
                *piVar19 = iVar9;
                *(char *)(piVar19 + 1) = cVar2;
              }
            }
            else {
              iVar20 = (int)piVar19 - (int)piStack_4c;
              uVar8 = (iVar20 >> 3) + 1;
              if (0x1fffffff < uVar8) {
                iVar6 = FUN_0ca47fd4();
                *(int *)(iVar6 + (int)piVar15) = iVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              uVar4 = (int)piStack_30 - (int)piStack_4c;
              uVar1 = (int)uVar4 >> 3;
              if (uVar4 < 0x7ffffff1) {
                if (uVar1 * 2 < uVar8) {
                  iVar14 = iVar20 + 8;
                  goto LAB_0c5a0f30;
                }
                if ((uVar1 & 0x7fffffff) != 0) {
                  iVar14 = uVar1 << 4;
                  goto LAB_0c5a0f30;
                }
                piStack_30 = (int *)0x0;
                iVar5 = 0;
              }
              else {
                iVar14 = -8;
LAB_0c5a0f30:
                iVar5 = FUN_0c9c1e5c(iVar14);
                piStack_30 = (int *)(iVar5 + iVar14);
              }
              piVar15 = (int *)(iVar5 + iVar20);
              if (piVar15 != (int *)0x0) {
                *(int *)(iVar5 + iVar20) = iVar9;
              }
              if (piVar15 != (int *)0x0) {
                *(char *)(piVar15 + 1) = cVar2;
              }
              piVar10 = piVar15 + 2;
              if (piVar19 != piStack_4c) {
                piVar13 = piVar15;
                piVar23 = piVar19;
                do {
                  piVar11 = piVar13 + -2;
                  iVar9 = piVar23[-1];
                  *piVar11 = piVar23[-2];
                  piVar13[-1] = iVar9;
                  piVar13 = piVar11;
                  piVar23 = piVar23 + -2;
                } while (piVar11 != (int *)(((int)piStack_4c - (int)piVar19) + (int)piVar15));
                piVar15 = (int *)((int)piVar15 +
                                 ~((int)piVar19 + (-8 - (int)piStack_4c) & 0xfffffff8U ^ 7));
              }
              piVar13 = piVar15;
              piStack_38 = piVar15;
              piStack_34 = piVar10;
              if (piStack_4c != (int *)0x0) {
                FUN_0c9c1eac(piStack_4c,uVar4);
              }
            }
            piStack_4c = piVar13;
            piVar16 = (int *)((int)piVar16 + 1);
            iStack_50 = iStack_50 + 1;
            iVar18 = iVar18 + -1;
            piVar19 = piVar10;
            if ((piVar16 == piVar12) || (psVar17 = psVar17 + 4, iVar18 == 0)) break;
          }
LAB_0c5a0e54:
          uVar8 = uVar22 - iStack_50;
        }
        FUN_0ca4ef40(6,0,0x2cc36c14,0x2cc36b88,cVar2,uVar22,uVar22 - 0x1e);
        if (uVar21 < uVar8) {
          uVar21 = uVar8;
        }
      }
      piVar16 = piVar12;
    } while (piVar12 < piVar24);
    *(uint *)(param_1 + 0x1c) = uVar21;
    FUN_0ca4ef40(6,0,0x2cc36c34,0x2cc36b88,uVar21,uVar7,piVar24);
    if (piStack_4c != piVar19) {
      uVar7 = FUN_0c5a0728(param_1,&piStack_38);
      FUN_0ca4ef40(6,0,0x2cc36c50,0x2cc36b88,(int)piVar19 - (int)piStack_4c >> 3,uVar7,piVar24);
    }
    if (piStack_4c != (int *)0x0) {
      FUN_0c9c1eac(piStack_4c,(int)piStack_30 - (int)piStack_4c);
    }
  }
  if (iVar6 == 0) {
    return;
  }
  FUN_0c9c1e9c(iVar6,iStack_40 - iVar6);
  return;
}


