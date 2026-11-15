//  @ 0xc3bdd6c  (thumb)

void FUN_0c3bdd6c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar3 = 0x5c7;
    uVar7 = 0x2c67db93;
  }
  else {
    if (param_2 != 0) {
      func_0x0c1bb38a();
      func_0x0c1be870(param_2);
      iVar1 = func_0x0c1c08d0(param_1);
      iVar5 = *(int *)(param_1 + 4);
      while( true ) {
        iVar2 = func_0x0c1c075e(iVar5);
        piVar4 = *(int **)(iVar5 + 8);
        if (iVar2 + -1 <= iVar1) break;
        *(undefined4 *)(*piVar4 + iVar1 * 4) = *(undefined4 *)(*piVar4 + iVar1 * 4 + 4);
        iVar1 = iVar1 + 1;
      }
      piVar4[1] = piVar4[1] + -1;
      puVar6 = *(undefined4 **)(iVar5 + 8);
      if (puVar6[1] == 0) {
        func_0x0c1d8498(*puVar6);
        **(undefined4 **)(iVar5 + 8) = 0;
      }
      else {
        uVar3 = func_0x0c1d998c(*puVar6,puVar6[1] << 2);
        *puVar6 = uVar3;
      }
      *(int *)(*(int *)(param_2 + 8) + 4) = *(int *)(*(int *)(param_2 + 8) + 4) + 1;
      puVar6 = *(undefined4 **)(param_2 + 8);
      uVar3 = func_0x0c1d998c(*puVar6,puVar6[1] << 2);
      *puVar6 = uVar3;
      iVar1 = func_0x0c1c075e(param_2);
      *(int *)(**(int **)(param_2 + 8) + (iVar1 + 0x3fffffff) * 4) = param_1;
      *(int *)(param_1 + 4) = param_2;
      func_0x0c1c241c(iVar5);
      func_0x0c1c0ad4(iVar5,0x24,param_1);
      func_0x0c1c0ad4(iVar5,0x26,0);
      func_0x0c1c0ad4(param_2,0x24,param_1);
      func_0x0c1c0ad4(param_2,0x25,0);
      func_0x0c1baf98(param_1);
      func_0x0c1bb38a(param_1);
      return;
    }
    uVar3 = 0x5cc;
    uVar7 = 0x2c67dbb4;
  }
  func_0x0c1d97ec(2,0x2c74e0da,uVar3,0x2c74e42b,uVar7);
  return;
}


