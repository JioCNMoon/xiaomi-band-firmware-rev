// FUN_0c0bda18 @ 0xc0bda18  (thumb)

undefined4
FUN_0c0bda18(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  undefined4 uVar1;
  
  if (*(undefined4 **)(param_1 + 0x2e0) == (undefined4 *)0x0) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 0;
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0;
    }
    if (param_5 == (undefined4 *)0x0) {
      return 0;
    }
    uVar1 = 0;
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = **(undefined4 **)(param_1 + 0x2e0);
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(*(int *)(param_1 + 0x2e0) + 4);
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *(undefined4 *)(*(int *)(param_1 + 0x2e0) + 8);
    }
    if (param_5 == (undefined4 *)0x0) {
      return 0;
    }
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x2e0) + 0xc);
  }
  *param_5 = uVar1;
  return 0;
}


