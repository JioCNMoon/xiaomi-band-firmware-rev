// FUN_0c291b40 @ 0xc291b40  (thumb)

undefined4 FUN_0c291b40(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [16];
  
  iVar3 = param_1[0x11];
  FUN_0c2b0b2c(auStack_24,0xc,0x2cc8e008,param_1[2]);
  iVar1 = FUN_0c29bc48(param_1[3],auStack_24,param_1 + 9,param_1 + 8);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_0ca40254();
    if (*piVar2 == 0) {
      param_1[7] = iVar1;
    }
    else {
      piVar2 = (int *)FUN_0ca40254();
      iVar1 = *piVar2;
      if (iVar1 == 0) {
        iVar1 = 5;
      }
      param_1[7] = iVar1;
    }
  }
  FUN_0ca4584c(*param_1);
  if (param_1[1] != 0) {
    FUN_0ca458a8(*param_1);
    if (*param_1 != 0) {
      FUN_0ca45784();
      (*pcRam200d3014)(*param_1);
    }
    (*pcRam200d3014)(param_1[3]);
    if (param_1[8] != 0) {
      FUN_0c29bc28();
    }
    if (param_1[6] != -1) {
      FUN_0ca2661c();
    }
    func_0x0c596e18(param_1,0,0x48);
    (*pcRam200d3014)(iVar3);
    return 0;
  }
  if (param_1[6] != -1) {
    auStack_28[0] = 1;
    iVar1 = FUN_0ca5cf98(param_1[6],auStack_28,1,0x4000);
    if (iVar1 < 0) {
      piVar2 = (int *)FUN_0ca40254();
      param_1[7] = *piVar2;
    }
  }
  param_1[1] = 1;
  FUN_0ca458a8(*param_1);
  return 0;
}


