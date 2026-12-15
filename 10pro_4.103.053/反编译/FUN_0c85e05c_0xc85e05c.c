// FUN_0c85e05c @ 0xc85e05c  (thumb)

undefined4 FUN_0c85e05c(char *param_1,char *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if ((param_1 == (char *)0x0) || (param_2 == (char *)0x0)) {
    FUN_0ca4ef40(4,0,0x2ccbe6bc,0x2ccbe684,0x2cdf84a8,0x2cdf849c);
LAB_0c85e0e0:
    uVar1 = 0xffffffff;
  }
  else {
    if (param_1 != param_2) {
      if (*param_2 == '\a') {
        FUN_0ca57f88(*(undefined4 *)(param_1 + 8));
        if (*(int *)(param_2 + 8) == 0) {
          param_1[8] = '\0';
          param_1[9] = '\0';
          param_1[10] = '\0';
          param_1[0xb] = '\0';
          FUN_0ca4ef40(4,0,0x2ccbf00c,0x2ccbe684,0x2cdf84a8,0x2cdf849c);
          goto LAB_0c85e0e0;
        }
        uVar1 = FUN_0ca4e878();
        *(undefined4 *)(param_1 + 8) = uVar1;
        *param_1 = *param_2;
      }
      else if (*param_2 == '\b') {
        FUN_0ca57f88(*(undefined4 *)(param_1 + 0xc));
        if ((*(int *)(param_2 + 8) < 1) || (*(int *)(param_2 + 0xc) == 0)) {
          param_1[8] = '\0';
          param_1[9] = '\0';
          param_1[10] = '\0';
          param_1[0xb] = '\0';
          param_1[0xc] = '\0';
          param_1[0xd] = '\0';
          param_1[0xe] = '\0';
          param_1[0xf] = '\0';
          FUN_0ca4ef40(4,0,0x2ccbf02c,0x2ccbe684,0x2cdf84a8,0x2cdf849c);
          goto LAB_0c85e0e0;
        }
        uVar1 = FUN_0ca57fd4();
        *(undefined4 *)(param_1 + 0xc) = uVar1;
        func_0x0c595e30(uVar1,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 8));
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
        *param_1 = *param_2;
      }
      else {
        uVar2 = *(undefined4 *)(param_2 + 8);
        uVar1 = *(undefined4 *)(param_2 + 4);
        uVar3 = *(undefined4 *)(param_2 + 0xc);
        *(undefined4 *)param_1 = *(undefined4 *)param_2;
        *(undefined4 *)(param_1 + 4) = uVar1;
        *(undefined4 *)(param_1 + 8) = uVar2;
        *(undefined4 *)(param_1 + 0xc) = uVar3;
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}


