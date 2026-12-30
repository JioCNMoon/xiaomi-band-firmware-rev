// FUN_0c97b604 @ 0xc97b604  (thumb)

undefined4
FUN_0c97b604(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5
            ,int param_6)

{
  int iVar1;
  int iVar2;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 8) < 1)) || (*(int *)(param_1 + 0xc) == 0)) {
    FUN_0c130d20(3,0x2cca8990,0x2cdb91b8,param_4,param_4);
  }
  else {
    iVar1 = (**(code **)(param_1 + 0x58))();
    if (iVar1 == 0) {
      if (0 < *(int *)(param_1 + 8)) {
        iVar2 = *(int *)(param_1 + 0xc);
        iVar1 = 0;
        do {
          iVar1 = iVar1 + 1;
          if (((*(int *)(iVar2 + 4) == 0) && (*(int *)(iVar2 + 8) == 0)) &&
             (*(int *)(iVar2 + 0xc) == 0)) {
            (**(code **)(param_1 + 0x48))(iVar2 + 0x20,param_6);
            *(undefined4 *)(iVar2 + 4) = param_2;
            *(undefined4 *)(iVar2 + 8) = param_3;
            *(undefined4 *)(iVar2 + 0xc) = param_4;
            *(undefined1 *)(iVar2 + 0x10) = param_5;
            return 0;
          }
          iVar2 = iVar2 + 0x48;
        } while (iVar1 != *(int *)(param_1 + 8));
      }
    }
    else if (param_6 != 0) {
      (**(code **)(param_1 + 0x48))(iVar1 + 0x20,param_6);
      return 0;
    }
    FUN_0c130d20(3,0x2cca8e30,0x2cdb91b8);
  }
  return 0xffffffff;
}


