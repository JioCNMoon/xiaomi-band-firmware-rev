// FUN_0c2ff2b2 @ 0xc2ff2b2  (thumb)

undefined4 FUN_0c2ff2b2(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int aiStack_1c [2];
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + 8);
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0xe4) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(iVar3 + 0xda4);
    }
  }
  iVar1 = FUN_0c3078d0(param_2);
  if (iVar1 < 0) {
    uVar2 = 0xffffffdc;
  }
  else {
    iVar1 = FUN_0c308ba0(param_2,aiStack_1c);
    if (-1 < iVar1) {
      iVar1 = aiStack_1c[0];
      if (aiStack_1c[0] == 0) {
        iVar1 = param_2;
      }
      iVar3 = FUN_0c30c280(iVar3,iVar1,1);
      FUN_0c070790(aiStack_1c[0]);
      if (-1 < iVar3) {
        return 0;
      }
      goto LAB_0c2ff2dc;
    }
    uVar2 = 0xfffffff4;
  }
  FUN_0c2ff1ae(uVar2);
LAB_0c2ff2dc:
  uVar2 = FUN_0c2ff1be();
  return uVar2;
}


