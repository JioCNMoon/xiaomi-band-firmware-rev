// FUN_0c399c8e @ 0xc399c8e  (thumb)

undefined4 FUN_0c399c8e(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  int iVar14;
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [8];
  undefined4 uStack_48;
  undefined4 uStack_44;
  int *piStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  
  FUN_0c39a338(auStack_54,0x2cc0a418);
  FUN_0c39a26c(auStack_50);
  iVar8 = param_2 + 0x20;
  FUN_0c9c1db4(iVar8);
  FUN_0c39a28c(&uStack_38);
  *(undefined4 *)(param_2 + 0x18) = uStack_38;
  *(undefined4 *)(param_2 + 0x1c) = uStack_34;
  FUN_0c39a260(&uStack_38);
  iVar1 = *(int *)(param_2 + 4);
  if (*(int *)(param_2 + 8) != iVar1) {
    do {
      iVar1 = FUN_0c39a300(iVar1,auStack_50);
      if (iVar1 == 0) {
        if (*(int *)(param_2 + 8) != *(int *)(param_2 + 4)) {
          FUN_0c39a2c4(param_4,*(int *)(param_2 + 4),auStack_50);
          goto LAB_0c399f68;
        }
        break;
      }
      piVar13 = *(int **)(*(int *)(param_2 + 4) + 8);
      *(undefined4 *)(*(int *)(param_2 + 4) + 8) = 0;
      puVar6 = *(undefined4 **)(param_2 + 4);
      iVar1 = *(int *)(param_2 + 8);
      if (0x10 < iVar1 - (int)puVar6) {
        uStack_48 = *puVar6;
        uStack_44 = puVar6[1];
        iVar4 = iVar1 - (int)puVar6 >> 4;
        piStack_40 = (int *)puVar6[2];
        puVar6[2] = 0;
        iVar14 = 0;
        puVar12 = puVar6;
        do {
          iVar7 = iVar14 * 2;
          iVar9 = iVar14 + 1;
          iVar14 = iVar7 + 2;
          puVar10 = puVar12 + iVar9 * 4;
          if (iVar14 < iVar4) {
            puVar11 = puVar10 + 4;
            iVar9 = FUN_0c39a31c(puVar10,puVar11);
            if (iVar9 == 0) goto LAB_0c399da4;
          }
          else {
LAB_0c399da4:
            iVar14 = iVar7 + 1;
            puVar11 = puVar10;
          }
          uVar5 = puVar11[1];
          *puVar12 = *puVar11;
          puVar12[1] = uVar5;
          uVar5 = puVar11[2];
          puVar11[2] = 0;
          piVar2 = (int *)puVar12[2];
          puVar12[2] = uVar5;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))();
          }
          piVar2 = piStack_40;
          puVar12 = puVar11;
        } while (iVar14 <= iVar4 + -2 >> 1);
        puVar12 = (undefined4 *)(iVar1 + -0x10);
        if (puVar11 == puVar12) {
          *puVar11 = uStack_48;
          puVar11[1] = uStack_44;
          piStack_40 = (int *)0x0;
          piVar3 = (int *)puVar11[2];
          puVar11[2] = piVar2;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))();
          }
        }
        else {
          uVar5 = *(undefined4 *)(iVar1 + -0xc);
          *puVar11 = *puVar12;
          puVar11[1] = uVar5;
          uVar5 = *(undefined4 *)(iVar1 + -8);
          *(undefined4 *)(iVar1 + -8) = 0;
          piVar2 = (int *)puVar11[2];
          puVar11[2] = uVar5;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))();
          }
          piVar2 = piStack_40;
          *puVar12 = uStack_48;
          *(undefined4 *)(iVar1 + -0xc) = uStack_44;
          piStack_40 = (int *)0x0;
          piVar3 = *(int **)(iVar1 + -8);
          *(int **)(iVar1 + -8) = piVar2;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))();
          }
          iVar1 = (int)puVar11 + (0x10 - (int)puVar6);
          if (0x10 < iVar1) {
            iVar1 = (iVar1 >> 4) + -2 >> 1;
            iVar4 = FUN_0c39a31c(puVar6 + iVar1 * 4,puVar11);
            if (iVar4 != 0) {
              uStack_38 = *puVar11;
              uStack_34 = puVar11[1];
              piStack_30 = (int *)puVar11[2];
              puVar11[2] = 0;
              puVar12 = puVar6 + iVar1 * 4;
              do {
                puVar10 = puVar12;
                uVar5 = puVar10[1];
                *puVar11 = *puVar10;
                puVar11[1] = uVar5;
                uVar5 = puVar10[2];
                puVar10[2] = 0;
                piVar2 = (int *)puVar11[2];
                puVar11[2] = uVar5;
                if (piVar2 != (int *)0x0) {
                  (**(code **)(*piVar2 + 4))();
                }
                if (iVar1 == 0) break;
                iVar1 = (iVar1 + -1) / 2;
                iVar4 = FUN_0c39a31c(puVar6 + iVar1 * 4,&uStack_38);
                puVar11 = puVar10;
                puVar12 = puVar6 + iVar1 * 4;
              } while (iVar4 != 0);
              piVar2 = piStack_30;
              *puVar10 = uStack_38;
              puVar10[1] = uStack_34;
              piStack_30 = (int *)0x0;
              piVar3 = (int *)puVar10[2];
              puVar10[2] = piVar2;
              if (piVar3 != (int *)0x0) {
                (**(code **)(*piVar3 + 4))();
              }
              piVar2 = piStack_30;
              piStack_30 = (int *)0x0;
              if (piVar2 != (int *)0x0) {
                (**(code **)(*piVar2 + 4))();
              }
              FUN_0c39a260(&uStack_38);
            }
          }
        }
        piVar2 = piStack_40;
        piStack_40 = (int *)0x0;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))();
        }
        FUN_0c39a260(&uStack_48);
        iVar1 = *(int *)(param_2 + 8);
      }
      piVar2 = *(int **)(iVar1 + -8);
      *(undefined4 *)(iVar1 + -8) = 0;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
      FUN_0c39a260(iVar1 + -0x10);
      *(int *)(param_2 + 8) = iVar1 + -0x10;
      FUN_0c9c1dcc(iVar8);
      FUN_0c39a338(&uStack_38,0x2cc0a42c);
      (**(code **)(*piVar13 + 8))(piVar13);
      (**(code **)(*piVar13 + 4))(piVar13);
      FUN_0c39a348(&uStack_38);
      FUN_0c9c1db4(iVar8);
      iVar1 = *(int *)(param_2 + 4);
    } while (iVar1 != *(int *)(param_2 + 8));
  }
  FUN_0c39a248(param_4);
LAB_0c399f68:
  FUN_0c9c1dcc(iVar8);
  FUN_0c39a260(auStack_50);
  FUN_0c39a348(auStack_54);
  return param_4;
}


