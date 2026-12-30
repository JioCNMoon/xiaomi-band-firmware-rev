// FUN_0c625d2c @ 0xc625d2c  (thumb)

void FUN_0c625d2c(undefined4 param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = FUN_0c60c160(param_1,1,0x2cc05b94);
  if (*(int *)(iVar1 + 4) == 0) {
    FUN_0c60b864(param_1,0x2cc05c24);
  }
  iVar1 = FUN_0c60c160(param_1,1,0x2cc05b94);
  pcVar2 = *(code **)(iVar1 + 4);
  *(undefined4 *)(iVar1 + 4) = 0;
  (*pcVar2)(param_1);
  return;
}


