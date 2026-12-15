// ls_prop_change_device_status_cb @ 0xc7f6014  (thumb)

void ls_prop_change_device_status_cb(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  *(undefined4 *)(param_1 + 0xc) = param_2;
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
    piVar1[2] = 0xc7f5fe5;
    piVar1[3] = param_1;
    *(undefined1 *)(piVar1 + 4) = 0;
    iVar3 = *(int *)(iVar2 + 0x10);
    *piVar1 = iVar2 + 0xc;
    piVar1[1] = iVar3;
    **(int **)(iVar2 + 0x10) = (int)piVar1;
    *(int **)(iVar2 + 0x10) = piVar1;
  }
  return;
}


