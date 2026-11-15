// FUN_0c37b59c @ 0xc37b59c  (FUN_0c3a2658)

void FUN_0c37b59c(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  func_0x0c130d20(6,0x2cb73438,0x2cb73764,param_2);
  (**(code **)(*param_1 + 0x58))(param_1,0x1f);
  if ((char)param_1[0x20] == '\0') {
    (**(code **)(*param_1 + 0x58))(param_1,0x20);
    iVar1 = FUN_unresolved(param_1);
  }
  else {
    func_0x0c130d20(6,0x2cb738cc,0x2cb73764,*(undefined4 *)(param_1[0x1c] + 0xc));
    iVar1 = FUN_unresolved(param_1);
  }
  if ((iVar1 != 0) && (-1 < param_1[4])) {
    func_0x0c2297a0(param_1[4],param_1 + 0x1e,uRam2cdc30a4);
    func_0x0c130d20(7,0x2cb7389c,0x2cb73764,(char)param_1[0x1f],param_1[0x1e]);
    return;
  }
  return;
}


