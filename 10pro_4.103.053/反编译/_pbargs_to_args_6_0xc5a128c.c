// _pbargs_to_args_6 @ 0xc5a128c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void _pbargs_to_args_6(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  int *piVar18;
  int *piVar19;
  short *psVar20;
  int iVar21;
  int *piVar22;
  int iVar23;
  int *piVar24;
  int *piVar25;
  int iStack_50;
  int *piStack_4c;
  uint uStack_48;
  uint uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  int *piStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  
  if (param_2 == 0x2ce0a7e0) {
    if (param_4[8] == '\x04') {
      uVar7 = FUN_0c54c948(0x2cc363b4,0);
      *(undefined4 *)(param_1 + 0x18) = uVar7;
      uVar7 = FUN_0c54c948(0x2cc36ba0,0);
      *(undefined4 *)(param_1 + 0x20) = uVar7;
      uStack_48 = FUN_0c9c1e5c(0x200);
      iStack_40 = uStack_48 + 0x200;
      uStack_44 = uStack_48;
      uVar7 = FUN_0c5a0040(param_1,&uStack_48);
      uVar6 = uStack_44;
      piVar25 = (int *)((int)(uStack_44 - uStack_48) >> 3);
      if (uStack_48 == uStack_44) {
        iVar9 = 0;
      }
      else {
        iVar9 = (0x1f - LZCOUNT(piVar25)) * 2;
      }
      uVar10 = uStack_48;
      FUN_0c59db44(uStack_48,uStack_44,iVar9,1);
      piStack_38 = (int *)0x0;
      piStack_34 = (int *)0x0;
      piStack_30 = (int *)0x0;
      uStack_2c = 0;
      FUN_0ca61a5c(1,&piStack_38);
      piVar22 = piStack_38;
      bVar2 = FUN_0c5667bc();
      uVar13 = (uint)(char)bVar2;
      iVar9 = (int)((uint)bVar2 << 0x18) >> 0x1f;
      piVar19 = piVar22 + uVar13 * 0xe1;
      iVar9 = ((iVar9 + ((((iVar9 << 3 | uVar13 >> 0x1d) - iVar9) - (uint)(uVar13 * 8 < uVar13)) *
                         0x20 | uVar13 * 7 >> 0x1b) + (uint)CARRY4(uVar13 * 0xe0,uVar13)) * 4 |
              uVar13 * 0xe1 >> 0x1e) + (uint)CARRY4((uint)piVar22,uVar13 * 900);
      if (iVar9 < (int)(uint)(piVar19 == (int *)0x0)) {
        iVar9 = 0;
      }
      else {
        iVar9 = FUN_0ca9dcb8(piVar19,iVar9,0x15180,0);
      }
      piStack_38 = (int *)0x0;
      piStack_34 = (int *)0x0;
      piStack_30 = (int *)0x0;
      if (uVar10 == uVar6) {
        *(undefined4 *)(param_1 + 0x1c) = 0;
        FUN_0ca4ef40(6,0,0x2cc36c34,0x2cc36b88,0,uVar7,piVar25);
      }
      else {
        piVar22 = (int *)0x0;
        uVar6 = 0;
        piStack_4c = (int *)0x0;
        piVar19 = (int *)0x0;
        do {
          cVar3 = *(char *)(uVar10 + (int)piVar19 * 8 + 6);
          if (piVar25 <= piVar19) break;
          uVar13 = 0;
          piVar14 = piVar19;
          do {
            if (*(char *)(uVar10 + 6 + (int)piVar14 * 8) != cVar3) break;
            if (*(short *)(uVar10 + 4 + (int)piVar14 * 8) != 0) {
              uVar13 = uVar13 + 1;
            }
            piVar14 = (int *)((int)piVar14 + 1);
          } while (piVar25 != piVar14);
          if (uVar13 < 0x1f) {
            if (uVar6 < uVar13) {
              uVar6 = uVar13;
            }
          }
          else {
            uVar8 = uVar13;
            if (piVar19 < piVar14) {
              iStack_50 = 0;
              psVar20 = (short *)((int)piVar19 * 8 + 4 + uVar10);
              piVar18 = piVar25;
              iVar21 = uVar13 - 0x1e;
              while( true ) {
                for (; *psVar20 == 0; psVar20 = psVar20 + 4) {
                  piVar19 = (int *)((int)piVar19 + 1);
                  if (piVar19 == piVar14) goto LAB_0c5a0e54;
                }
                iVar15 = *(int *)(psVar20 + -2);
                if (iVar9 <= iVar15) break;
                if (piVar22 < piStack_30) {
                  piVar11 = piVar22 + 2;
                  piVar16 = piStack_4c;
                  piStack_34 = piVar11;
                  if (piVar22 != (int *)0x0) {
                    *piVar22 = iVar15;
                    *(char *)(piVar22 + 1) = cVar3;
                  }
                }
                else {
                  iVar23 = (int)piVar22 - (int)piStack_4c;
                  uVar8 = (iVar23 >> 3) + 1;
                  if (0x1fffffff < uVar8) {
                    iVar9 = FUN_0ca47fd4();
                    *(int *)(iVar9 + (int)piVar18) = iVar9;
                    /* WARNING: Bad instruction - Truncating control flow here */
                    halt_baddata();
                  }
                  uVar4 = (int)piStack_30 - (int)piStack_4c;
                  uVar1 = (int)uVar4 >> 3;
                  if (uVar4 < 0x7ffffff1) {
                    if (uVar1 * 2 < uVar8) {
                      iVar17 = iVar23 + 8;
                      goto LAB_0c5a0f30;
                    }
                    if ((uVar1 & 0x7fffffff) != 0) {
                      iVar17 = uVar1 << 4;
                      goto LAB_0c5a0f30;
                    }
                    piStack_30 = (int *)0x0;
                    iVar5 = 0;
                  }
                  else {
                    iVar17 = -8;
LAB_0c5a0f30:
                    iVar5 = FUN_0c9c1e5c(iVar17);
                    piStack_30 = (int *)(iVar5 + iVar17);
                  }
                  piVar18 = (int *)(iVar5 + iVar23);
                  if (piVar18 != (int *)0x0) {
                    *(int *)(iVar5 + iVar23) = iVar15;
                  }
                  if (piVar18 != (int *)0x0) {
                    *(char *)(piVar18 + 1) = cVar3;
                  }
                  piVar11 = piVar18 + 2;
                  if (piVar22 != piStack_4c) {
                    piVar16 = piVar18;
                    piVar24 = piVar22;
                    do {
                      piVar12 = piVar16 + -2;
                      iVar15 = piVar24[-1];
                      *piVar12 = piVar24[-2];
                      piVar16[-1] = iVar15;
                      piVar16 = piVar12;
                      piVar24 = piVar24 + -2;
                    } while (piVar12 != (int *)(((int)piStack_4c - (int)piVar22) + (int)piVar18));
                    piVar18 = (int *)((int)piVar18 +
                                     ~((int)piVar22 + (-8 - (int)piStack_4c) & 0xfffffff8U ^ 7));
                  }
                  piVar16 = piVar18;
                  piStack_38 = piVar18;
                  piStack_34 = piVar11;
                  if (piStack_4c != (int *)0x0) {
                    FUN_0c9c1eac(piStack_4c,uVar4);
                  }
                }
                piStack_4c = piVar16;
                piVar19 = (int *)((int)piVar19 + 1);
                iStack_50 = iStack_50 + 1;
                iVar21 = iVar21 + -1;
                piVar22 = piVar11;
                if ((piVar19 == piVar14) || (psVar20 = psVar20 + 4, iVar21 == 0)) break;
              }
LAB_0c5a0e54:
              uVar8 = uVar13 - iStack_50;
            }
            FUN_0ca4ef40(6,0,0x2cc36c14,0x2cc36b88,cVar3,uVar13,uVar13 - 0x1e);
            if (uVar6 < uVar8) {
              uVar6 = uVar8;
            }
          }
          piVar19 = piVar14;
        } while (piVar14 < piVar25);
        piVar19 = piStack_4c;
        *(uint *)(param_1 + 0x1c) = uVar6;
        FUN_0ca4ef40(6,0,0x2cc36c34,0x2cc36b88,uVar6,uVar7,piVar25);
        if (piVar19 != piVar22) {
          uVar7 = FUN_0c5a0728(param_1,&piStack_38);
          FUN_0ca4ef40(6,0,0x2cc36c50,0x2cc36b88,(int)piVar22 - (int)piVar19 >> 3,uVar7,piVar25);
        }
        if (piVar19 != (int *)0x0) {
          FUN_0c9c1eac(piVar19,(int)piStack_30 - (int)piVar19);
        }
      }
      if (uVar10 == 0) {
        return;
      }
      FUN_0c9c1e9c(uVar10,iStack_40 - uVar10);
      return;
    }
    if (param_4[8] == '\x03') {
      uStack_48 = 0;
      uStack_44 = 0;
      iStack_40 = 0;
      uStack_3c = 0;
      FUN_0ca61a5c(1,&uStack_48,0x2ce0a7e0,param_4);
      uVar10 = uStack_44;
      uVar6 = uStack_48;
      func_0x0c596e18(&uStack_48,0,0x2c);
      cVar3 = FUN_0c5667bc();
      uVar13 = cVar3 * 900;
      iStack_50 = uVar13 + uVar6;
      piStack_4c = (int *)(uVar10 + ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar6));
      FUN_0ca53124(&iStack_50,&uStack_48);
      if ((iStack_40 - 9U < 0xb) && (*(char *)(param_1 + 0x24) == '\0')) {
        uVar10 = *(uint *)(param_1 + 0x20);
        if (uVar6 < uVar10) {
          FUN_0ca4ef40(4,0,0x2cc36cc8,0x2cc36b88,uVar10,uVar6);
          *(uint *)(param_1 + 0x20) = uVar6;
          if (0x3a4e7700 < uVar6) {
            FUN_0c54c84c(0x2cc36ba0,uVar6);
            FUN_0c54c278();
          }
        }
        else if (((uVar10 == 0) || (0x2a2ff < uVar6 - uVar10)) &&
                (0x14 < *(int *)(param_1 + 0x1c) + 1U)) {
          uVar6 = FUN_0c5a0650(param_1);
          if (uVar6 < 0x1f) {
            if (0x14 < uVar6) {
              FUN_0c5a1110(param_1,uVar6,5);
            }
          }
          else {
            FUN_0c5a1110(param_1,uVar6,6);
          }
        }
      }
      return;
    }
  }
  else if (param_2 == 0x2ce0a778) {
    if (*param_4 == '\x04') {
      *(undefined1 *)(param_1 + 0x24) = 1;
      return;
    }
    if (*param_4 == '\x05') {
      *(undefined1 *)(param_1 + 0x24) = 0;
    }
    return;
  }
  return;
}


