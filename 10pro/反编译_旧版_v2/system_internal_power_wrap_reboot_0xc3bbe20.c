// system_internal_power_wrap_reboot @ 0xc3bbe20  (FUN_0c3a2658)

undefined4 system_internal_power_wrap_reboot(int param_1,int param_2,int param_3,char *param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if (param_2 == 0x2cd46444) {
    uVar2 = (uint)(byte)param_4[9];
    if (param_3 == 0) {
      if ((uVar2 != 0) && (1 < uVar2 - 8)) {
        return 0;
      }
      uVar1 = (uint)(byte)param_4[8];
      func_0x0c130d20(6,0x2cb7a8a0,0x2cb7a74c,uVar2,uVar1);
      if (*(int *)(param_1 + 0x1c) != 0) {
        func_0x0c3b25d4(*(undefined4 *)(param_1 + 4),0x2cd46444,0);
        FUN_0c3b23bc(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x1c));
        *(undefined4 *)(param_1 + 0x1c) = 0;
        func_0x0c130d20(6,0x2cb7a758,0x2cb7a74c,0,uVar1);
      }
      uVar2 = (uint)(byte)param_4[9];
    }
    if (uVar2 != 0) {
      return 0;
    }
    func_0x0c3bbbf4(param_1,param_4);
    return 0;
  }
  if (param_2 == 0x2cd11344) {
LAB_0c3bbed4:
    func_0x0c3bb608(param_1,0x2cb7a730);
    return 0;
  }
  if (param_2 != 0x2cd4643c) {
    if (param_2 != 0x2cd464bc) {
      return 0;
    }
    if (param_4[8] != '\x04') {
      func_0x0c3bbd88(param_1,param_4);
      return 0;
    }
    goto LAB_0c3bbed4;
  }
  if (param_4 == (char *)0x0) {
    return 0;
  }
  if (*param_4 == '\x03') {
    *(undefined1 *)(param_1 + 0x25) = 1;
LAB_0c3bbf00:
    uVar3 = 0x2ccbbbdc;
  }
  else {
    if (*param_4 == '\x04') {
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
    else if (*(char *)(param_1 + 0x25) != '\0') goto LAB_0c3bbf00;
    uVar3 = 0x2cb7a5f8;
  }
  func_0x0c130d20(4,0x2cb7a5fc,0x2cb7a74c,uVar3);
  if ((*(char *)(param_1 + 8) != '\0') && (*(char *)(param_1 + 0x25) != '\0')) {
    *(undefined1 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  }
  return 0;
}


