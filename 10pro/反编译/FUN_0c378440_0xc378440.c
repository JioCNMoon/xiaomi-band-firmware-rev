// FUN_0c378440 @ 0xc378440  (FUN_0c3a2658)

void FUN_0c378440(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  if (param_2 == 0x2cd46484) {
    if (*(char *)(param_4 + 4) == '\x01') {
      FUN_0c378110(param_1,param_4);
      return;
    }
    func_0x0c377eb8();
    return;
  }
  if (param_2 == 0x2cd464bc) {
    if (*(char *)(param_4 + 8) != '\x04') {
      return;
    }
    temp_range_min();
    return;
  }
  if (param_2 != 0x2cd11344) {
    if (param_2 == 0x2cd464ec) {
      func_0x0c130d20(6,0x2cb7316c,0x2cb7304c,*(undefined1 *)(param_4 + 8));
      *(undefined1 *)(param_1 + 0x60) = *(undefined1 *)(param_4 + 8);
      return;
    }
    if (param_2 != 0x2cd4648c) {
      return;
    }
    card_id(param_1,param_4);
    return;
  }
  if ((int)((uint)*(byte *)(param_4 + 0xc) << 0x1e) < 0) {
    if (*(char *)(param_4 + 0xd) != '\x03') goto LAB_0c3784d4;
  }
  else if (*(char *)(param_4 + 0xd) != '\x03') {
    return;
  }
  *(undefined1 *)(*(int *)(param_1 + 0x44) + 0xb) = 0;
  iVar1 = *(int *)(param_1 + 0x44);
  *(undefined1 *)(iVar1 + 0x144) = 0;
  *(undefined1 *)(iVar1 + 0x145) = 0;
  iVar1 = *(int *)(param_1 + 0x44);
  *(undefined1 *)(iVar1 + 0x146) = 0;
  *(undefined1 *)(iVar1 + 0x147) = 0;
  iVar1 = *(int *)(param_1 + 0x44);
  *(undefined1 *)(iVar1 + 0x148) = 0;
  *(undefined1 *)(iVar1 + 0x149) = 0;
  iVar1 = *(int *)(param_1 + 0x44);
  *(undefined1 *)(iVar1 + 0x14a) = 0;
  *(undefined1 *)(iVar1 + 0x14b) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
LAB_0c3784d4:
  func_0x0c366f1c(param_1 + 0x20);
  back_end_imp(param_1);
  return;
}


