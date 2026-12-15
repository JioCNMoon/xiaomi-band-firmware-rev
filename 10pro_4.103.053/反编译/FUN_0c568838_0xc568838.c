// FUN_0c568838 @ 0xc568838  (thumb)

void FUN_0c568838(int param_1,int param_2)

{
  undefined2 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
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
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if ((*(char *)(param_2 + 0x72) == '\0') || (*(char *)(param_2 + 0x71) != '\x01')) {
    return;
  }
  *(short *)(param_1 + 0x28) = *(short *)(param_1 + 0x28) + 1;
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0ca61a5c(2,&uStack_20);
  iVar11 = param_1 + 0x18;
  *(undefined4 *)(param_1 + 0x24) = uStack_20;
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  FUN_0c567dd4(iVar11);
  uVar10 = (uint)*(ushort *)(param_1 + 0x28);
  if (((uVar10 * 0xcccd & 0xffff) < 0x3334) && (*(char *)(param_1 + 0x20) == '\0')) {
    FUN_0c567f24(iVar11);
    uVar10 = (uint)*(ushort *)(param_1 + 0x28);
  }
  if ((uVar10 * -0x11110000 >> 0x12 | uVar10 * -0x4444000 & 0xffff) < 0x445) {
    FUN_0ca4ef40(6,0,0x2cc31038,0x2cc30fc8);
    FUN_0c567d10(iVar11,3);
    uVar10 = (uint)*(ushort *)(param_1 + 0x28);
  }
  if (0x2d < (uVar10 * 0x4fa50000 >> 0x15 | uVar10 * 0x27d2800 & 0xffff)) {
    return;
  }
  *(undefined2 *)(param_1 + 0x28) = 0;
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
    uVar10 = FUN_0c9c1e5c(0x98);
    if (uVar10 != 0) {
      FUN_0c55d7f8(uVar10,0x2cc2f334);
    }
    uRam20104198 = uVar10;
    if (piRam20104224 == (int *)0x0) {
      piVar2 = (int *)0x20104224;
      piVar12 = piVar2;
    }
    else {
      uVar5 = piRam20104224[4];
      piVar12 = (int *)0x20104224;
      bVar13 = uVar5 <= uVar10;
      piVar2 = piRam20104224;
      if (bVar13) goto LAB_0c567b80;
      while (piVar6 = (int *)*piVar2, piVar12 = piVar2, piVar6 != (int *)0x0) {
        while( true ) {
          uVar5 = piVar6[4];
          bVar13 = uVar5 <= uVar10;
          piVar2 = piVar6;
          if (!bVar13) break;
LAB_0c567b80:
          if (!bVar13 || uVar10 == uVar5) {
            if (*piVar12 == 0) goto LAB_0c567b98;
            goto LAB_0c567a8a;
          }
          piVar6 = (int *)piVar2[1];
          piVar12 = piVar2 + 1;
          if (piVar6 == (int *)0x0) {
            piVar12 = piVar2 + 1;
            goto LAB_0c567b98;
          }
        }
      }
    }
LAB_0c567b98:
    piVar6 = (int *)FUN_0c9c1e5c(0x14);
    piVar6[4] = uVar10;
    *piVar6 = 0;
    piVar6[1] = 0;
    piVar6[2] = (int)piVar2;
    *piVar12 = (int)piVar6;
    piVar2 = piRam20104224;
    piVar7 = (int *)*piRam20104220;
    if (piVar7 != (int *)0x0) {
      piVar6 = (int *)*piVar12;
      piRam20104220 = piVar7;
    }
    bVar13 = piRam20104224 == piVar6;
    if (bVar13) {
      piVar7 = (int *)0x1;
    }
    uVar4 = SUB41(piVar7,0);
    if (!bVar13) {
      uVar4 = 0;
    }
    *(undefined1 *)(piVar6 + 3) = uVar4;
    if (!bVar13) {
      do {
        piVar12 = (int *)piVar6[2];
        if ((char)piVar12[3] != '\0') break;
        piVar8 = (int *)piVar12[2];
        piVar7 = (int *)*piVar8;
        if (piVar12 == piVar7) {
          piVar7 = (int *)piVar8[1];
          if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
            if (piVar6 != (int *)*piVar12) {
              piVar2 = (int *)piVar12[1];
              iVar11 = *piVar2;
              piVar12[1] = iVar11;
              if (iVar11 != 0) {
                *(int **)(iVar11 + 8) = piVar12;
                piVar8 = (int *)piVar12[2];
              }
              piVar2[2] = (int)piVar8;
              piVar6 = (int *)*piVar8;
              if (piVar12 == piVar6) {
                *piVar8 = (int)piVar2;
              }
              if (piVar12 != piVar6) {
                piVar8[1] = (int)piVar2;
              }
              *piVar2 = (int)piVar12;
              piVar12[2] = (int)piVar2;
              piVar8 = (int *)piVar2[2];
              piVar12 = piVar2;
            }
            *(undefined1 *)(piVar12 + 3) = 1;
            iVar9 = *piVar8;
            *(undefined1 *)(piVar8 + 3) = 0;
            iVar11 = *(int *)(iVar9 + 4);
            *piVar8 = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar8;
            }
            piVar12 = (int *)piVar8[2];
            *(int **)(iVar9 + 8) = piVar12;
            piVar2 = (int *)*piVar12;
            if (piVar2 == piVar8) {
              *piVar12 = iVar9;
            }
            if (piVar2 != piVar8) {
              piVar12[1] = iVar9;
            }
            *(int **)(iVar9 + 4) = piVar8;
            piVar8[2] = iVar9;
            break;
          }
        }
        else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          piVar2 = (int *)*piVar12;
          if (piVar6 == piVar2) {
            iVar11 = piVar2[1];
            *piVar12 = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar12;
              piVar8 = (int *)piVar12[2];
            }
            piVar2[2] = (int)piVar8;
            piVar6 = (int *)*piVar8;
            if (piVar12 == piVar6) {
              *piVar8 = (int)piVar2;
            }
            if (piVar12 != piVar6) {
              piVar8[1] = (int)piVar2;
            }
            piVar2[1] = (int)piVar12;
            piVar12[2] = (int)piVar2;
            piVar8 = (int *)piVar2[2];
            piVar12 = piVar2;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar2 = (int *)piVar8[1];
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar11 = *piVar2;
          piVar8[1] = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar8;
          }
          puVar3 = (undefined4 *)piVar8[2];
          piVar2[2] = (int)puVar3;
          piVar12 = (int *)*puVar3;
          if (piVar12 == piVar8) {
            *puVar3 = piVar2;
          }
          if (piVar12 != piVar8) {
            puVar3[1] = piVar2;
          }
          *piVar2 = (int)piVar8;
          piVar8[2] = (int)piVar2;
          break;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        *(bool *)(piVar8 + 3) = piVar2 == piVar8;
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar6 = piVar8;
      } while (piVar2 != piVar8);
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
  iVar11 = iStack_4c +
           ((((iStack_4c << 5 | uStack_50 >> 0x1b) - iStack_4c) -
            (uint)(uStack_50 * 0x20 < uStack_50)) * 0x200 | uStack_50 * 0x1f >> 0x17) +
           (uint)CARRY4(uStack_50 * 0x3e00,uStack_50);
  uVar10 = iStack_48 / 1000;
  iStack_60 = uStack_50 * 1000000 + uVar10;
  iStack_5c = iStack_4c +
              (((iVar11 * 0x40 | uStack_50 * 0x3e01 >> 0x1a) - iVar11) -
              (uint)(uStack_50 * 0xf8040 < uStack_50 * 0x3e01)) +
              (uint)CARRY4(uStack_50 * 999999,uStack_50) +
              ((int)uVar10 >> 0x1f) + (uint)CARRY4(uStack_50 * 1000000,uVar10);
  uVar10 = uStack_58 & 0xff;
  uStack_58 = CONCAT22(*(undefined2 *)(param_1 + 0x28),(undefined2)uStack_58);
  if (uVar10 != 2) {
    FUN_0c287554(*(undefined4 *)(param_1 + 0x30),&iStack_60,uRam2ce0a7e4);
  }
  FUN_0c287554(*(undefined4 *)(param_1 + 0x34),&iStack_60,uVar1);
  FUN_0ca4ef40(6,0,0x2cc31010,0x2cc30fc8,iStack_60,iStack_5c);
  return;
}


