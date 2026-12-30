// FUN_0c0ccd06 @ 0xc0ccd06  (thumb)

undefined4 FUN_0c0ccd06(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 0x1c) == 0) || (*(int *)(param_1 + 0x24) == 0)) {
    uVar1 = 0xfffffffe;
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0x14);
    if (iVar2 != 0) {
      FUN_0c0cccbc(iVar2,param_1,0);
      (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(iVar2 + 0x28));
      (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(iVar2 + 0x24));
      (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),iVar2);
    }
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x1c));
    uVar1 = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return uVar1;
}


