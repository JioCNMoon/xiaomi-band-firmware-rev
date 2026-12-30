// FUN_0c3d42d8 @ 0xc3d42d8  (thumb)

void FUN_0c3d42d8(int *param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int *piVar12;
  int iVar13;
  undefined4 uVar14;
  int unaff_r4;
  undefined4 *puVar15;
  undefined4 *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 *puVar16;
  char in_ZR;
  
  *(bool *)(param_1 + 3) = in_ZR != '\0';
  if (in_ZR == '\0') {
    do {
      piVar9 = (int *)param_1[2];
      if ((char)piVar9[3] != '\0') break;
      piVar12 = (int *)piVar9[2];
      piVar7 = (int *)*piVar12;
      if (piVar9 == piVar7) {
        piVar7 = (int *)piVar12[1];
        if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          if (param_1 != (int *)*piVar9) {
            piVar7 = (int *)piVar9[1];
            iVar5 = *piVar7;
            piVar9[1] = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar9;
              piVar12 = (int *)piVar9[2];
            }
            piVar7[2] = (int)piVar12;
            piVar6 = (int *)*piVar12;
            if (piVar9 == piVar6) {
              *piVar12 = (int)piVar7;
            }
            if (piVar9 != piVar6) {
              piVar12[1] = (int)piVar7;
            }
            *piVar7 = (int)piVar9;
            piVar9[2] = (int)piVar7;
            piVar12 = (int *)piVar7[2];
            piVar9 = piVar7;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          iVar13 = *piVar12;
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar5 = *(int *)(iVar13 + 4);
          *piVar12 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar12;
          }
          piVar7 = (int *)piVar12[2];
          *(int **)(iVar13 + 8) = piVar7;
          piVar9 = (int *)*piVar7;
          if (piVar9 == piVar12) {
            *piVar7 = iVar13;
          }
          if (piVar9 != piVar12) {
            piVar7[1] = iVar13;
          }
          *(int **)(iVar13 + 4) = piVar12;
          piVar12[2] = iVar13;
          break;
        }
      }
      else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
        piVar7 = (int *)*piVar9;
        if (param_1 == piVar7) {
          iVar5 = piVar7[1];
          *piVar9 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar9;
            piVar12 = (int *)piVar9[2];
          }
          piVar7[2] = (int)piVar12;
          piVar6 = (int *)*piVar12;
          if (piVar9 == piVar6) {
            *piVar12 = (int)piVar7;
          }
          if (piVar9 != piVar6) {
            piVar12[1] = (int)piVar7;
          }
          piVar7[1] = (int)piVar9;
          piVar9[2] = (int)piVar7;
          piVar12 = (int *)piVar7[2];
          piVar9 = piVar7;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar9 = (int *)piVar12[1];
        *(undefined1 *)(piVar12 + 3) = 0;
        iVar5 = *piVar9;
        piVar12[1] = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar12;
        }
        puVar10 = (undefined4 *)piVar12[2];
        piVar9[2] = (int)puVar10;
        piVar7 = (int *)*puVar10;
        if (piVar7 == piVar12) {
          *puVar10 = piVar9;
        }
        if (piVar7 != piVar12) {
          puVar10[1] = piVar9;
        }
        *piVar9 = (int)piVar12;
        piVar12[2] = (int)piVar9;
        break;
      }
      *(undefined1 *)(piVar9 + 3) = 1;
      *(bool *)(piVar12 + 3) = unaff_r6 == piVar12;
      *(undefined1 *)(piVar7 + 3) = 1;
      param_1 = piVar12;
    } while (unaff_r6 != piVar12);
  }
  uVar14 = *unaff_r5;
  *(int *)(unaff_r8 + 8) = *(int *)(unaff_r8 + 8) + 1;
  uVar4 = FUN_0c36d918(uVar14,3);
  *(undefined1 *)(unaff_r4 + 0x30) = uVar4;
  *(undefined1 *)(*(int *)(unaff_r4 + 0x204) + 8) = uVar4;
  puVar10 = (undefined4 *)(unaff_r4 + 0xb8);
  puVar3 = (undefined4 *)(unaff_r7 + 0x20);
  do {
    puVar16 = puVar3;
    puVar15 = puVar10;
    uVar14 = puVar15[1];
    uVar8 = puVar15[2];
    uVar11 = puVar15[3];
    puVar10 = puVar15 + 4;
    *puVar16 = *puVar15;
    puVar16[1] = uVar14;
    puVar16[2] = uVar8;
    puVar16[3] = uVar11;
    puVar3 = puVar16 + 4;
  } while (puVar10 != (undefined4 *)(unaff_r4 + 0xe8));
  uVar14 = puVar15[5];
  uVar8 = puVar15[6];
  uVar1 = *(ushort *)(unaff_r4 + 0x20);
  uVar4 = *(undefined1 *)(unaff_r4 + 0x22);
  uVar2 = *(undefined2 *)(unaff_r4 + 0x24);
  puVar16[4] = *puVar10;
  puVar16[5] = uVar14;
  puVar16[6] = uVar8;
  *(ushort *)(unaff_r7 + 8) = (ushort)((uVar1 & 0xff) << 8) | uVar1 >> 8;
  *(undefined1 *)(unaff_r7 + 10) = uVar4;
  *(undefined2 *)(unaff_r7 + 0xc) = uVar2;
  uRam2010b95c = FUN_0c6c9520();
  FUN_0c6c961c(uRam2010b95c,*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc));
  FUN_0c6c96c4(uRam2010b95c,*(undefined1 *)(unaff_r4 + 0x26));
  FUN_0c6c9718(uRam2010b95c,*(undefined1 *)(unaff_r4 + 0x27));
  FUN_0c6c9750(uRam2010b95c,*(undefined2 *)(unaff_r4 + 0x28));
  uVar14 = uRam2010b95c;
  uVar4 = *(undefined1 *)(unaff_r4 + 0xa0);
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  FUN_0c141fe0(0,unaff_r7 + 0x10);
  FUN_0c36f560();
  FUN_0c6c9928(uVar14,unaff_r4 + 0xf4,uVar4,unaff_r7 + 0x20);
  FUN_0c6c9b34(uRam2010b95c,*(ushort *)(unaff_r4 + 0x2a) / 0x3c);
  FUN_0c6c9b80(uRam2010b95c,*(int *)(unaff_r4 + 0x2c) / 0x3c & 0xffff,
               *(int *)(unaff_r4 + 0x2c) * -0x77777777);
  FUN_0c6c9bcc(uRam2010b95c,*(undefined1 *)(unaff_r4 + 0x30));
  FUN_0c6c9c00(*(undefined4 *)(unaff_r4 + 0x34),uRam2010b95c);
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x34));
  LE_Set_Resolvable_Private_Address_Timeout(unaff_r4,1,0x2cb7e544,*(undefined1 *)(unaff_r4 + 0x21));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x34));
  FUN_0c130d20(6,0x2cb7e5b8,0x2cb7e4f0,*(undefined1 *)(unaff_r4 + 0x21));
  uVar14 = FUN_0c6c9518();
  LE_Set_Resolvable_Private_Address_Timeout(unaff_r4,1,0x2cb7e634);
  FUN_0c130d20(6,0x2cb7e648,0x2cb7e4f0,uVar14);
  return;
}


