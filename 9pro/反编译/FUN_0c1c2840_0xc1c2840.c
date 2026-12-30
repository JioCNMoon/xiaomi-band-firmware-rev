// FUN_0c1c2840 @ 0xc1c2840  (thumb)

void FUN_0c1c2840(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar3 = 0x91;
    uVar7 = 0x2c67db93;
  }
  else {
    if (param_2 != 0) {
      FUN_0c1bb38a();
      FUN_0c1be870(param_2);
      iVar1 = FUN_0c1c08d0(param_1);
      iVar5 = *(int *)(param_1 + 4);
      while( true ) {
        iVar2 = interconnect_state_clear(iVar5);
        piVar4 = *(int **)(iVar5 + 8);
        if (iVar2 + -1 <= iVar1) break;
        *(undefined4 *)(*piVar4 + iVar1 * 4) = *(undefined4 *)(*piVar4 + iVar1 * 4 + 4);
        iVar1 = iVar1 + 1;
      }
      piVar4[1] = piVar4[1] + -1;
      puVar6 = *(undefined4 **)(iVar5 + 8);
      if (puVar6[1] == 0) {
        FUN_0c1d8498(*puVar6);
        **(undefined4 **)(iVar5 + 8) = 0;
      }
      else {
        uVar3 = FUN_0c1d998c(*puVar6,puVar6[1] << 2);
        *puVar6 = uVar3;
      }
      *(int *)(*(int *)(param_2 + 8) + 4) = *(int *)(*(int *)(param_2 + 8) + 4) + 1;
      puVar6 = *(undefined4 **)(param_2 + 8);
      uVar3 = FUN_0c1d998c(*puVar6,puVar6[1] << 2);
      *puVar6 = uVar3;
      iVar1 = interconnect_state_clear(param_2);
      *(int *)(**(int **)(param_2 + 8) + (iVar1 + 0x3fffffff) * 4) = param_1;
      *(int *)(param_1 + 4) = param_2;
      FUN_0c1c26e4(iVar5,0);
      name_label(iVar5);
      FUN_0c1c0ad4(iVar5,0x24,param_1);
      FUN_0c1c0ad4(iVar5,0x26,0);
      FUN_0c1c0ad4(param_2,0x24,param_1);
      FUN_0c1c0ad4(param_2,0x25,0);
      FUN_0c1baf98(param_1);
      FUN_0c1bb38a(param_1);
      return;
    }
    uVar3 = 0x96;
    uVar7 = 0x2c67dbb4;
  }
  FUN_0c1d97ec(2,0x2c67d9f8,uVar3,0x2c67e113,uVar7);
  return;
}


