// FUN_0c85c5ac @ 0xc85c5ac  (thumb)

undefined4
FUN_0c85c5ac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5
            ,int param_6)

{
  int iVar1;
  int iVar2;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 8) < 1)) || (*(int *)(param_1 + 0xc) == 0)) {
    FUN_0ca4ef40(3,0,0x2ccbe6bc,0x2ccbe684,0x2cdf85a0,0x2cdf858c);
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
    FUN_0ca4ef40(3,0,0x2ccbec98,0x2ccbe684,0x2cdf85a0,0x2cdf858c);
  }
  return 0xffffffff;
}


