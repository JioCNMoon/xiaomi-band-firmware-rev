// _pbargs_to_args @ 0xc5a128d  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x0c5a0ed6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5a0fa8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5a0fac) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _pbargs_to_args(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  int *unaff_r7;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int iVar19;
  int *piVar20;
  int **ppiVar21;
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
  int *piStack_58;
  int *piStack_54;
  int *piStack_50;
  int *piStack_4c;
  int *piStack_48;
  int *piStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  int *piStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  
  if (param_2 != _DAT_0c5a12f4) {
    if (param_2 != _DAT_0c5a12f8) {
      return;
    }
    if (*param_4 == '\x04') {
      *(undefined1 *)(param_1 + 0x24) = 1;
      return;
    }
    if (*param_4 == '\x05') {
      *(undefined1 *)(param_1 + 0x24) = 0;
    }
    return;
  }
  if (param_4[8] != '\x04') {
    if (param_4[8] != '\x03') {
      return;
    }
    piStack_48 = (int *)0x0;
    piStack_44 = (int *)0x0;
    piStack_40 = (int *)0x0;
    uStack_3c = 0;
    func_0x0ca61a5c(1,&piStack_48,_DAT_0c5a12f4,param_4);
    piVar12 = piStack_44;
    piVar15 = piStack_48;
    func_0x0c596e18(&piStack_48,0,0x2c);
    cVar3 = func_0x0c5667bc();
    uVar10 = cVar3 * 900;
    piStack_50 = piVar15 + cVar3 * 0xe1;
    piStack_4c = (int *)((int)piVar12 + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,(uint)piVar15));
    func_0x0ca53124(&piStack_50,&piStack_48);
    if (((int)piStack_40 - 9U < 0xb) && (*(char *)(param_1 + 0x24) == '\0')) {
      piStack_58 = *(int **)(param_1 + 0x20);
      if (piVar15 < piStack_58) {
        piStack_54 = piVar15;
        func_0x0ca4ef40(4,0,_DAT_0c5a1280,_DAT_0c5a127c);
        piVar12 = _DAT_0c5a1284;
        *(int **)(param_1 + 0x20) = piVar15;
        if (piVar12 < piVar15) {
          func_0x0c54c84c(_DAT_0c5a1288,piVar15);
          func_0x0c54c278();
        }
      }
      else if (((piStack_58 == (int *)0x0) ||
               (_DAT_0c5a1278 < (uint)((int)piVar15 - (int)piStack_58))) &&
              (0x14 < *(int *)(param_1 + 0x1c) + 1U)) {
        uVar10 = func_0x0c5a0650(param_1);
        if (uVar10 < 0x1f) {
          if (0x14 < uVar10) {
            func_0x0c5a1110(param_1,uVar10,5);
          }
        }
        else {
          func_0x0c5a1110(param_1,uVar10,6);
        }
      }
    }
    return;
  }
  uVar6 = func_0x0c54c948(_DAT_0c5a12fc,0);
  *(undefined4 *)(param_1 + 0x18) = uVar6;
  uVar6 = func_0x0c54c948(_DAT_0c5a1300,0);
  *(undefined4 *)(param_1 + 0x20) = uVar6;
  ppiVar21 = &piStack_90;
  piVar15 = &iStack_80;
  piStack_48 = (int *)func_0x0c9c1e5c(0x200);
  piStack_40 = piStack_48 + 0x80;
  piStack_44 = piStack_48;
  piVar4 = (int *)func_0x0c5a0040(param_1,&piStack_48);
  piVar12 = piStack_44;
  piStack_54 = piStack_48;
  piStack_78 = (int *)((int)piStack_44 - (int)piStack_48 >> 3);
  if (piStack_48 == piStack_44) {
    iVar7 = 0;
  }
  else {
    iVar7 = (0x1f - LZCOUNT(piStack_78)) * 2;
  }
  func_0x0c59db44(piStack_48,piStack_44,iVar7,1);
  piStack_38 = (int *)0x0;
  piStack_34 = (int *)0x0;
  piStack_30 = (int *)0x0;
  uStack_2c = 0;
  func_0x0ca61a5c(1,&piStack_38);
  piVar14 = piStack_38;
  bVar2 = func_0x0c5667bc();
  uVar10 = (uint)(char)bVar2;
  iVar7 = (int)((uint)bVar2 << 0x18) >> 0x1f;
  piVar18 = piVar14 + uVar10 * 0xe1;
  iVar7 = ((iVar7 + ((((iVar7 << 3 | uVar10 >> 0x1d) - iVar7) - (uint)(uVar10 * 8 < uVar10)) * 0x20
                    | uVar10 * 7 >> 0x1b) + (uint)CARRY4(uVar10 * 0xe0,uVar10)) * 4 |
          uVar10 * 0xe1 >> 0x1e) + (uint)CARRY4((uint)piVar14,uVar10 * 900);
  if (iVar7 < (int)(uint)(piVar18 == (int *)0x0)) {
    piStack_58 = (int *)0x0;
  }
  else {
    piStack_58 = (int *)func_0x0ca9dcb8(piVar18,iVar7,0x15180,0);
  }
  piStack_38 = (int *)0x0;
  piStack_34 = (int *)0x0;
  piStack_30 = (int *)0x0;
  if (piStack_54 == piVar12) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    piStack_88 = piStack_78;
    piStack_90 = (int *)0x0;
    piStack_8c = piVar4;
    func_0x0ca4ef40(6,0,0x2cc36c34,0x2cc36b88);
  }
  else {
    piVar18 = (int *)0x0;
    piVar12 = (int *)0x0;
    piStack_4c = (int *)0x0;
    piVar14 = piStack_78;
    piVar16 = (int *)0x0;
    iStack_80 = param_1;
    piStack_7c = piVar4;
    while (piVar4 = (int *)(uint)*(byte *)((int)piStack_54 + (int)piVar16 * 8 + 6),
          piVar16 < piVar14) {
      piVar20 = (int *)0x0;
      piVar11 = piVar16;
      do {
        if ((int *)(uint)*(byte *)((int)piStack_54 + (int)piVar11 * 8 + 6) != piVar4) break;
        if ((short)piStack_54[(int)piVar11 * 2 + 1] != 0) {
          piVar20 = (int *)((int)piVar20 + 1);
        }
        piVar11 = (int *)((int)piVar11 + 1);
      } while (piVar14 != piVar11);
      if (piVar20 < (int *)0x1f) {
        if (piVar12 < piVar20) {
          piVar12 = piVar20;
        }
      }
      else {
        piVar8 = (int *)((int)piVar20 + -0x1e);
        piStack_68 = piVar8;
        if (piVar16 < piVar11) {
          piStack_50 = (int *)0x0;
          piVar17 = piStack_54 + (int)piVar16 * 2 + 1;
          piStack_74 = piVar14;
          piStack_70 = piVar12;
          piStack_6c = piVar20;
          while( true ) {
            for (; (short)*piVar17 == 0; piVar17 = piVar17 + 2) {
              piVar16 = (int *)((int)piVar16 + 1);
              if (piVar16 == piVar11) goto LAB_0c5a0e54;
            }
            iVar7 = piVar17[-1];
            if ((int)piStack_58 <= iVar7) break;
            if (piVar18 < piStack_30) {
              piStack_34 = piVar18 + 2;
              if (piVar18 != (int *)0x0) {
                *piVar18 = iVar7;
                *(char *)(piVar18 + 1) = (char)piVar4;
              }
            }
            else {
              iVar19 = (int)piVar18 - (int)piStack_4c;
              uVar10 = (iVar19 >> 3) + 1;
              if (0x1fffffff < uVar10) {
                iVar7 = func_0x0ca47fd4();
                *(int *)(iVar7 + (int)piVar14) = iVar7;
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              uStack_64 = (int)piStack_30 - (int)piStack_4c;
              uVar1 = (int)uStack_64 >> 3;
              if (_DAT_0c5a100c < uStack_64) {
                iVar13 = -8;
LAB_0c5a0f30:
                piStack_60 = piVar4;
                piStack_5c = piVar18;
                iVar5 = func_0x0c9c1e5c(iVar13);
                piStack_30 = (int *)(iVar5 + iVar13);
                piVar4 = piStack_60;
                piVar18 = piStack_5c;
              }
              else {
                if (uVar1 * 2 < uVar10) {
                  iVar13 = iVar19 + 8;
                  goto LAB_0c5a0f30;
                }
                if ((uVar1 & 0x7fffffff) != 0) {
                  iVar13 = uVar1 << 4;
                  goto LAB_0c5a0f30;
                }
                piStack_30 = (int *)0x0;
                iVar5 = 0;
              }
              piVar14 = (int *)(iVar5 + iVar19);
              if (piVar14 != (int *)0x0) {
                *(int *)(iVar5 + iVar19) = iVar7;
                *(char *)(piVar14 + 1) = (char)piVar4;
              }
              piStack_34 = piVar14 + 2;
              if (piVar18 != piStack_4c) {
                piVar12 = piVar14;
                piVar20 = piVar18;
                do {
                  piVar9 = piVar12 + -2;
                  iVar7 = piVar20[-1];
                  *piVar9 = piVar20[-2];
                  piVar12[-1] = iVar7;
                  piVar12 = piVar9;
                  piVar20 = piVar20 + -2;
                } while (piVar9 != (int *)(((int)piStack_4c - (int)piVar18) + (int)piVar14));
                piVar14 = (int *)((int)piVar14 +
                                 ~((int)piVar18 + (-8 - (int)piStack_4c) & 0xfffffff8U ^ 7));
                piStack_60 = piVar4;
                piStack_5c = piVar18;
              }
              piStack_38 = piVar14;
              if (piStack_4c != (int *)0x0) {
                unaff_lr = 0xc5a0fad;
                piVar14 = piStack_4c;
                uVar10 = uStack_64;
                piStack_5c = piVar4;
                goto SUB_0c9c1eac;
              }
              piStack_4c = piVar14;
            }
            piVar16 = (int *)((int)piVar16 + 1);
            piStack_50 = (int *)((int)piStack_50 + 1);
            piVar8 = (int *)((int)piVar8 + -1);
            piVar18 = piStack_34;
            if ((piVar16 == piVar11) || (piVar17 = piVar17 + 2, piVar8 == (int *)0x0)) break;
          }
LAB_0c5a0e54:
          piVar20 = (int *)((int)piStack_6c - (int)piStack_50);
          piVar12 = piStack_70;
          piVar14 = piStack_74;
          piStack_8c = piStack_6c;
        }
        else {
          piStack_8c = piVar20;
        }
        piStack_88 = piStack_68;
        piStack_90 = piVar4;
        func_0x0ca4ef40(6,0,0x2cc36c14,0x2cc36b88);
        if (piVar12 < piVar20) {
          piVar12 = piVar20;
        }
      }
      if (piVar14 <= piVar11) break;
      piVar16 = piVar11;
    }
    piVar14 = piStack_4c;
    iVar7 = iStack_80;
    piStack_8c = piStack_7c;
    piStack_88 = piStack_78;
    *(int **)(iStack_80 + 0x1c) = piVar12;
    piStack_90 = piVar12;
    func_0x0ca4ef40(6,0,0x2cc36c34,0x2cc36b88);
    if (piVar14 != piVar18) {
      piStack_8c = (int *)func_0x0c5a0728(iVar7,&piStack_38);
      piStack_90 = (int *)((int)piVar18 - (int)piVar14 >> 3);
      func_0x0ca4ef40(6,0,0x2cc36c50,0x2cc36b88);
    }
    if (piVar14 != (int *)0x0) {
      unaff_lr = 0xc5a0edb;
      uVar10 = (int)piStack_30 - (int)piVar14;
      ppiVar21 = &piStack_90;
      goto SUB_0c9c1eac;
    }
  }
  if (piStack_54 == (int *)0x0) {
    return;
  }
  piVar14 = piStack_54;
  uVar10 = (int)piStack_40 - (int)piStack_54;
  piVar15 = unaff_r7;
  ppiVar21 = (int **)register0x00000054;
SUB_0c9c1eac:
  *(undefined4 *)((int)ppiVar21 + -4) = unaff_lr;
  *(int **)((int)ppiVar21 + -8) = piVar15;
  func_0x0c9c1e9c(piVar14,uVar10);
  return;
}


