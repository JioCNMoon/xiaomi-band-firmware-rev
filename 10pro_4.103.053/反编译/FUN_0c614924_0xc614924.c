// FUN_0c614924 @ 0xc614924  (thumb)

void FUN_0c614924(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  int iStack_38;
  
  iVar1 = func_0x0c597408();
  if (iVar1 == 0) {
    iVar1 = func_0x0c5976f0(param_1);
    while (iVar1 != 0) {
      piVar4 = *(int **)(iVar1 + 0x18);
      if (piVar4 != (int *)0x0) {
        iVar1 = *piVar4;
        if (iVar1 == 0) {
          return;
        }
        (**(code **)(iVar1 + 0x44))(iVar1,5);
        func_0x0c596e18(auStack_44,0,0x2c);
        uStack_40 = 0x280002;
        iStack_38 = piVar4[0x12];
        (*pcRam200eae94)(auStack_44);
        return;
      }
      iVar1 = func_0x0c597298();
    }
  }
  else if (iVar1 == 1) {
    iVar1 = func_0x0c5976f0(param_1);
    iVar2 = FUN_0c5f7a38();
    if (iVar2 != 0) {
      iVar3 = func_0x0c596728(iVar2,1);
      if (iVar3 != 0) {
        func_0x0c595f40(iVar2,1);
        (*(code *)0x2c6af1)(iVar2,0x21,0);
        return;
      }
      for (; iVar1 != 0; iVar1 = func_0x0c597298(iVar1)) {
        piVar4 = *(int **)(iVar1 + 0x18);
        if (piVar4 != (int *)0x0) {
          iVar1 = *piVar4;
          if (iVar1 == 0) {
            return;
          }
          (**(code **)(iVar1 + 0x44))(iVar1,5);
          func_0x0c596e18(auStack_44,0,0x2c);
          uStack_40 = 0x280006;
          iStack_38 = piVar4[0x12];
          (*pcRam200eae94)(auStack_44);
          return;
        }
      }
    }
  }
  return;
}


