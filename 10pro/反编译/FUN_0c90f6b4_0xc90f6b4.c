// FUN_0c90f6b4 @ 0xc90f6b4  (thumb)

void FUN_0c90f6b4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_0c8d18c8();
  uVar1 = func_0x0ca00180(*(undefined4 *)(param_1 + 0x2c4),0);
  *(undefined4 *)(param_1 + 0x2e8) = uVar1;
  iVar2 = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x14),0,1);
  *(int *)(param_1 + 0x2f0) = iVar2;
  if ((*(char *)(param_1 + 0x2ec) == '\0') || (*(int *)(param_1 + 0x2e0) < 0)) {
    iVar2 = iVar2 + *(int *)(param_1 + 0x2e8);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x2e0) + *(int *)(param_1 + 0x2e8);
  }
  uVar1 = 0;
  *(undefined4 *)(param_1 + 0x280) = 0;
  *(undefined4 *)(param_1 + 0x284) = 0x80000000;
  *(int *)(param_1 + 0x288) = iVar2;
  if (0 < *(int *)(param_1 + 700)) {
    uVar1 = func_0x0ca00528();
  }
  *(undefined4 *)(param_1 + 0x28c) = uVar1;
  *(undefined2 *)(param_1 + 0x2a0) = 1;
  FUN_0c909790(param_1);
  return;
}


