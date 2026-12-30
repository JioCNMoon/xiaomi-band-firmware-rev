// FUN_0c12d64c @ 0xc12d64c  (thumb)

int FUN_0c12d64c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 auStack_130 [2];
  undefined1 auStack_128 [8];
  undefined1 auStack_120 [264];
  
  FUN_0c45200c(param_2,param_3,auStack_120);
  iVar1 = func_0x0c434888(auStack_120);
  iVar2 = keypad_btn_cb(*(undefined4 *)(param_1 + 100),auStack_120,iVar1 + 1);
  if (iVar2 == 0) {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0xc8e) << 0x1c)) {
      return 0;
    }
    FUN_0c45200c(0x2c62af8b,param_3,auStack_120);
    iVar1 = func_0x0c434888(auStack_120);
    iVar2 = keypad_btn_cb(*(undefined4 *)(param_1 + 100),auStack_120,iVar1 + 1);
    if (iVar2 == 0) {
      return 0;
    }
  }
  if (*(int *)(param_1 + 0x488) == -1) {
    return iVar2;
  }
  num_connects(auStack_128);
  auStack_130[0] = *(undefined4 *)(param_1 + 0x488);
  iVar3 = phone_view_switch_to(auStack_130,iVar2);
  if (iVar3 != 0) {
    FUN_0c12d600(param_1,0x2c6556d4);
    FUN_0c475b8a(*(undefined4 *)(param_1 + 100),auStack_120,iVar1 + 1);
    return 0;
  }
  return iVar2;
}


