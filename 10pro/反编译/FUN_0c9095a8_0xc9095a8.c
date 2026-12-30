// FUN_0c9095a8 @ 0xc9095a8  (thumb)

void FUN_0c9095a8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(char *)(param_1 + 0x2ec) == '\0') && (-1 < *(int *)(param_1 + 0x2e0))) {
    FUN_0c9089b4(1,0x2cca766c,0x2cca7628);
    return;
  }
  if (*(int *)(param_1 + 0x2b4) != 0) {
    *(undefined4 *)(param_1 + 0x2b8) = 0;
    iVar1 = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x14),0,1);
    *(int *)(param_1 + 0x2f0) = iVar1;
    if ((*(char *)(param_1 + 0x2ec) == '\0') || (*(int *)(param_1 + 0x2e0) < 0)) {
      iVar1 = iVar1 + *(int *)(param_1 + 0x2e8);
    }
    else {
      iVar1 = *(int *)(param_1 + 0x2e8) + *(int *)(param_1 + 0x2e0);
    }
    *(undefined4 *)(param_1 + 0x280) = 0;
    *(undefined4 *)(param_1 + 0x284) = 0x80000000;
    *(int *)(param_1 + 0x288) = iVar1;
    if (*(int *)(param_1 + 700) < 1) {
      uVar2 = 0;
    }
    else {
      uVar2 = func_0x0ca00528();
    }
    *(undefined4 *)(param_1 + 0x28c) = uVar2;
    *(undefined2 *)(param_1 + 0x2a0) = 1;
    func_0x0ca000e8(*(undefined4 *)(param_1 + 0x2d4),7,0);
    func_0x0ca00940(param_1 + 0x25c);
    return;
  }
  FUN_0c9089b4(1,0x2cca766c,0x2cca767c);
  return;
}


