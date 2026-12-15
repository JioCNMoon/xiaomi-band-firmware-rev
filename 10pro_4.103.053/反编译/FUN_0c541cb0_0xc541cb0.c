// FUN_0c541cb0 @ 0xc541cb0  (thumb)

int FUN_0c541cb0(int param_1)

{
  int iVar1;
  code *pcVar2;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) ||
     (pcVar2 = *(code **)(*(int *)(param_1 + 4) + 0x24), pcVar2 == (code *)0x0)) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = (*pcVar2)();
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cc2acc8,0x2cdbb448,0x2c8,*(undefined4 *)(param_1 + 0x38),iVar1);
      return iVar1;
    }
    FUN_0ca4ef40(6,0,0x2cc2acf0,0x2cdbb448,0x2cc,*(undefined4 *)(param_1 + 0x38));
    FUN_0c5428b8(*(undefined4 *)(param_1 + 8));
    FUN_0ca57f88(param_1);
    iVar1 = 0;
  }
  return iVar1;
}


