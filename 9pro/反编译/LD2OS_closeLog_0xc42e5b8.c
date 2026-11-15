// LD2OS_closeLog @ 0xc42e5b8  (thumb)

undefined4 LD2OS_closeLog(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 uStack_230;
  undefined1 auStack_22c [512];
  undefined4 *puVar7;
  
  uStack_230 = 0;
  func_0x0c4349c0(auStack_22c,0,0x1fc);
  piVar4 = *(int **)(param_1 + 0x28);
  puVar5 = param_2 + param_3;
  piVar8 = piVar4;
  for (uVar9 = 0; uVar9 < *(uint *)(param_1 + 0x2c); uVar9 = uVar9 + 1) {
    iVar11 = uVar9 * 0x10;
    puVar6 = param_2;
    do {
      puVar7 = puVar6 + 1;
      iVar10 = func_0x0c434c78(*piVar8,*puVar6);
      if (iVar10 == 0) goto LAB_0c42e720;
      puVar6 = puVar7;
    } while (puVar7 != puVar5);
    func_0x0c4349c0(&uStack_230,0,0x200);
    func_0x0c46de9c(param_4,&uStack_230,0x200);
    func_0x0c0665b6(&uStack_230,piVar8[1]);
    func_0x0c0665b6(&uStack_230,0x2c6be998);
    iVar10 = func_0x0c06e7a6(&uStack_230,0);
    if (iVar10 == 0) {
      func_0x0c2ffe00(&uStack_230);
      uVar2 = 6;
      uVar3 = 0x2c76c609;
    }
    else {
      uVar2 = 3;
      uVar3 = 0x2c76c623;
    }
    func_0x0c06b0e8(uVar2,uVar3,0x2c6c58e6,0x2c76d7df,&uStack_230);
    if (*(int *)(*(int *)(param_1 + 0x28) + iVar11 + 8) != 0) {
      func_0x0c4349c0(&uStack_230,0,0x200);
      func_0x0c46de9c(param_4,&uStack_230,0x200);
      func_0x0c0665b6(&uStack_230,piVar8[2]);
      func_0x0c0665b6(&uStack_230,0x2c6be998);
      iVar10 = func_0x0c06e7a6(&uStack_230,0);
      if (iVar10 == 0) {
        func_0x0c2ffe00(&uStack_230);
        uVar2 = 6;
        uVar3 = 0x2c76c609;
      }
      else {
        uVar2 = 3;
        uVar3 = 0x2c76c623;
      }
      func_0x0c06b0e8(uVar2,uVar3,0x2c6c58e6,0x2c76d7df,&uStack_230);
    }
    func_0x0c070790(*(undefined4 *)(*(int *)(param_1 + 0x28) + iVar11));
    *piVar8 = 0;
    func_0x0c070790(*(undefined4 *)(*(int *)(param_1 + 0x28) + iVar11 + 4));
    piVar8[1] = 0;
    func_0x0c070790(*(undefined4 *)(*(int *)(param_1 + 0x28) + iVar11 + 8));
    piVar8[2] = 0;
LAB_0c42e720:
    piVar8 = piVar8 + 4;
  }
  iVar11 = 0;
  iVar10 = 0;
  do {
    piVar8 = piVar4;
    for (uVar9 = 0; uVar9 < *(uint *)(param_1 + 0x2c); uVar9 = uVar9 + 1) {
      if ((*piVar8 != 0) && (iVar1 = func_0x0c434c78(*piVar8,*param_2), iVar1 == 0)) {
        iVar10 = iVar10 + 1;
        iVar11 = func_0x0c0710bc(iVar11,iVar10 * 0x10);
        iVar1 = iVar10 * 0x10 + -0x10;
        *(int *)(iVar11 + iVar1) = *piVar8;
        iVar1 = iVar11 + iVar1;
        *piVar8 = 0;
        *(int *)(iVar1 + 4) = piVar8[1];
        piVar8[1] = 0;
        *(int *)(iVar1 + 8) = piVar8[2];
        piVar8[2] = 0;
        *(char *)(iVar1 + 0xc) = (char)piVar8[3];
        break;
      }
      piVar8 = piVar8 + 4;
    }
    param_2 = param_2 + 1;
    if (param_2 == puVar5) {
      if (*(int *)(param_1 + 0x28) != 0) {
        func_0x0c070790();
      }
      *(int *)(param_1 + 0x28) = iVar11;
      *(int *)(param_1 + 0x2c) = iVar10;
      iRam200ceb40 = param_3;
      iRam200ceb44 = func_0x0c07110c(param_3,4);
      if (iRam200ceb44 == 0) {
        func_0x0c06b0e8(3,0x2c6c8a43,0x2c6c58e6,0x2c76d7df);
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = 0;
      }
      return uVar2;
    }
  } while( true );
}


