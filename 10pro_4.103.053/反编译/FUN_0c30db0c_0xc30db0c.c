// FUN_0c30db0c @ 0xc30db0c  (thumb)

void FUN_0c30db0c(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  
  puVar3 = (undefined4 *)param_1[0x69];
  *puVar3 = 0xc30d56d;
  puVar3[1] = 0xc30d679;
  puVar3[2] = 0;
  puVar3[0x19] = 0;
  iVar6 = param_1[0x69];
  FUN_0c30d724();
  iVar1 = (**(code **)param_1[1])(param_1,1,0x580);
  param_1[0x51] = iVar1 + 0x100;
  func_0x0c596e18(iVar1,0);
  iVar2 = 0;
  puVar4 = (undefined1 *)(iVar1 + 0xff);
  do {
    puVar4 = puVar4 + 1;
    *puVar4 = (char)iVar2;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x100);
  func_0x0c596e18(iVar1 + 0x200,0xff,0x180);
  func_0x0c596e18(iVar1 + 0x380,0,0x180);
  func_0x0c595e30(iVar1 + 0x500,param_1[0x51],0x80);
  uVar5 = 0;
  *(undefined4 *)(iVar6 + 0x6c) = 0;
  if ((param_1[0x13] == 0) && (uVar5 = 0, param_1[0x4b] == 0)) {
    uVar5 = FUN_0c30d694(param_1);
  }
  *(undefined4 *)(iVar6 + 0x70) = uVar5;
  *(undefined4 *)(iVar6 + 0x74) = 0;
  *(undefined4 *)(iVar6 + 0x78) = 0;
  if (param_1[0x15] == 0) {
    param_1[0x19] = 0;
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
LAB_0c30dcce:
    iVar1 = param_1[0x11];
  }
  else {
    if (param_1[0x10] == 0) {
      param_1[0x19] = 0;
      param_1[0x1a] = 0;
      param_1[0x1b] = 0;
    }
    if (param_1[0x11] != 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0x2f;
      (**(code **)*param_1)(param_1);
    }
    if (param_1[0x1e] != 3) {
      param_1[0x19] = 1;
      param_1[0x1a] = 0;
      param_1[0x1b] = 0;
      param_1[0x22] = 0;
      goto LAB_0c30dbe8;
    }
    if (param_1[0x22] == 0) {
      if (param_1[0x17] == 0) {
        param_1[0x19] = 1;
LAB_0c30dbe8:
        FUN_0c316778(param_1);
        *(int *)(iVar6 + 0x74) = param_1[0x73];
        if ((param_1[0x1b] == 0) && (param_1[0x1a] == 0)) goto LAB_0c30dcce;
      }
      else {
        param_1[0x1b] = 1;
        if (param_1[0x19] != 0) goto LAB_0c30dbe8;
      }
      FUN_0c318014(param_1);
      *(int *)(iVar6 + 0x78) = param_1[0x73];
    }
    else {
      param_1[0x1a] = 1;
      if (param_1[0x19] != 0) goto LAB_0c30dbe8;
      FUN_0c318014(param_1);
      *(int *)(iVar6 + 0x78) = param_1[0x73];
    }
    iVar1 = param_1[0x11];
  }
  if (iVar1 == 0) {
    if (*(int *)(iVar6 + 0x70) == 0) {
      FUN_0c3093ac();
      FUN_0c310e4c(param_1);
    }
    else {
      FUN_0c30f7c4(param_1);
    }
    FUN_0c3108e4(param_1,param_1[0x1b]);
    FUN_0c309a3c(param_1);
    iVar1 = param_1[0x38];
  }
  else {
    FUN_0c309a3c(param_1);
    iVar1 = param_1[0x38];
  }
  if (iVar1 == 0) {
    if (param_1[0x37] == 0) {
      FUN_0c30af38();
    }
    else {
      FUN_0c310634(param_1);
    }
    iVar1 = *(int *)(param_1[0x6d] + 0x10);
  }
  else {
    FUN_0c304b78(param_1);
    iVar1 = *(int *)(param_1[0x6d] + 0x10);
  }
  if (iVar1 == 0) {
    iVar1 = param_1[0x10];
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    FUN_0c307b6c(param_1,iVar1);
    iVar1 = param_1[0x11];
  }
  else {
    FUN_0c307b6c(param_1,1);
    iVar1 = param_1[0x11];
  }
  if (iVar1 == 0) {
    FUN_0c30bb9c(param_1);
  }
  (**(code **)(param_1[1] + 0x18))(param_1);
  (**(code **)(param_1[0x6d] + 8))(param_1);
  *(undefined4 *)(param_1[0x69] + 0xc) = 0;
  *(int *)(param_1[0x69] + 0x10) = param_1[0x57] + -1;
  *(undefined4 *)(param_1[0x69] + 0x68) = 0;
  if (((param_1[2] != 0) && (param_1[0x10] == 0)) && (*(int *)(param_1[0x6d] + 0x10) != 0)) {
    iVar1 = param_1[9];
    if (param_1[0x37] != 0) {
      iVar1 = iVar1 * 3 + 2;
    }
    *(undefined4 *)(param_1[2] + 4) = 0;
    *(int *)(param_1[2] + 8) = iVar1 * param_1[0x50];
    *(undefined4 *)(param_1[2] + 0xc) = 0;
    if (param_1[0x1b] == 0) {
      uVar5 = 2;
    }
    else {
      uVar5 = 3;
    }
    *(undefined4 *)(param_1[2] + 0x10) = uVar5;
    *(int *)(iVar6 + 0x6c) = *(int *)(iVar6 + 0x6c) + 1;
  }
  return;
}


