// unsigned @ 0xc37f198  (FUN_0c3a2658)

void unsigned(int param_1,int param_2)

{
  int iVar1;
  
  if ((param_2 == 0) || (iVar1 = *(int *)(param_2 + 0x428), iVar1 == 0)) {
    func_0x0c130d20(3,0x2cb74870,0x2cb71b50,0x2cb7480c,param_2);
    return;
  }
  if (param_1 == 0) {
    return;
  }
  if (param_1 == 1) {
    func_0x0c393fd4(iVar1);
LAB_0c37f1e2:
    iVar1 = *(int *)(param_2 + 0x428);
    if (iVar1 == 0) goto LAB_0c37f1c0;
  }
  else if (param_1 == 2) {
    func_0x0c394140(iVar1);
    goto LAB_0c37f1e2;
  }
  func_0x0c393f10(iVar1);
  func_0x0c688864(iVar1,0xdc);
LAB_0c37f1c0:
  *(undefined4 *)(param_2 + 0x428) = 0;
  return;
}


