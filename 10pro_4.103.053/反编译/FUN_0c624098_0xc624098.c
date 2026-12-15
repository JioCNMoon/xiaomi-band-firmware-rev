// FUN_0c624098 @ 0xc624098  (thumb)

void FUN_0c624098(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (param_2 == 0) {
    return;
  }
  piVar3 = *(int **)(param_2 + 0x18);
  if (piVar3 == (int *)0x0) {
    return;
  }
  if (*piVar3 == 0) {
    iVar1 = FUN_0c61a6e8();
    *piVar3 = iVar1;
    if (iVar1 == 0) {
      return;
    }
    FUN_0c61a834();
    *(int **)(param_1 + 0x48) = piVar3;
    *(undefined1 *)(piVar3 + 0x10) = 1;
    piVar3[0xf] = param_1;
    iVar1 = (**(code **)(*piVar3 + 0x88))(*piVar3,0xc6236d9,param_2,0);
    piVar3[0xc] = iVar1;
    iVar1 = (**(code **)(*piVar3 + 0xa0))(*piVar3,0xc623671,param_2,0);
    piVar3[0xd] = iVar1;
    puStack_1c = (undefined4 *)(**(code **)(*piVar3 + 0x90))(*piVar3,0xc623231,param_2,piVar3);
    *(undefined1 *)(piVar3 + 0x10) = 0;
    piVar3[0xb] = (int)puStack_1c;
    if (puStack_1c == (undefined4 *)0x0) {
      FUN_0c61a848(*piVar3);
      FUN_0c61a72c(*piVar3);
      *piVar3 = (int)puStack_1c;
      return;
    }
  }
  else {
    puStack_1c = (undefined4 *)piVar3[0xb];
    if (puStack_1c == (undefined4 *)0x0) {
      uVar2 = 0;
      if (*(char *)((int)piVar3 + 0x3a) == '\0') {
        return;
      }
      goto LAB_0c6240c8;
    }
  }
  uVar2 = func_0x0c596428(*puStack_1c);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  if (*(byte *)((int)piVar3 + 0x3a) == uVar2) {
    return;
  }
LAB_0c6240c8:
  *(char *)((int)piVar3 + 0x3a) = (char)uVar2;
  piVar3[10] = 0;
  if ((*piVar3 != 0) && ((char)piVar3[0xe] == '\x02')) {
    (**(code **)(*piVar3 + 0x10))();
    (**(code **)(*piVar3 + 0x14))(*piVar3,1,0);
    (**(code **)(*piVar3 + 0x1c))();
  }
  piVar3[1] = 0;
  piVar3[2] = 0;
  piVar3[3] = 0;
  piVar3[4] = 0;
  piVar3[5] = 0;
  piVar3[6] = 0;
  piVar3[7] = 0;
  piVar3[8] = 0;
  *(undefined1 *)(piVar3 + 0xe) = 0;
  piVar3[9] = 0;
  func_0x0c596f60(param_2,0);
  func_0x0c5972e8(param_2);
  if (uVar2 == 0) {
    (**(code **)(*piVar3 + 0x40))();
    FUN_0c6234ac(param_2);
  }
  else {
    (**(code **)(*piVar3 + 0x3c))();
    FUN_0c623a14(param_2);
  }
  if ((int)((uint)*(byte *)(param_2 + 0x3d) << 0x1f) < 0) {
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_30 = 0;
    *(byte *)(param_2 + 0x3d) = *(byte *)(param_2 + 0x3d) | 2;
    uStack_48 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_20 = 0;
    puStack_1c = (undefined4 *)0x0;
    uStack_38 = 0;
    uStack_34 = 0;
    iStack_44 = param_2;
    iStack_2c = param_2;
    func_0x0c596120(uRam20101458,&uStack_48);
    *(undefined4 *)(param_2 + 0x34) = 0;
    *(undefined4 *)(param_2 + 0x38) = 0;
    func_0x0c5974f0(param_2);
    FUN_0c8745dc(param_2);
    if (*(int *)(param_2 + 0x38) != 0) {
      func_0x0c597698(uRam20101458,*(int *)(param_2 + 0x38),0);
    }
    *(undefined4 *)(param_2 + 0x34) = 0;
    *(undefined4 *)(param_2 + 0x38) = 0;
    return;
  }
  return;
}


