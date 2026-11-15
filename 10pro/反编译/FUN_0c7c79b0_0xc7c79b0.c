// FUN_0c7c79b0 @ 0xc7c79b0  (FUN_0c3a2658)

void FUN_0c7c79b0(int *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  func_0x0c7c798c(1,0x2cc8cb98,0x2cc92590,0x28,0x2cc925a8,0x2cc92590);
  iVar2 = *param_1;
  func_0x0c2239dc(param_1);
  iVar1 = *(int *)(iVar2 + 0x88) + 1;
  bVar3 = iVar1 != 0;
  if (bVar3) {
    iVar1 = -1;
  }
  if (bVar3) {
    *(int *)(iVar2 + 0x88) = iVar1;
  }
  return;
}


