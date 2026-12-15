// FUN_0c672940 @ 0xc672940  (thumb)

undefined4 FUN_0c672940(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 uVar6;
  bool bVar7;
  
  if (param_2 == 0) {
    return 0;
  }
  iVar1 = FUN_0c672480();
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = func_0x0c597140(param_1,0x2cc444d0);
  if (iVar2 == 0) {
    iVar2 = FUN_0c1ff808(param_2,0x2cc444bc);
    iVar3 = FUN_0c200298();
    if (iVar3 != 0) {
      (**(code **)(iVar1 + 0x6c))(*(undefined2 *)(iVar2 + 0x18));
      return 1;
    }
    return 0;
  }
  iVar2 = func_0x0c597140(param_1,0x2cc5cc84);
  if (iVar2 == 0) {
    uVar4 = FUN_0c1ff808(param_2,0x2cc5cc94);
    iVar2 = FUN_0c200264();
    if (iVar2 == 0) {
      puVar5 = (undefined1 *)(**(code **)(iVar1 + 0x38))();
      uVar6 = 2;
    }
    else {
      iVar2 = FUN_0c200248(uVar4);
      puVar5 = (undefined1 *)(**(code **)(iVar1 + 0x38))();
      if (iVar2 == 0) {
        uVar6 = 2;
      }
      else {
        uVar6 = 1;
      }
    }
    *puVar5 = uVar6;
    (**(code **)(iVar1 + 0x68))(puVar5,0x129);
    return 1;
  }
  iVar2 = func_0x0c597140(param_1,0x2cc5cce4);
  if (iVar2 == 0) {
    uVar4 = FUN_0c1ff808(param_2,0x2cc5ccf4);
    iVar2 = FUN_0c200264();
    if (iVar2 == 0) {
      return 1;
    }
    iVar2 = (**(code **)(iVar1 + 0x38))();
    iVar3 = FUN_0c200248(uVar4);
    bVar7 = iVar3 == 0;
    if (bVar7) {
      iVar3 = 2;
    }
    uVar6 = (undefined1)iVar3;
    if (!bVar7) {
      uVar6 = 1;
    }
    *(undefined1 *)(iVar2 + 1) = uVar6;
    (**(code **)(iVar1 + 0x68))(iVar2,0x129);
    FUN_0c8f7474(0xc0004,0,1);
    return 1;
  }
  iVar2 = func_0x0c597140(param_1,0x2cc5cd0c);
  if (iVar2 != 0) {
    return 0;
  }
  puVar5 = (undefined1 *)(**(code **)(iVar1 + 0x38))();
  FUN_0c1ff808(param_2,0x2cc5cd28);
  iVar2 = FUN_0c200248();
  if (iVar2 == 0) {
    FUN_0c1ff808(param_2,0x2cc5cd48);
    iVar2 = FUN_0c200248();
    if (iVar2 == 0) {
      return 1;
    }
  }
  else {
    FUN_0c1ff808(param_2,0x2cc5cd38);
    iVar2 = FUN_0c200248();
    if (iVar2 == 0) {
      uVar6 = 2;
    }
    else {
      uVar6 = 1;
    }
    *puVar5 = uVar6;
    FUN_0c1ff808(param_2,0x2cc5cd48);
    iVar2 = FUN_0c200248();
    if (iVar2 == 0) goto LAB_0c672a48;
  }
  FUN_0c1ff808(param_2,0x2cc5cd60);
  iVar2 = FUN_0c200248();
  if (iVar2 == 0) {
    uVar6 = 2;
  }
  else {
    uVar6 = 1;
  }
  puVar5[1] = uVar6;
LAB_0c672a48:
  (**(code **)(iVar1 + 0x68))(puVar5,0x129);
  FUN_0c8f7474(0xc0004,0,1);
  return 1;
}


