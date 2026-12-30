// FUN_0c17dca4 @ 0xc17dca4  (thumb)

undefined8 FUN_0c17dca4(undefined4 param_1,undefined4 param_2,int *param_3,uint param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined2 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  undefined2 *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  
  iVar3 = FUN_0c17be18();
  if (iVar3 < 0) {
LAB_0c17dd5c:
    param_3 = (int *)0x0;
    param_4 = 6;
  }
  else {
    if (iVar3 != 0) {
      switch(*(undefined1 *)(*(ushort *)((int)param_3 + 6) + 0x2c66107f)) {
      case 0:
        puVar9 = (undefined1 *)param_3[0xb];
        puVar4 = puVar9 + iVar3 + -1;
        for (; puVar9 < puVar4; puVar9 = puVar9 + 1) {
          uVar1 = *puVar9;
          *puVar9 = *puVar4;
          *puVar4 = uVar1;
          puVar4 = puVar4 + -1;
        }
        break;
      case 1:
        puVar10 = (undefined2 *)param_3[0xb];
        puVar5 = puVar10 + iVar3 + 0x7fffffff;
        for (; puVar10 < puVar5; puVar10 = puVar10 + 1) {
          uVar2 = *puVar10;
          *puVar10 = *puVar5;
          *puVar5 = uVar2;
          puVar5 = puVar5 + -1;
        }
        break;
      case 2:
        puVar11 = (undefined4 *)param_3[0xb];
        puVar6 = puVar11 + iVar3 + 0x3fffffff;
        for (; puVar11 < puVar6; puVar11 = puVar11 + 1) {
          uVar7 = *puVar11;
          *puVar11 = *puVar6;
          *puVar6 = uVar7;
          puVar6 = puVar6 + -1;
        }
        break;
      case 3:
        puVar11 = (undefined4 *)param_3[0xb];
        puVar6 = puVar11 + (iVar3 + 0x1fffffff) * 2;
        for (; puVar11 < puVar6; puVar11 = puVar11 + 2) {
          uVar7 = *puVar11;
          uVar8 = puVar11[1];
          uVar12 = puVar6[1];
          *puVar11 = *puVar6;
          puVar11[1] = uVar12;
          *puVar6 = uVar7;
          puVar6[1] = uVar8;
          puVar6 = puVar6 + -2;
        }
        break;
      default:
        FUN_0c064b80();
        goto LAB_0c17dd5c;
      }
    }
    if (0xfffffff4 < param_4) {
      *param_3 = *param_3 + 1;
    }
  }
  return CONCAT44(param_4,param_3);
}


