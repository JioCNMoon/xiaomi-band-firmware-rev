// FUN_0c821cac @ 0xc821cac  (thumb)

undefined4 FUN_0c821cac(undefined4 *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  FUN_0c820ae8(*param_1);
  iVar12 = *(int *)(param_2 + 8);
  if (*(int *)(iVar12 + 0x10) != 0) {
    uVar6 = 0;
    do {
      if ((*(int *)(iVar12 + 0x14) == 0) ||
         (iVar4 = *(int *)(*(int *)(iVar12 + 0x14) + uVar6 * 4), iVar4 == 0)) {
        FUN_0c85475c(3,0x2cc9e168,0x2cc98318,0x2d);
      }
      else {
        uVar7 = *param_1;
        if (*(int **)(iVar4 + 0x20) != (int *)0x0) {
          uVar9 = *(undefined4 *)(**(int **)(iVar4 + 0x20) + 0x18);
          uVar1 = func_0x0c4c85b0(uVar9);
          if (uVar1 < 0xb) {
            uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar1 << 1));
            iVar2 = (int)&uStack_34 + 1;
            if (uVar1 != 0) goto LAB_0c821ea6;
          }
          else {
            uVar3 = uVar1 + 0x10 & 0xfffffff0;
            iVar2 = FUN_0c689664(uVar3);
            uStack_34 = uVar3 | 1;
            uStack_30 = uVar1;
            iStack_2c = iVar2;
LAB_0c821ea6:
            iVar2 = func_0x0c4c7d80(iVar2,uVar9,uVar1);
          }
          *(undefined1 *)(iVar2 + uVar1) = 0;
          iVar2 = FUN_0c820dd4(uVar7,&uStack_34);
          if ((int)(uStack_34 << 0x1f) < 0) {
            FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
          }
          if (iVar2 == 0) goto LAB_0c821d26;
        }
        FUN_0c820b04(*param_1);
        FUN_0c820dbc(*param_1);
        iVar2 = *(int *)(iVar4 + 0x14);
        iVar10 = *(int *)(iVar4 + 0x18);
        FUN_0c820dbc(*param_1);
        if (iVar2 != 0) {
          iVar8 = 0;
          piVar11 = (int *)(iVar10 + -4);
          do {
            piVar11 = piVar11 + 1;
            iVar5 = *piVar11;
            uVar7 = *(undefined4 *)(*(int *)(iVar5 + 0xc) + 0x10);
            iVar10 = func_0x0c4c9518(uVar7,0x2cc9df6c);
            if (iVar10 == 0) {
              if (((*(int *)(iVar5 + 0x10) == 8) && (iVar2 = *(int *)(iVar5 + 0x18), iVar2 != 0)) &&
                 (uVar1 = *(uint *)(iVar2 + 0xc), uVar1 != 0)) {
                uVar3 = 0;
                do {
                  iVar8 = *(int *)(*(int *)(iVar2 + 0x10) + uVar3 * 4);
                  uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0xc) + 0x10);
                  iVar10 = func_0x0c4c9518(uVar7,0x2cc9d230);
                  if ((iVar10 == 0) || (iVar10 = func_0x0c4c9518(uVar7,0x2ccbab00), iVar10 == 0)) {
                    FUN_0c821bd0(param_1,uVar7,iVar8);
                    uVar1 = *(uint *)(iVar2 + 0xc);
                  }
                  uVar3 = uVar3 + 1;
                } while (uVar3 < uVar1);
              }
              break;
            }
            iVar8 = iVar8 + 1;
            FUN_0c821bd0(param_1,uVar7,iVar5);
          } while (iVar2 != iVar8);
        }
        FUN_0c820dc8(*param_1);
        FUN_0c820dc8(*param_1);
        if (*(int *)(iVar4 + 0xc) != 0) {
          uVar1 = 0;
          do {
            while ((iVar2 = *(int *)(*(int *)(iVar4 + 0x10) + uVar1 * 4), iVar2 == 0 ||
                   (*(int *)(iVar2 + 0x10) == 0))) {
              FUN_0c85475c(3,0x2cc9e1b4,0x2cc98318,0x41);
              uVar1 = uVar1 + 1;
              if (*(uint *)(iVar4 + 0xc) <= uVar1) goto LAB_0c821e64;
            }
            uVar7 = FUN_0c820ad0(*(undefined4 *)(iVar2 + 0xc));
            if (*(int *)(iVar2 + 0x10) == 0) {
              FUN_0c85475c(3,0x2cc9e210,0x2cc98318,0x48);
            }
            else {
              FUN_0c820ba8(*param_1,*(int *)(iVar2 + 0x10),uVar7);
            }
            uVar1 = uVar1 + 1;
          } while (uVar1 < *(uint *)(iVar4 + 0xc));
        }
LAB_0c821e64:
        FUN_0c820b10(*param_1);
      }
LAB_0c821d26:
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(iVar12 + 0x10));
  }
  FUN_0c820af8(*param_1);
  return 0;
}


