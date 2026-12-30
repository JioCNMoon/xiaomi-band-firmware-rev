// FUN_0c4c152c @ 0xc4c152c  (thumb)

void FUN_0c4c152c(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  func_0x0c4349c0(param_2,0,param_3 * param_3 * 4);
  puVar1 = (undefined4 *)(param_2 + (param_3 * (param_3 + -1) + param_3 + -1) * 4);
  for (iVar2 = param_3; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = param_1;
    puVar1 = puVar1 + (-1 - param_3);
  }
  return;
}


