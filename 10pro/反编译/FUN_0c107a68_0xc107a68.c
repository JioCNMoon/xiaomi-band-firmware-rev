// FUN_0c107a68 @ 0xc107a68  (FUN_0c3a2658)

undefined4 FUN_0c107a68(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    func_0x0c138ff8();
    *(undefined4 *)(param_1 + 0x14) = 0;
    return 0;
  }
  iVar1 = func_0x0c124180(0x2cb264a4,0x88,0);
  *(int *)(param_1 + 0x48) = param_1;
  iVar2 = func_0x0c1390bc(4);
  if (iVar2 != 0) {
    *(int *)(iVar1 + 0x14) = iVar2;
    return 0;
  }
  func_0x0c130d20(3,0x2cb248d4,0x2ccbf710);
  return 0xfffffff4;
}


