// FUN_0c97b50c @ 0xc97b50c  (thumb)

undefined4 FUN_0c97b50c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 0x18) < 1)) || (*(int *)(param_1 + 0x1c) == 0)) {
    FUN_0c130d20(3,0x2cca8990,0x2cdb91e0,param_4,param_4);
  }
  else {
    iVar1 = (**(code **)(param_1 + 0x60))();
    if ((iVar1 == 0) && (0 < *(int *)(param_1 + 0x18))) {
      iVar2 = *(int *)(param_1 + 0x1c);
      iVar1 = 0;
      do {
        iVar1 = iVar1 + 1;
        if (((*(int *)(iVar2 + 4) == 0) && (*(int *)(iVar2 + 8) == 0)) &&
           (*(int *)(iVar2 + 0xc) == 0)) {
          *(undefined4 *)(iVar2 + 4) = param_2;
          *(undefined4 *)(iVar2 + 8) = param_3;
          *(undefined4 *)(iVar2 + 0xc) = param_4;
          return 0;
        }
        iVar2 = iVar2 + 0x20;
      } while (*(int *)(param_1 + 0x18) != iVar1);
    }
    FUN_0c130d20(3,0x2cca8e30,0x2cdb91e0);
  }
  return 0xffffffff;
}


