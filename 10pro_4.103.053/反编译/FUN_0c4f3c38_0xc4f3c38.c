// FUN_0c4f3c38 @ 0xc4f3c38  (thumb)

undefined4 FUN_0c4f3c38(undefined4 *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  FUN_0c4f2bb8(*param_1);
  iVar4 = *(int *)(param_2 + 8);
  if (*(int *)(iVar4 + 0x10) != 0) {
    uVar11 = 0;
    do {
      if ((*(int *)(iVar4 + 0x14) == 0) ||
         (iVar7 = *(int *)(*(int *)(iVar4 + 0x14) + uVar11 * 4), iVar7 == 0)) {
        FUN_0ca4ef40(3,0,0x2cc24d34,0x2cc1f748,0x2d);
      }
      else {
        uVar6 = *param_1;
        if (*(int **)(iVar7 + 0x20) != (int *)0x0) {
          uVar8 = *(undefined4 *)(**(int **)(iVar7 + 0x20) + 0x18);
          uVar1 = func_0x0c5975d8(uVar8);
          if (uVar1 < 0xb) {
            uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar1 << 1));
            iVar2 = (int)&uStack_34 + 1;
            if (uVar1 != 0) goto LAB_0c4f3dee;
          }
          else {
            uVar10 = uVar1 + 0x10 & 0xfffffff0;
            iVar2 = FUN_0c9c1e5c(uVar10);
            uStack_34 = uVar10 | 1;
            uStack_30 = uVar1;
            iStack_2c = iVar2;
LAB_0c4f3dee:
            iVar2 = func_0x0c595c58(iVar2,uVar8,uVar1);
          }
          *(undefined1 *)(iVar2 + uVar1) = 0;
          iVar2 = FUN_0c4f2ebc(uVar6,&uStack_34);
          if ((int)(uStack_34 << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
          }
          if (iVar2 == 0) goto LAB_0c4f3cac;
        }
        FUN_0c4f2bd8(*param_1);
        FUN_0c4f2ea0(*param_1);
        iVar2 = *(int *)(iVar7 + 0x14);
        piVar5 = *(int **)(iVar7 + 0x18);
        FUN_0c4f2ea0(*param_1);
        if (iVar2 != 0) {
          iVar9 = 0;
          do {
            uVar6 = *(undefined4 *)(*(int *)(*piVar5 + 0xc) + 0x10);
            iVar3 = func_0x0c597140(uVar6,0x2cc24b34);
            if (iVar3 == 0) {
              if (*(int *)(*piVar5 + 0x10) == 8) {
                FUN_0c4f3bd8(param_1,*(undefined4 *)(*piVar5 + 0x18));
              }
              break;
            }
            iVar9 = iVar9 + 1;
            FUN_0c4f3af8(param_1,uVar6,*piVar5);
            piVar5 = piVar5 + 1;
          } while (iVar2 != iVar9);
        }
        FUN_0c4f2eb0(*param_1);
        FUN_0c4f2eb0(*param_1);
        if (*(int *)(iVar7 + 0xc) != 0) {
          uVar1 = 0;
          do {
            while ((iVar2 = *(int *)(*(int *)(iVar7 + 0x10) + uVar1 * 4), iVar2 == 0 ||
                   (*(int *)(iVar2 + 0x10) == 0))) {
              FUN_0ca4ef40(3,0,0x2cc24d80,0x2cc1f748,0x41);
              uVar1 = uVar1 + 1;
              if (*(uint *)(iVar7 + 0xc) <= uVar1) goto LAB_0c4f3da2;
            }
            uVar6 = FUN_0c4f2ba0(*(undefined4 *)(iVar2 + 0xc));
            if (*(int *)(iVar2 + 0x10) == 0) {
              FUN_0ca4ef40(3,0,0x2cc24ddc,0x2cc1f748,0x48);
            }
            else {
              FUN_0c4f2c84(*param_1,*(int *)(iVar2 + 0x10),uVar6);
            }
            uVar1 = uVar1 + 1;
          } while (uVar1 < *(uint *)(iVar7 + 0xc));
        }
LAB_0c4f3da2:
        FUN_0c4f2be4(*param_1);
      }
LAB_0c4f3cac:
      uVar11 = uVar11 + 1;
    } while (uVar11 < *(uint *)(iVar4 + 0x10));
  }
  FUN_0c4f2bcc(*param_1);
  return 0;
}


