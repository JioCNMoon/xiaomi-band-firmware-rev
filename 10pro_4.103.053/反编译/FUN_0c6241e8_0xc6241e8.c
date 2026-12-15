// FUN_0c6241e8 @ 0xc6241e8  (thumb)

void FUN_0c6241e8(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char cVar5;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  
  uStack_30 = 0x2cdc7208;
  FUN_0ca4ef40(6,0,0x2cc4d430,0x2cc4a27c);
  FUN_0c61a744();
  if ((param_2 == 0) || (piVar4 = *(int **)(param_2 + 0x18), piVar4 == (int *)0x0)) {
    return;
  }
  iVar2 = FUN_0c54c764(0x2cbd1750,0);
  if (((iVar2 != 0) && (cVar5 = (char)piVar4[0xe], iRam20105d2c == 0)) &&
     (iRam20105d2c = FUN_0c8d95a0(0x2cc4d404), iRam20105d2c != 0)) {
    if (cVar5 != '\x02') {
      cVar5 = '\x01';
    }
    FUN_0c8d9ed4(iRam20105d2c,cVar5);
    FUN_0c8d9cb4(iRam20105d2c,60000);
    FUN_0c8d9d04(iRam20105d2c,2);
    FUN_0c8d9d5c(iRam20105d2c,cVar5);
    FUN_0c8d9b98(iRam20105d2c,0);
  }
  if (*piVar4 != 0) {
    *(undefined1 *)(piVar4 + 0x10) = 1;
    (**(code **)(*piVar4 + 0x70))();
    *(undefined1 *)(piVar4 + 0x10) = 0;
  }
  if (param_2 == 0) {
    return;
  }
  piVar4 = *(int **)(param_2 + 0x18);
  if (piVar4 == (int *)0x0) {
    return;
  }
  if (*piVar4 == 0) {
    iVar2 = FUN_0c61a6e8(param_1,param_2,param_3,0);
    *piVar4 = iVar2;
    if (iVar2 == 0) {
      return;
    }
    FUN_0c61a834();
    *(int **)(param_1 + 0x48) = piVar4;
    *(undefined1 *)(piVar4 + 0x10) = 1;
    piVar4[0xf] = param_1;
    iVar2 = (**(code **)(*piVar4 + 0x88))(*piVar4,0xc6236d9,param_2,0);
    piVar4[0xc] = iVar2;
    iVar2 = (**(code **)(*piVar4 + 0xa0))(*piVar4,0xc623671,param_2,0);
    piVar4[0xd] = iVar2;
    puVar3 = (undefined4 *)(**(code **)(*piVar4 + 0x90))(*piVar4,0xc623231,param_2,piVar4);
    *(undefined1 *)(piVar4 + 0x10) = 0;
    piVar4[0xb] = (int)puVar3;
    if (puVar3 == (undefined4 *)0x0) {
      FUN_0c61a848(*piVar4);
      FUN_0c61a72c(*piVar4);
      *piVar4 = 0;
      return;
    }
  }
  else {
    puVar3 = (undefined4 *)piVar4[0xb];
    if (puVar3 == (undefined4 *)0x0) {
      uVar1 = 0;
      if (*(char *)((int)piVar4 + 0x3a) == '\0') {
        return;
      }
      goto LAB_0c6240c8;
    }
  }
  uVar1 = func_0x0c596428(*puVar3);
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  if (*(byte *)((int)piVar4 + 0x3a) == uVar1) {
    return;
  }
LAB_0c6240c8:
  *(char *)((int)piVar4 + 0x3a) = (char)uVar1;
  piVar4[10] = 0;
  if ((*piVar4 != 0) && ((char)piVar4[0xe] == '\x02')) {
    (**(code **)(*piVar4 + 0x10))();
    (**(code **)(*piVar4 + 0x14))(*piVar4,1,0);
    (**(code **)(*piVar4 + 0x1c))();
  }
  piVar4[1] = 0;
  piVar4[2] = 0;
  piVar4[3] = 0;
  piVar4[4] = 0;
  piVar4[5] = 0;
  piVar4[6] = 0;
  piVar4[7] = 0;
  piVar4[8] = 0;
  *(undefined1 *)(piVar4 + 0xe) = 0;
  piVar4[9] = 0;
  func_0x0c596f60(param_2,0);
  func_0x0c5972e8(param_2);
  if (uVar1 == 0) {
    (**(code **)(*piVar4 + 0x40))();
    FUN_0c6234ac(param_2);
  }
  else {
    (**(code **)(*piVar4 + 0x3c))();
    FUN_0c623a14(param_2);
  }
  if ((int)((uint)*(byte *)(param_2 + 0x3d) << 0x1f) < 0) {
    uStack_28 = 0;
    uStack_30 = 0;
    *(byte *)(param_2 + 0x3d) = *(byte *)(param_2 + 0x3d) | 2;
    uStack_48 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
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


