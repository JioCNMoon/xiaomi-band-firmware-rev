// FUN_0c5cd8d4 @ 0xc5cd8d4  (thumb)

void FUN_0c5cd8d4(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  short sVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  bool bVar15;
  undefined1 auStack_1b8 [8];
  undefined1 uStack_1b0;
  undefined1 uStack_1af;
  undefined1 auStack_1ae [358];
  uint uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined8 uStack_38;
  uint uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_38 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0xf4));
  uStack_40 = *(undefined4 *)(param_1 + 0xf8);
  uStack_44 = (uint)*(byte *)(param_1 + 0xf1);
  uStack_48 = *(undefined4 *)(param_1 + 0x2c);
  uVar12 = 0;
  FUN_0ca4ef40(6,0,0x2cc3bd68,0x2cc3b414);
  FUN_0cafea58(*(undefined4 *)(param_1 + 0x2c),param_1 + 0x104,*(undefined4 *)(param_1 + 0xf8));
  FUN_0c5cb810(param_1);
  *(undefined1 *)(param_1 + 0x1a0) = *(undefined1 *)(param_1 + 0x122);
  uStack_30 = 0;
  iStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uVar13 = *(uint *)(param_1 + 0xcc);
  FUN_0ca61a5c(1,&uStack_30);
  iVar3 = iStack_2c;
  uVar2 = uStack_30;
  iVar1 = FUN_0c56197c();
  uVar8 = iVar1 * 900;
  iVar1 = uVar8 + uVar2;
  iVar3 = iVar3 + ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar8,uVar2);
  if (iVar3 < (int)(uint)(iVar1 == 0)) {
    FUN_0c56197c();
    sVar5 = *(short *)(param_1 + 0x104);
LAB_0c5cda2e:
    iVar3 = 0x1d;
  }
  else {
    uVar2 = FUN_0ca9dcb8(iVar1,iVar3,0x15180,0);
    iVar3 = FUN_0c56197c();
    uVar8 = iVar3 * 900;
    iVar3 = uVar8 + uVar13;
    iVar1 = ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar8,uVar13);
    if ((int)(uint)(iVar3 == 0) <= iVar1) {
      uVar12 = FUN_0ca9dcb8(iVar3,iVar1,0x15180,0);
    }
    sVar5 = *(short *)(param_1 + 0x104);
    if (uVar2 <= uVar12) goto LAB_0c5cda2e;
    if (0x1d < uVar2 - uVar12) goto LAB_0c5cd99a;
    iVar3 = (uVar12 - uVar2) + 0x1d;
  }
  iVar3 = param_1 + iVar3 * 2;
  *(short *)(iVar3 + 500) = *(short *)(iVar3 + 500) + sVar5;
LAB_0c5cd99a:
  FUN_0c5cc570(param_1,*(undefined4 *)(param_1 + 0xcc));
  uStack_44 = (uint)*(byte *)(param_1 + 0x122);
  uStack_48 = (uint)*(ushort *)(param_1 + 0x104);
  FUN_0ca4ef40(6,0,0x2cc3bdd8);
  FUN_0c5cc078(param_1);
  FUN_0cafe88a(*(undefined4 *)(param_1 + 0x2c));
  if (uRam20104198 == 0) {
    uVar2 = FUN_0c9c1e5c(0x98);
    if (uVar2 != 0) {
      FUN_0c55d7f8(uVar2,0x2cc2f334);
    }
    uRam20104198 = uVar2;
    if (piRam20104224 == (int *)0x0) {
      piVar4 = (int *)0x20104224;
      piVar14 = piVar4;
    }
    else {
      uVar12 = piRam20104224[4];
      piVar14 = (int *)0x20104224;
      bVar15 = uVar12 <= uVar2;
      piVar4 = piRam20104224;
      if (bVar15) goto LAB_0c5cda76;
      while (piVar9 = (int *)*piVar4, piVar14 = piVar4, piVar9 != (int *)0x0) {
        while( true ) {
          uVar12 = piVar9[4];
          bVar15 = uVar12 <= uVar2;
          piVar4 = piVar9;
          if (!bVar15) break;
LAB_0c5cda76:
          if (!bVar15 || uVar2 == uVar12) {
            if (*piVar14 == 0) goto LAB_0c5cda8e;
            goto FUN_0c5a24ac;
          }
          piVar9 = (int *)piVar4[1];
          piVar14 = piVar4 + 1;
          if (piVar9 == (int *)0x0) {
            piVar14 = piVar4 + 1;
            goto LAB_0c5cda8e;
          }
        }
      }
    }
LAB_0c5cda8e:
    piVar9 = (int *)FUN_0c9c1e5c(0x14);
    piVar9[4] = uVar2;
    *piVar9 = 0;
    piVar9[1] = 0;
    piVar9[2] = (int)piVar4;
    *piVar14 = (int)piVar9;
    piVar4 = piRam20104224;
    piVar10 = (int *)*piRam20104220;
    if (piVar10 != (int *)0x0) {
      piVar9 = (int *)*piVar14;
      piRam20104220 = piVar10;
    }
    bVar15 = piRam20104224 == piVar9;
    if (bVar15) {
      piVar10 = (int *)0x1;
    }
    uVar7 = SUB41(piVar10,0);
    if (!bVar15) {
      uVar7 = 0;
    }
    *(undefined1 *)(piVar9 + 3) = uVar7;
    if (!bVar15) {
      do {
        piVar14 = (int *)piVar9[2];
        if ((char)piVar14[3] != '\0') break;
        piVar11 = (int *)piVar14[2];
        piVar10 = (int *)*piVar11;
        if (piVar14 == piVar10) {
          piVar10 = (int *)piVar11[1];
          if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            if ((int *)*piVar14 != piVar9) {
              piVar4 = (int *)piVar14[1];
              iVar3 = *piVar4;
              piVar14[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar14;
                piVar11 = (int *)piVar14[2];
              }
              piVar4[2] = (int)piVar11;
              piVar9 = (int *)*piVar11;
              if (piVar14 == piVar9) {
                *piVar11 = (int)piVar4;
              }
              if (piVar14 != piVar9) {
                piVar11[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar14;
              piVar14[2] = (int)piVar4;
              piVar11 = (int *)piVar4[2];
              piVar14 = piVar4;
            }
            *(undefined1 *)(piVar14 + 3) = 1;
            iVar1 = *piVar11;
            *(undefined1 *)(piVar11 + 3) = 0;
            iVar3 = *(int *)(iVar1 + 4);
            *piVar11 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar11;
            }
            piVar14 = (int *)piVar11[2];
            *(int **)(iVar1 + 8) = piVar14;
            piVar4 = (int *)*piVar14;
            if (piVar4 == piVar11) {
              *piVar14 = iVar1;
            }
            if (piVar4 != piVar11) {
              piVar14[1] = iVar1;
            }
            *(int **)(iVar1 + 4) = piVar11;
            piVar11[2] = iVar1;
            break;
          }
        }
        else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar14 == piVar9) {
            iVar3 = piVar9[1];
            *piVar14 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar14;
              piVar11 = (int *)piVar14[2];
            }
            piVar9[2] = (int)piVar11;
            piVar4 = (int *)*piVar11;
            if (piVar14 == piVar4) {
              *piVar11 = (int)piVar9;
            }
            if (piVar14 != piVar4) {
              piVar11[1] = (int)piVar9;
            }
            piVar9[1] = (int)piVar14;
            piVar14[2] = (int)piVar9;
            piVar11 = (int *)piVar9[2];
            piVar14 = piVar9;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          piVar4 = (int *)piVar11[1];
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar3 = *piVar4;
          piVar11[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar11;
          }
          puVar6 = (undefined4 *)piVar11[2];
          piVar4[2] = (int)puVar6;
          piVar14 = (int *)*puVar6;
          if (piVar14 == piVar11) {
            *puVar6 = piVar4;
          }
          if (piVar14 != piVar11) {
            puVar6[1] = piVar4;
          }
          *piVar4 = (int)piVar11;
          piVar11[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar14 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar4 == piVar11;
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar9 = piVar11;
      } while (piVar4 != piVar11);
    }
    iRam20104228 = iRam20104228 + 1;
  }
FUN_0c5a24ac:
  uVar2 = uRam20104198;
  uStack_30 = 0;
  iStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_0ca61a5c(1,&uStack_30);
  FUN_0c55ead4(uVar2,0x1b,uStack_30);
  uStack_30 = 0;
  iStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_0ca61a5c(1,&uStack_30);
  *(uint *)(param_1 + 0x90) = uStack_30;
  *(int *)(param_1 + 0x94) = iStack_2c;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  func_0x0c596e18(param_1 + 0xf0,0,0x34);
  if (*(char *)(param_1 + 0x14) != '\0') {
    func_0x0c596e18(auStack_1b8,0,0x1a0);
    uStack_1b0 = *(undefined1 *)(param_1 + 0xd);
    uStack_1af = 0;
    FUN_0ca46ac0(auStack_1ae,400,0x2cc3be14);
    FUN_0c5a237c(param_1,auStack_1b8);
  }
  return;
}


