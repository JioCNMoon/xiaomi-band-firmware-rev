// FUN_0c310bbc @ 0xc310bbc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c310bbc(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = *(int *)(param_1 + 0x24);
  iVar1 = func_0x0c4c8538(param_2,10,param_3 - param_2,param_4,param_4);
  if (iVar1 == 0) {
    iVar1 = param_3;
    if (param_2 != param_3) {
      FUN_0c310ad8(param_1,param_2,param_3);
      return param_3;
    }
  }
  else if (param_2 != iVar1) {
    FUN_0c310ad8(param_1,param_2,iVar1);
    goto LAB_0c310bea;
  }
  puVar3 = (undefined4 *)FUN_0c689664(8);
  iVar2 = *(int *)(param_1 + 0x24);
  if (puVar3 != (undefined4 *)0x0) {
    uVar5 = *(undefined4 *)(iVar2 + 4);
    *puVar3 = _FUN_0c310cd0;
    puVar3[1] = uVar5;
  }
  *(undefined4 **)(iVar2 + 4) = puVar3;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
LAB_0c310bea:
  uVar5 = _FUN_0c310cd0;
  iVar2 = param_3;
  if ((param_3 != iVar1) && (iVar1 = iVar1 + 1, param_3 != iVar1)) {
    iVar6 = *(int *)(param_1 + 0x24);
    do {
      iVar2 = func_0x0c4c8538(iVar1,10,param_3 - iVar1);
      if (iVar2 == 0) {
        iVar2 = param_3;
      }
      if (iVar2 == iVar1) {
        puVar3 = (undefined4 *)FUN_0c689664(8);
        iVar1 = *(int *)(param_1 + 0x24);
        if (puVar3 != (undefined4 *)0x0) {
          uVar4 = *(undefined4 *)(iVar1 + 4);
          *puVar3 = uVar5;
          puVar3[1] = uVar4;
        }
        *(undefined4 **)(iVar1 + 4) = puVar3;
        *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
      }
      else {
        FUN_0c310ad8(param_1,iVar1,iVar2);
      }
      puVar3 = (undefined4 *)FUN_0c689664(0xc);
      if (puVar3 != (undefined4 *)0x0) {
        uVar4 = *(undefined4 *)(iVar6 + 4);
        puVar3[1] = *(undefined4 *)(iVar7 + 4);
        puVar3[2] = uVar4;
        *puVar3 = 0x2cd00728;
      }
      *(undefined4 **)(iVar7 + 4) = puVar3;
      *(undefined4 *)(iVar6 + 4) = 0;
      puVar3 = (undefined4 *)FUN_0c689664(8);
      if (puVar3 != (undefined4 *)0x0) {
        uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
        *puVar3 = uVar5;
        puVar3[1] = uVar4;
      }
      *(undefined4 **)(iVar6 + 4) = puVar3;
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 4) = 0;
      puVar3 = (undefined4 *)FUN_0c689664(8);
      if (puVar3 != (undefined4 *)0x0) {
        uVar4 = *(undefined4 *)(iVar6 + 4);
        *puVar3 = 0x2cd00740;
        puVar3[1] = uVar4;
      }
      *(undefined4 **)(*(int *)(param_1 + 0x24) + 4) = puVar3;
      iVar6 = *(int *)(iVar6 + 4);
      *(int *)(param_1 + 0x24) = iVar6;
    } while ((param_3 != iVar2) && (iVar1 = iVar2 + 1, iVar2 = param_3, param_3 != iVar1));
  }
  return iVar2;
}


