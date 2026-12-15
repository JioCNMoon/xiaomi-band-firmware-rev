// _pbargs_to_args @ 0xc5a10cd  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x0c5a0ed6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5a0fa8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5a0fac) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _pbargs_to_args(int param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int *unaff_r7;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  uint uVar18;
  int *piVar19;
  int **ppiVar20;
  undefined4 unaff_lr;
  int *piStack_90;
  int *piStack_8c;
  int *piStack_88;
  int iStack_80;
  int *piStack_7c;
  int *piStack_78;
  int *piStack_74;
  int *piStack_70;
  int *piStack_6c;
  int *piStack_68;
  uint uStack_64;
  int *piStack_60;
  int *piStack_5c;
  int iStack_58;
  int *piStack_54;
  int iStack_50;
  int *piStack_4c;
  int *piStack_48;
  int *piStack_44;
  int *piStack_40;
  int *piStack_38;
  int *piStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  
  if (*(int *)(param_1 + 0x14) != param_2) {
    return;
  }
  func_0x0c54f3e8();
  *(undefined4 *)(param_1 + 0x14) = 0;
  uVar5 = func_0x0c54c948(_DAT_0c5a1108,0);
  *(undefined4 *)(param_1 + 0x18) = uVar5;
  uVar5 = func_0x0c54c948(_DAT_0c5a110c,0);
  *(undefined4 *)(param_1 + 0x20) = uVar5;
  ppiVar20 = &piStack_90;
  piVar13 = &iStack_80;
  piStack_48 = (int *)func_0x0c9c1e5c(0x200);
  piStack_40 = piStack_48 + 0x80;
  piStack_44 = piStack_48;
  piVar3 = (int *)func_0x0c5a0040(param_1,&piStack_48);
  piVar10 = piStack_44;
  piStack_54 = piStack_48;
  piStack_78 = (int *)((int)piStack_44 - (int)piStack_48 >> 3);
  if (piStack_48 == piStack_44) {
    iVar6 = 0;
  }
  else {
    iVar6 = (0x1f - LZCOUNT(piStack_78)) * 2;
  }
  func_0x0c59db44(piStack_48,piStack_44,iVar6,1);
  piStack_38 = (int *)0x0;
  piStack_34 = (int *)0x0;
  piStack_30 = (int *)0x0;
  uStack_2c = 0;
  func_0x0ca61a5c(1,&piStack_38);
  piVar12 = piStack_38;
  bVar2 = func_0x0c5667bc();
  uVar18 = (uint)(char)bVar2;
  iVar6 = (int)((uint)bVar2 << 0x18) >> 0x1f;
  piVar16 = piVar12 + uVar18 * 0xe1;
  iVar6 = ((iVar6 + ((((iVar6 << 3 | uVar18 >> 0x1d) - iVar6) - (uint)(uVar18 * 8 < uVar18)) * 0x20
                    | uVar18 * 7 >> 0x1b) + (uint)CARRY4(uVar18 * 0xe0,uVar18)) * 4 |
          uVar18 * 0xe1 >> 0x1e) + (uint)CARRY4((uint)piVar12,uVar18 * 900);
  if (iVar6 < (int)(uint)(piVar16 == (int *)0x0)) {
    iStack_58 = 0;
  }
  else {
    iStack_58 = func_0x0ca9dcb8(piVar16,iVar6,0x15180,0);
  }
  piStack_38 = (int *)0x0;
  piStack_34 = (int *)0x0;
  piStack_30 = (int *)0x0;
  if (piStack_54 == piVar10) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    piStack_88 = piStack_78;
    piStack_90 = (int *)0x0;
    piStack_8c = piVar3;
    func_0x0ca4ef40(6,0,0x2cc36c34,0x2cc36b88);
  }
  else {
    piVar16 = (int *)0x0;
    piVar10 = (int *)0x0;
    piStack_4c = (int *)0x0;
    piVar12 = piStack_78;
    piVar14 = (int *)0x0;
    iStack_80 = param_1;
    piStack_7c = piVar3;
    while( true ) {
      piVar3 = (int *)(uint)*(byte *)((int)piStack_54 + (int)piVar14 * 8 + 6);
      if (piVar12 <= piVar14) break;
      piVar19 = (int *)0x0;
      piVar9 = piVar14;
      do {
        if ((int *)(uint)*(byte *)((int)piStack_54 + (int)piVar9 * 8 + 6) != piVar3) break;
        if ((short)piStack_54[(int)piVar9 * 2 + 1] != 0) {
          piVar19 = (int *)((int)piVar19 + 1);
        }
        piVar9 = (int *)((int)piVar9 + 1);
      } while (piVar12 != piVar9);
      if (piVar19 < (int *)0x1f) {
        if (piVar10 < piVar19) {
          piVar10 = piVar19;
        }
      }
      else {
        piVar7 = (int *)((int)piVar19 + -0x1e);
        piStack_68 = piVar7;
        if (piVar14 < piVar9) {
          iStack_50 = 0;
          piVar15 = piStack_54 + (int)piVar14 * 2 + 1;
          piStack_74 = piVar12;
          piStack_70 = piVar10;
          piStack_6c = piVar19;
          while( true ) {
            for (; (short)*piVar15 == 0; piVar15 = piVar15 + 2) {
              piVar14 = (int *)((int)piVar14 + 1);
              if (piVar14 == piVar9) goto LAB_0c5a0e54;
            }
            iVar6 = piVar15[-1];
            if (iStack_58 <= iVar6) break;
            if (piVar16 < piStack_30) {
              piStack_34 = piVar16 + 2;
              if (piVar16 != (int *)0x0) {
                *piVar16 = iVar6;
                *(char *)(piVar16 + 1) = (char)piVar3;
              }
            }
            else {
              iVar17 = (int)piVar16 - (int)piStack_4c;
              uVar18 = (iVar17 >> 3) + 1;
              if (0x1fffffff < uVar18) {
                iVar6 = func_0x0ca47fd4();
                *(int *)(iVar6 + (int)piVar12) = iVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              uStack_64 = (int)piStack_30 - (int)piStack_4c;
              uVar1 = (int)uStack_64 >> 3;
              if (_DAT_0c5a100c < uStack_64) {
                iVar11 = -8;
LAB_0c5a0f30:
                piStack_60 = piVar3;
                piStack_5c = piVar16;
                iVar4 = func_0x0c9c1e5c(iVar11);
                piStack_30 = (int *)(iVar4 + iVar11);
                piVar3 = piStack_60;
                piVar16 = piStack_5c;
              }
              else {
                if (uVar1 * 2 < uVar18) {
                  iVar11 = iVar17 + 8;
                  goto LAB_0c5a0f30;
                }
                if ((uVar1 & 0x7fffffff) != 0) {
                  iVar11 = uVar1 << 4;
                  goto LAB_0c5a0f30;
                }
                piStack_30 = (int *)0x0;
                iVar4 = 0;
              }
              piVar12 = (int *)(iVar4 + iVar17);
              if (piVar12 != (int *)0x0) {
                *(int *)(iVar4 + iVar17) = iVar6;
                *(char *)(piVar12 + 1) = (char)piVar3;
              }
              piStack_34 = piVar12 + 2;
              if (piVar16 != piStack_4c) {
                piVar10 = piVar12;
                piVar19 = piVar16;
                do {
                  piVar8 = piVar10 + -2;
                  iVar6 = piVar19[-1];
                  *piVar8 = piVar19[-2];
                  piVar10[-1] = iVar6;
                  piVar10 = piVar8;
                  piVar19 = piVar19 + -2;
                } while (piVar8 != (int *)(((int)piStack_4c - (int)piVar16) + (int)piVar12));
                piVar12 = (int *)((int)piVar12 +
                                 ~((int)piVar16 + (-8 - (int)piStack_4c) & 0xfffffff8U ^ 7));
                piStack_60 = piVar3;
                piStack_5c = piVar16;
              }
              piStack_38 = piVar12;
              if (piStack_4c != (int *)0x0) {
                unaff_lr = 0xc5a0fad;
                piVar12 = piStack_4c;
                uVar18 = uStack_64;
                piStack_5c = piVar3;
                goto SUB_0c9c1eac;
              }
              piStack_4c = piVar12;
            }
            piVar14 = (int *)((int)piVar14 + 1);
            iStack_50 = iStack_50 + 1;
            piVar7 = (int *)((int)piVar7 + -1);
            piVar16 = piStack_34;
            if ((piVar14 == piVar9) || (piVar15 = piVar15 + 2, piVar7 == (int *)0x0)) break;
          }
LAB_0c5a0e54:
          piVar19 = (int *)((int)piStack_6c - iStack_50);
          piVar10 = piStack_70;
          piVar12 = piStack_74;
          piStack_8c = piStack_6c;
        }
        else {
          piStack_8c = piVar19;
        }
        piStack_88 = piStack_68;
        piStack_90 = piVar3;
        func_0x0ca4ef40(6,0,0x2cc36c14,0x2cc36b88);
        if (piVar10 < piVar19) {
          piVar10 = piVar19;
        }
      }
      if (piVar12 <= piVar9) break;
      piVar14 = piVar9;
    }
    piVar12 = piStack_4c;
    iVar6 = iStack_80;
    piStack_8c = piStack_7c;
    piStack_88 = piStack_78;
    *(int **)(iStack_80 + 0x1c) = piVar10;
    piStack_90 = piVar10;
    func_0x0ca4ef40(6,0,0x2cc36c34,0x2cc36b88);
    if (piVar12 != piVar16) {
      piStack_8c = (int *)func_0x0c5a0728(iVar6,&piStack_38);
      piStack_90 = (int *)((int)piVar16 - (int)piVar12 >> 3);
      func_0x0ca4ef40(6,0,0x2cc36c50,0x2cc36b88);
    }
    if (piVar12 != (int *)0x0) {
      unaff_lr = 0xc5a0edb;
      uVar18 = (int)piStack_30 - (int)piVar12;
      ppiVar20 = &piStack_90;
      goto SUB_0c9c1eac;
    }
  }
  if (piStack_54 == (int *)0x0) {
    return;
  }
  piVar12 = piStack_54;
  uVar18 = (int)piStack_40 - (int)piStack_54;
  piVar13 = unaff_r7;
  ppiVar20 = (int **)register0x00000054;
SUB_0c9c1eac:
  *(undefined4 *)((int)ppiVar20 + -4) = unaff_lr;
  *(int **)((int)ppiVar20 + -8) = piVar13;
  func_0x0c9c1e9c(piVar12,uVar18);
  return;
}


