// watchface_config_set_use_watchface @ 0xc97ce38  (FUN_0c3a2658)

undefined4
watchface_config_set_use_watchface
          (char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if ((param_1 == (char *)0x0) || (param_2 == (char *)0x0)) {
    func_0x0c130d20(4,0x2cca8990,0x2cdb9140,param_4,param_4);
    return 0xffffffff;
  }
  if (param_1 == param_2) {
    func_0x0c130d20(7,0x2cca90d0,0x2cdb9140,param_4,param_4);
  }
  else if (*param_2 == '\a') {
    func_0x0c138ff8(*(undefined4 *)(param_1 + 8));
    if (*(int *)(param_2 + 8) == 0) {
      param_1[8] = '\0';
      param_1[9] = '\0';
      param_1[10] = '\0';
      param_1[0xb] = '\0';
      func_0x0c130d20(4,0x2cca9124,0x2cdb9140);
      return 0xffffffff;
    }
    uVar1 = func_0x0c1306b4(*(int *)(param_2 + 8));
    *(undefined4 *)(param_1 + 8) = uVar1;
    *param_1 = *param_2;
  }
  else if (*param_2 == '\b') {
    func_0x0c138ff8(*(undefined4 *)(param_1 + 0xc));
    if ((*(int *)(param_2 + 8) < 1) || (*(int *)(param_2 + 0xc) == 0)) {
      param_1[8] = '\0';
      param_1[9] = '\0';
      param_1[10] = '\0';
      param_1[0xb] = '\0';
      param_1[0xc] = '\0';
      param_1[0xd] = '\0';
      param_1[0xe] = '\0';
      param_1[0xf] = '\0';
      func_0x0c130d20(4,0x2cca9138,0x2cdb9140,0,param_4);
      return 0xffffffff;
    }
    uVar1 = func_0x0c13903c();
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    uVar3 = *(undefined4 *)(param_2 + 8);
    func_0x0ca01220(uVar1,*(undefined4 *)(param_2 + 0xc),uVar3);
    *(undefined4 *)(param_1 + 8) = uVar3;
    *param_1 = *param_2;
  }
  else {
    uVar3 = *(undefined4 *)(param_2 + 8);
    uVar1 = *(undefined4 *)(param_2 + 4);
    uVar2 = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
    *(undefined4 *)(param_1 + 4) = uVar1;
    *(undefined4 *)(param_1 + 8) = uVar3;
    *(undefined4 *)(param_1 + 0xc) = uVar2;
  }
  return 0;
}


