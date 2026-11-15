// uinput_keyboard_initialize @ 0xc0029b8  (thumb)

void uinput_keyboard_initialize(int param_1,undefined4 *param_2,uint param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  func_0x0c002958(param_1,param_3,param_3,param_4,param_1,param_3,param_3);
  iVar4 = *(int *)(param_1 * 4 + 0x2007fa20);
  uVar3 = (uint)(*(int *)(iVar4 + 0xc) << 0x12) >> 0x1b;
  while( true ) {
    if (uVar3 == 0) {
      return;
    }
    puVar1 = param_2;
    if (param_3 < 4) break;
    uVar3 = uVar3 - 1;
    *(undefined4 *)(iVar4 + 8) = *param_2;
    param_3 = param_3 - 4;
    param_2 = param_2 + 1;
  }
  do {
    if (param_3 == 0) {
      return;
    }
    puVar2 = (undefined4 *)((int)puVar1 + 1);
    param_3 = param_3 - 1;
    *(undefined1 *)(iVar4 + 8) = *(undefined1 *)puVar1;
    puVar1 = puVar2;
  } while ((undefined1 *)((int)param_2 + (uVar3 - (int)puVar2)) != (undefined1 *)0x0);
  return;
}


