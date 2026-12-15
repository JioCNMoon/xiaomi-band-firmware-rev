// FUN_0c3cb79c @ 0xc3cb79c  (thumb)

int * FUN_0c3cb79c(int *param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  
  piVar1 = param_1 + 0x22;
  FUN_0c9c1db4(piVar1);
  if (param_1[0x20] != 0) {
    FUN_0c3cb444(1,0x2cc13250,0x2cc13240,0x34,param_1[0x20]);
    if (param_1[0x21] != 0) {
      iVar2 = (uint)*(byte *)(param_1 + 0x14) << 0x1f;
      bVar3 = iVar2 < 0;
      if (bVar3) {
        iVar2 = param_1[0x16];
      }
      if (!bVar3) {
        iVar2 = (int)param_1 + 0x51;
      }
      FUN_0c532cc4(param_1[0x21],iVar2,param_1,param_1[0x20],0);
    }
    param_1[0x20] = 0;
  }
  if (param_1[0x1f] != 0) {
    FUN_0c532b78();
    param_1[0x1f] = 0;
  }
  if (*param_1 != 0) {
    func_0x0c597748();
    *param_1 = 0;
  }
  FUN_0c9c1dcc(piVar1);
  FUN_0c9c1e4c(piVar1);
  if ((int)((uint)*(byte *)(param_1 + 0x17) << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[0x19],param_1[0x17] & 0xfffffffe);
    if ((int)((uint)*(byte *)(param_1 + 0x14) << 0x1f) < 0) goto LAB_0c3cb872;
LAB_0c3cb820:
    piVar1 = (int *)param_1[0x12];
    if (piVar1 != param_1 + 0xe) goto LAB_0c3cb82a;
LAB_0c3cb888:
    (**(code **)(*piVar1 + 0x10))();
    piVar1 = (int *)param_1[0xc];
    if (piVar1 == param_1 + 8) goto LAB_0c3cb898;
  }
  else {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x14) << 0x1f)) goto LAB_0c3cb820;
LAB_0c3cb872:
    FUN_0c9c1eac(param_1[0x16],param_1[0x14] & 0xfffffffe);
    piVar1 = (int *)param_1[0x12];
    if (piVar1 == param_1 + 0xe) goto LAB_0c3cb888;
LAB_0c3cb82a:
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))();
    }
    piVar1 = (int *)param_1[0xc];
    if (piVar1 == param_1 + 8) {
LAB_0c3cb898:
      (**(code **)(*piVar1 + 0x10))();
      piVar1 = (int *)param_1[6];
      if (piVar1 == param_1 + 2) goto LAB_0c3cb8a8;
      goto LAB_0c3cb84e;
    }
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))();
  }
  piVar1 = (int *)param_1[6];
  if (piVar1 == param_1 + 2) {
LAB_0c3cb8a8:
    (**(code **)(*piVar1 + 0x10))();
    return param_1;
  }
LAB_0c3cb84e:
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))();
  }
  return param_1;
}


