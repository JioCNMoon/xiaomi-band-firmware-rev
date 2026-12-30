// FUN_0c97d368 @ 0xc97d368  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0c97d368(int param_1,int param_2,uint param_3,uint param_4,byte param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = (uint)param_5;
  if ((param_1 == 0) || (0x10 < param_2)) {
    FUN_0c130d20(3,0x2cca9188);
    return (int *)0x0;
  }
  if (((0x40 < param_3) || (0x40 < param_4)) || (0x40 < uVar3)) {
    FUN_0c130d20(3,0x2cca91a4);
    return (int *)0x0;
  }
  piVar1 = (int *)async_complete_screen_state_change(1,0x90);
  if (piVar1 == (int *)0x0) {
    FUN_0c130d20(3,0x2cca91dc,0x2cdb9268);
    return (int *)0x0;
  }
  iVar2 = async_complete_screen_state_change(1,param_2);
  piVar1[1] = iVar2;
  if (iVar2 == 0) {
LAB_0c97d48c:
    FUN_0c130d20(3,0x2cca91dc,0x2cdb9268);
    watchface_config_set_watchface_config(piVar1);
    return (int *)0x0;
  }
  *piVar1 = param_2;
  func_0x0ca01220(iVar2,param_1,param_2);
  if (param_3 != 0) {
    iVar2 = async_complete_screen_state_change(param_3,0x48);
    if (iVar2 == 0) goto LAB_0c97d48c;
    piVar1[2] = param_3;
    piVar1[3] = iVar2;
  }
  if (param_4 != 0) {
    iVar2 = async_complete_screen_state_change(param_4,0x10);
    if (iVar2 == 0) goto LAB_0c97d48c;
    piVar1[4] = param_4;
    piVar1[5] = iVar2;
  }
  if (uVar3 != 0) {
    iVar2 = async_complete_screen_state_change(uVar3,0x20);
    if (iVar2 == 0) goto LAB_0c97d48c;
    piVar1[6] = uVar3;
    piVar1[7] = iVar2;
  }
  piVar1[0xc] = 0x200eb3b8;
  piVar1[0xd] = (int)&UNK_0ca3cf1d;
  piVar1[0xe] = (int)&UNK_0ca3cb01;
  piVar1[0xf] = (int)&UNK_0ca3c8e9;
  piVar1[0x10] = (int)&UNK_0ca3be9d;
  piVar1[0x11] = (int)&UNK_0ca3be3d;
  piVar1[0x12] = (int)&UNK_0ca3ce39;
  piVar1[0x13] = (int)&UNK_0ca3c7f5;
  piVar1[0x14] = (int)&UNK_0ca3d175;
  piVar1[0x15] = (int)&UNK_0ca3cfa1;
  piVar1[0x16] = (int)&UNK_0ca3b759;
  piVar1[0x17] = (int)&UNK_0ca3b701;
  iVar2 = _config_deepcopy;
  piVar1[0x18] = (int)&UNK_0ca3b6a9;
  piVar1[0x19] = (int)&UNK_0ca3b605;
  piVar1[0x1a] = iVar2;
  piVar1[0x1b] = _watchface_config_get_watchface_config;
  piVar1[0x1c] = (int)&UNK_0ca3cf61;
  piVar1[0x1d] = (int)&UNK_0ca3b499;
  piVar1[0x1e] = (int)&UNK_0ca3b371;
  piVar1[0xb] = 0xe;
  piVar1[0x1f] = (int)&UNK_0ca3cefd;
  piVar1[0x20] = (int)&UNK_0ca3b305;
  piVar1[0x21] = (int)&UNK_0ca3bc5d;
  piVar1[0x22] = (int)&UNK_0ca3b269;
  piVar1[0x23] = (int)&UNK_0ca3b229;
  FUN_0c130d20(6,0x2cca91cc,0x2cdb9268);
  return piVar1;
}


