// FUN_0c7a6ab0 @ 0xc7a6ab0  (thumb)

void FUN_0c7a6ab0(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  int iVar2;
  undefined4 extraout_r1_00;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  bool bVar14;
  longlong lVar15;
  longlong lVar16;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  iVar11 = *(int *)(param_1 + 8);
  if (iVar11 == 0) {
    FUN_0c7a6564(2,0x2cc894e4,0x2cca6d64,0x3bf);
    iVar11 = *(int *)(param_1 + 4);
    if (iVar11 == 0) {
      return;
    }
    FUN_0c7ae520(iVar11);
    FUN_0c688864(iVar11,0x18);
    return;
  }
  on_unsub_prop_v2();
  uVar1 = FUN_0c7a0f54(iVar11);
  puVar6 = *(undefined4 **)(param_1 + 4);
  piVar13 = puVar6 + 1;
  piVar7 = (int *)*puVar6;
  if (piVar7 != piVar13) {
LAB_0c7a6af6:
    do {
      iVar8 = piVar7[7];
      iVar12 = piVar7[8];
      if (iVar8 == 0) {
        FUN_0c7a64a4(3,0x2cc88208,0x2cca6d64,0x3d3,0x2cc89564,0x2cc89528,0x2cb343d8,0x2cc8950c);
      }
      if (iVar12 != 0) {
        piVar10 = *(int **)(iVar12 + 0x14);
joined_r0x0c7a6b1a:
        if (piVar10 != (int *)(iVar12 + 0x18)) {
          iVar9 = piVar10[5];
          FUN_0c7adf0c(iVar9);
          FUN_0c7a6588(1,0x2cc895a4,0x2cca6d64,0x3db,piVar10[4]);
          if (*(int *)(iVar9 + 0x3c) != 3) {
            FUN_0c7a65ac(uVar1,*(undefined4 *)(iVar9 + 8),*(undefined4 *)(iVar9 + 0x38));
            piVar3 = *(int **)(iVar9 + 0x38);
            uVar4 = *(uint *)(iVar9 + 0x3c);
            if (0xfffffff4 < uVar4) {
              FUN_0c2147f8(uVar1);
              iVar2 = *piVar3 + -1;
              *piVar3 = iVar2;
              if (iVar2 < 1) {
                FUN_0c1bad94(uVar1,iVar2,piVar3,uVar4);
              }
            }
            *(undefined8 *)(iVar9 + 0x38) = 0x300000000;
          }
          piVar3 = (int *)piVar10[1];
          if ((int *)piVar10[1] == (int *)0x0) {
            do {
              piVar3 = (int *)piVar10[2];
              bVar14 = piVar10 == (int *)*piVar3;
              piVar10 = piVar3;
              if (bVar14) break;
              piVar10 = (int *)piVar3[2];
            } while (piVar3 != (int *)*piVar10);
          }
          else {
            do {
              piVar10 = piVar3;
              piVar3 = (int *)*piVar10;
            } while (piVar3 != (int *)0x0);
          }
          goto joined_r0x0c7a6b1a;
        }
        FUN_0c7adf0c(iVar12);
        if ((*(int *)(iVar8 + 0x10) != 0) && (*(int *)(*(int *)(iVar8 + 0x10) + 0x10) != 0)) {
          uVar5 = *(undefined4 *)(iVar8 + 4);
          FUN_0c14b60c(&uStack_38);
          lVar15 = FUN_0c67e758(uStack_38,uStack_34,1000000,0);
          FUN_0c14b60c(&uStack_38);
          lVar16 = FUN_0c67e758(uStack_38,uStack_34,1000000,0);
          lVar16 = lVar16 - lVar15;
          if ((int)(uint)((uint)lVar16 < 0xb) <= (int)((ulonglong)lVar16 >> 0x20)) {
            FUN_0c7a64a4(3,0x2cc891f4,0x2cc891dc,0x5e,uVar5,0x2cc8fb1c,lVar16);
          }
          (**(code **)(*(int *)(iVar8 + 0x10) + 0x10))(uVar1,iVar12);
        }
        if (*(int *)(iVar12 + 0x3c) != 3) {
          FUN_0c7a65ac(uVar1,*(undefined4 *)(iVar12 + 8),*(undefined4 *)(iVar12 + 0x38));
          piVar10 = *(int **)(iVar12 + 0x38);
          uVar4 = *(uint *)(iVar12 + 0x3c);
          if (0xfffffff4 < uVar4) {
            FUN_0c2147f8(uVar1,extraout_r1,piVar10,uVar4);
            iVar8 = *piVar10;
            *piVar10 = iVar8 + -1;
            if (iVar8 + -1 < 1) {
              FUN_0c1bad94(uVar1,extraout_r1_00,piVar10,uVar4);
            }
          }
          *(undefined8 *)(iVar12 + 0x38) = 0x300000000;
        }
        if ((int *)piVar7[8] != (int *)0x0) {
          (**(code **)(*(int *)piVar7[8] + 4))();
        }
      }
      piVar10 = (int *)piVar7[1];
      if ((int *)piVar7[1] != (int *)0x0) {
        do {
          piVar7 = piVar10;
          piVar10 = (int *)*piVar7;
        } while ((int *)*piVar7 != (int *)0x0);
        if (piVar13 == piVar7) break;
        goto LAB_0c7a6af6;
      }
      do {
        piVar10 = (int *)piVar7[2];
        bVar14 = piVar7 != (int *)*piVar10;
        piVar7 = piVar10;
      } while (bVar14);
    } while (piVar13 != piVar10);
    puVar6 = *(undefined4 **)(param_1 + 4);
    if (puVar6 == (undefined4 *)0x0) goto LAB_0c7a6c28;
  }
  FUN_0c7ae520(puVar6);
  FUN_0c688864(puVar6,0x18);
LAB_0c7a6c28:
  FUN_0c7a0f24(iVar11);
  FUN_0c7a5734(param_1,0);
  return;
}


