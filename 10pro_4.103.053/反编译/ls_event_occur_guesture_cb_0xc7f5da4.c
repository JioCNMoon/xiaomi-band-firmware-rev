// ls_event_occur_guesture_cb @ 0xc7f5da4  (thumb)

void ls_event_occur_guesture_cb(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  *(undefined **)(param_1 + 0xc) = &UNK_0c7f5f51;
  *(undefined4 *)(param_1 + 0x10) = 0xc7f5e8d;
  *(undefined4 *)(param_1 + 0x14) = 0xc7f5a75;
  *(undefined4 *)(param_1 + 0x18) = 0xc7f5a61;
  *(undefined **)(param_1 + 0x40) = &UNK_0c7f5ee1;
  *(undefined4 *)(param_1 + 0x44) = 0xc7f5be5;
  *(undefined4 *)(param_1 + 0x38) = 0xc7f5ca1;
  *(undefined4 *)(param_1 + 0x1c) = 0xc7f5d91;
  *(undefined4 *)(param_1 + 0x3c) = 0xc7f5c3d;
  *(undefined4 *)(param_1 + 0x50) = 0xc7f5ac9;
  *(undefined4 *)(param_1 + 0x54) = 0xc7f5ab9;
  *(undefined4 *)(param_1 + 0x30) = 0xc7f5d6d;
  *(undefined4 *)(param_1 + 0x34) = 0xc7f5d5d;
  *(undefined4 *)(param_1 + 0x48) = 0xc7f5b61;
  *(undefined4 *)(param_1 + 0x4c) = 0xc7f5b41;
  *(undefined4 *)(param_1 + 0x20) = 0xc7f5d7d;
  *(undefined4 *)(param_1 + 0x24) = 0xc7f5a49;
  *(undefined4 *)(param_1 + 0x28) = 0xc7f5a35;
  *(undefined **)(param_1 + 0x2c) = &UNK_0c7f5f1d;
  iVar2 = FUN_0c7f49d4();
  uVar3 = (**(code **)(iVar2 + 0x1c))();
  func_0x0c596b90(param_1 + 0x5c,uVar3);
  iVar2 = FUN_0c8fff18();
  func_0x0c596b90(param_1 + 0x7c,iVar2 == 1);
  iVar2 = iRam20113d4c;
  if (iRam20113d4c == 0) {
    iVar2 = FUN_0c5f5674(0x2cde97e8,0);
    iRam20113d4c = iVar2;
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cca7448,0x2cc85440,0x2cde97d0);
      FUN_0ca4ef40(3,0,0x2cca7468,0x2cc85440,0x2cde976c);
      return;
    }
    *(undefined4 *)(iVar2 + 0x1c) = 0xc7f49c5;
    *(undefined4 *)(iVar2 + 0x20) = 0xc7f49b5;
    *(undefined4 *)(iVar2 + 0x24) = 0xc7f49a5;
    *(undefined4 *)(iVar2 + 0x28) = 0xc7f4995;
    *(undefined4 *)(iVar2 + 0x2c) = 0xc7f4985;
    *(undefined4 *)(iVar2 + 0x30) = 0xc7f4975;
    *(undefined4 *)(iVar2 + 0x34) = 0xc7f4965;
    *(undefined4 *)(iVar2 + 0x38) = 0xc7f4955;
    *(undefined4 *)(iVar2 + 0x3c) = 0xc7f4945;
    *(undefined4 *)(iVar2 + 0x40) = 0xc7f4935;
    *(undefined4 *)(iVar2 + 0x44) = 0xc7f4925;
    *(undefined4 *)(iVar2 + 0x48) = 0xc7f4915;
    *(undefined4 *)(iVar2 + 0x4c) = 0xc7f4905;
    *(undefined4 *)(iVar2 + 0x50) = 0xc7f48f5;
    *(undefined4 *)(iVar2 + 0x54) = 0xc7f48e5;
    *(undefined4 *)(iVar2 + 0x58) = 0xc7f48d5;
  }
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4497c,0x2cc44910,0x2cdc42a8);
    return;
  }
  piVar1 = (int *)FUN_0ca58054(0x14);
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc449a0,0x2cc44910,0x2cdc42a8);
  }
  else {
    piVar1[2] = 0xc7f5a89;
    piVar1[3] = param_1;
    *(undefined1 *)(piVar1 + 4) = 0;
    iVar4 = *(int *)(iVar2 + 0x10);
    *piVar1 = iVar2 + 0xc;
    piVar1[1] = iVar4;
    **(int **)(iVar2 + 0x10) = (int)piVar1;
    *(int **)(iVar2 + 0x10) = piVar1;
  }
  return;
}


