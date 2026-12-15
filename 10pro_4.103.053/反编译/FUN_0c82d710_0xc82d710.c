// FUN_0c82d710 @ 0xc82d710  (thumb)

undefined4 FUN_0c82d710(undefined4 param_1,int *param_2)

{
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  
  if ((char)*param_2 == '\x03') {
    return 1;
  }
  if (*param_2 != 0x1000004) {
    return 0;
  }
  func_0x0c596e18(auStack_34,0,0x2c);
  uStack_30 = 0x20004;
  (*pcRam200eae90)(auStack_34);
  return 1;
}


