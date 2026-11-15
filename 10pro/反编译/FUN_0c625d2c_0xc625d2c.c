// FUN_0c625d2c @ 0xc625d2c  (FUN_0c3a2658)

void FUN_0c625d2c(undefined4 param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = func_0x0c60c160(param_1,1,0x2cc05b94);
  if (*(int *)(iVar1 + 4) == 0) {
    func_0x0c60b864(param_1,0x2cc05c24);
  }
  iVar1 = func_0x0c60c160(param_1,1,0x2cc05b94);
  pcVar2 = *(code **)(iVar1 + 4);
  *(undefined4 *)(iVar1 + 4) = 0;
  (*pcVar2)(param_1);
  return;
}


