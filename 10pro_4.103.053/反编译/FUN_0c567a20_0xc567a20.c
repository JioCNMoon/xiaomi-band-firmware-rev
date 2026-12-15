// FUN_0c567a20 @ 0xc567a20  (thumb)

void FUN_0c567a20(int param_1)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  bool bVar13;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0ca4ef40(6,0,0x2cc31004,0x2cc30fc8);
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_68 = 0;
  uStack_24 = 0;
  FUN_0ca45004(&uStack_3c);
  FUN_0ca45074(&uStack_3c,0x1000);
  uStack_64 = 99;
  FUN_0ca450a0(&uStack_3c,&uStack_64);
  FUN_0ca45480(&uStack_68,&uStack_3c,0xc567945,0);
  FUN_0ca661ac(uStack_68);
  if (uRam20104198 == 0) {
    uVar6 = FUN_0c9c1e5c(0x98);
    if (uVar6 != 0) {
      FUN_0c55d7f8(uVar6,0x2cc2f334);
    }
    uRam20104198 = uVar6;
    if (piRam20104224 == (int *)0x0) {
      piVar2 = (int *)0x20104224;
      piVar12 = piVar2;
    }
    else {
      uVar7 = piRam20104224[4];
      piVar12 = (int *)0x20104224;
      bVar13 = uVar7 <= uVar6;
      piVar2 = piRam20104224;
      if (bVar13) goto LAB_0c567b80;
      while (piVar8 = (int *)*piVar2, piVar12 = piVar2, piVar8 != (int *)0x0) {
        while( true ) {
          uVar7 = piVar8[4];
          bVar13 = uVar7 <= uVar6;
          piVar2 = piVar8;
          if (!bVar13) break;
LAB_0c567b80:
          if (!bVar13 || uVar6 == uVar7) {
            if (*piVar12 == 0) goto LAB_0c567b98;
            goto LAB_0c567a8a;
          }
          piVar8 = (int *)piVar2[1];
          piVar12 = piVar2 + 1;
          if (piVar8 == (int *)0x0) {
            piVar12 = piVar2 + 1;
            goto LAB_0c567b98;
          }
        }
      }
    }
LAB_0c567b98:
    piVar8 = (int *)FUN_0c9c1e5c(0x14);
    piVar8[4] = uVar6;
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[2] = (int)piVar2;
    *piVar12 = (int)piVar8;
    piVar2 = piRam20104224;
    piVar9 = (int *)*piRam20104220;
    if (piVar9 != (int *)0x0) {
      piVar8 = (int *)*piVar12;
      piRam20104220 = piVar9;
    }
    bVar13 = piRam20104224 == piVar8;
    if (bVar13) {
      piVar9 = (int *)0x1;
    }
    uVar5 = SUB41(piVar9,0);
    if (!bVar13) {
      uVar5 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar5;
    if (!bVar13) {
      do {
        piVar12 = (int *)piVar8[2];
        if ((char)piVar12[3] != '\0') break;
        piVar10 = (int *)piVar12[2];
        piVar9 = (int *)*piVar10;
        if (piVar12 == piVar9) {
          piVar9 = (int *)piVar10[1];
          if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if (piVar8 != (int *)*piVar12) {
              piVar2 = (int *)piVar12[1];
              iVar3 = *piVar2;
              piVar12[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar12;
                piVar10 = (int *)piVar12[2];
              }
              piVar2[2] = (int)piVar10;
              piVar8 = (int *)*piVar10;
              if (piVar12 == piVar8) {
                *piVar10 = (int)piVar2;
              }
              if (piVar12 != piVar8) {
                piVar10[1] = (int)piVar2;
              }
              *piVar2 = (int)piVar12;
              piVar12[2] = (int)piVar2;
              piVar10 = (int *)piVar2[2];
              piVar12 = piVar2;
            }
            *(undefined1 *)(piVar12 + 3) = 1;
            iVar11 = *piVar10;
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar3 = *(int *)(iVar11 + 4);
            *piVar10 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar10;
            }
            piVar12 = (int *)piVar10[2];
            *(int **)(iVar11 + 8) = piVar12;
            piVar2 = (int *)*piVar12;
            if (piVar2 == piVar10) {
              *piVar12 = iVar11;
            }
            if (piVar2 != piVar10) {
              piVar12[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar10;
            piVar10[2] = iVar11;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          piVar2 = (int *)*piVar12;
          if (piVar8 == piVar2) {
            iVar3 = piVar2[1];
            *piVar12 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar12;
              piVar10 = (int *)piVar12[2];
            }
            piVar2[2] = (int)piVar10;
            piVar8 = (int *)*piVar10;
            if (piVar12 == piVar8) {
              *piVar10 = (int)piVar2;
            }
            if (piVar12 != piVar8) {
              piVar10[1] = (int)piVar2;
            }
            piVar2[1] = (int)piVar12;
            piVar12[2] = (int)piVar2;
            piVar10 = (int *)piVar2[2];
            piVar12 = piVar2;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar2 = (int *)piVar10[1];
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar3 = *piVar2;
          piVar10[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar10;
          }
          puVar4 = (undefined4 *)piVar10[2];
          piVar2[2] = (int)puVar4;
          piVar12 = (int *)*puVar4;
          if (piVar12 == piVar10) {
            *puVar4 = piVar2;
          }
          if (piVar12 != piVar10) {
            puVar4[1] = piVar2;
          }
          *piVar2 = (int)piVar10;
          piVar10[2] = (int)piVar2;
          break;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar2 == piVar10;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar8 = piVar10;
      } while (piVar2 != piVar10);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c567a8a:
  FUN_0c55ec3c(uRam20104198,uRam201041a8);
  iStack_4c = 0;
  iStack_48 = 0;
  uStack_58 = 4;
  iStack_60 = 0;
  uStack_50 = 0;
  iStack_5c = 0;
  uStack_54 = 0;
  uStack_44 = 0;
  FUN_0ca61a5c(1,&uStack_50);
  uVar1 = uRam2ce0a7e4;
  iVar3 = iStack_4c +
          ((((iStack_4c << 5 | uStack_50 >> 0x1b) - iStack_4c) -
           (uint)(uStack_50 * 0x20 < uStack_50)) * 0x200 | uStack_50 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_50 * 0x3e00,uStack_50);
  uVar6 = iStack_48 / 1000;
  iStack_60 = uStack_50 * 1000000 + uVar6;
  iStack_5c = iStack_4c +
              (((iVar3 * 0x40 | uStack_50 * 0x3e01 >> 0x1a) - iVar3) -
              (uint)(uStack_50 * 0xf8040 < uStack_50 * 0x3e01)) +
              (uint)CARRY4(uStack_50 * 999999,uStack_50) +
              ((int)uVar6 >> 0x1f) + (uint)CARRY4(uStack_50 * 1000000,uVar6);
  uVar6 = uStack_58 & 0xff;
  uStack_58 = CONCAT22(*(undefined2 *)(param_1 + 0x10),(undefined2)uStack_58);
  if (uVar6 != 2) {
    FUN_0c287554(*(undefined4 *)(param_1 + 0x18),&iStack_60,uRam2ce0a7e4);
  }
  FUN_0c287554(*(undefined4 *)(param_1 + 0x1c),&iStack_60,uVar1);
  FUN_0ca4ef40(6,0,0x2cc31010,0x2cc30fc8,iStack_60,iStack_5c);
  return;
}


