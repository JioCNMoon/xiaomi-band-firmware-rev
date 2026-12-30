// FUN_0c116230 @ 0xc116230  (FUN_0c3a2658)

undefined4 FUN_0c116230(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0xe0c);
  iVar3 = *(int *)(param_1 + 0xe10) + 1;
  *(int *)(param_1 + 0xe10) = iVar3;
  if (iVar2 < iVar3) {
    *(int *)(param_1 + 0xe0c) = iVar3;
  }
  iVar3 = *(int *)(param_1 + 0xde0);
  if (iVar3 != 0) {
    if (*(int *)(param_1 + 0xde8) == 0) {
      iVar3 = 1;
    }
    else if (*(int *)(param_1 + 0xdf0) == 0) {
      iVar3 = 2;
    }
    else if (*(int *)(param_1 + 0xdf8) == 0) {
      iVar3 = 3;
    }
    else if (*(int *)(param_1 + 0xe00) == 0) {
      iVar3 = 4;
    }
    else {
      if (*(int *)(param_1 + 0xe08) != 0) {
        if (iRam200c8568 << 0x15 < 0) {
          func_0x0c130d20(6,0x2cb27964,iVar2,iRam200c8568 << 0x15,param_4);
        }
        *(int *)(param_1 + 0xe14) = *(int *)(param_1 + 0xe14) + 1;
        uVar1 = get_softbus_features(*(undefined4 *)(param_1 + 0xc0));
        return uVar1;
      }
      iVar3 = 5;
    }
  }
  param_1 = param_1 + iVar3 * 8;
  *(undefined4 *)(param_1 + 0xde0) = 1;
  return *(undefined4 *)(param_1 + 0xddc);
}


