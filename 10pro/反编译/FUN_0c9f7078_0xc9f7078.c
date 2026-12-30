// FUN_0c9f7078 @ 0xc9f7078  (thumb)

void FUN_0c9f7078(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_b8 [12];
  int iStack_ac;
  char acStack_a8 [152];
  
  iVar1 = func_0x0ca00a48(param_1,0x20141184);
  if (iVar1 != 0) {
    return;
  }
  FUN_0c70ddb8(auStack_b8,*(undefined4 **)(param_4 + 8) + 1,**(undefined4 **)(param_4 + 8));
  iVar2 = FUN_0c70eb1c(auStack_b8,0x2cdc2dbc,acStack_a8);
  iVar1 = iRam200eb98c;
  if (iVar2 == 0) {
    if (iStack_ac == 0) {
      iStack_ac = 0x2cb77080;
    }
    FUN_0c130d20(3,0x2ccbcd6c,0x2cbf5f50,0x2cdc2764,iStack_ac);
    return;
  }
  for (; iVar1 != 0x200eb988; iVar1 = *(int *)(iVar1 + 4)) {
    while ((*(char *)(iVar1 + 8) != acStack_a8[0] || (*(code **)(iVar1 + 0xc) == (code *)0x0))) {
      iVar1 = *(int *)(iVar1 + 4);
      if (iVar1 == 0x200eb988) goto LAB_0c9f70d2;
    }
    (**(code **)(iVar1 + 0xc))(acStack_a8);
  }
LAB_0c9f70d2:
  FUN_0c70ec84(0x2cdc2dbc,acStack_a8);
  return;
}


