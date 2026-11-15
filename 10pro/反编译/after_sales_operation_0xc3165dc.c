// after_sales_operation @ 0xc3165dc  (FUN_0c3a2658)

undefined4 after_sales_operation(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = gattc_connect_fail(param_1 + 0xd);
  if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x1c), iVar1 != 0)) {
    func_0x0c129b1c(iVar1);
    if (*(int *)(param_1 + 0x2d) != 0) {
      *(int *)(iVar1 + 0xe10) = *(int *)(param_1 + 0x2d);
    }
    if (*(int *)(param_1 + 0x31) != 0) {
      *(int *)(iVar1 + 0xe14) = *(int *)(param_1 + 0x31);
    }
    if (*(int *)(param_1 + 0x51) != 0) {
      *(int *)(iVar1 + 0xe34) = *(int *)(param_1 + 0x51);
    }
    if (*(char *)(param_1 + 0x55) != '\0') {
      *(char *)(iVar1 + 0xe38) = *(char *)(param_1 + 0x55);
    }
    if (*(char *)(param_1 + 0x56) != '\0') {
      *(char *)(iVar1 + 0xe39) = *(char *)(param_1 + 0x56);
    }
    uVar2 = *(undefined4 *)(param_1 + 0x61);
    uVar3 = *(undefined4 *)(param_1 + 0x65);
    uVar4 = *(undefined4 *)(param_1 + 0x69);
    *(undefined4 *)(iVar1 + 0xe40) = *(undefined4 *)(param_1 + 0x5d);
    *(undefined4 *)(iVar1 + 0xe44) = uVar2;
    *(undefined4 *)(iVar1 + 0xe48) = uVar3;
    *(undefined4 *)(iVar1 + 0xe4c) = uVar4;
    func_0x0c144f08(iVar1);
    return 0;
  }
  return 0xfffffffe;
}


