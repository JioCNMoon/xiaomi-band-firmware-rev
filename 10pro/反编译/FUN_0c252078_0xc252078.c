// FUN_0c252078 @ 0xc252078  (thumb)

undefined4 FUN_0c252078(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0x2b;
  }
  if (*(code **)(param_1 + 0x1c) != (code *)0x0) {
    (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0x20));
  }
  *(undefined4 *)(param_1 + 0x168) = 1;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(int *)(param_1 + 0x20) = param_1;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffffffb;
  *(undefined1 *)(param_1 + 0x48) = 0;
  if (param_2 != 0) {
    if (param_3 == -1) {
      param_3 = func_0x0c4c85b0(param_2);
    }
    iVar1 = (*pcRam200c9af0)(param_3 + 1);
    *(int *)(param_1 + 0x10) = iVar1;
    if (iVar1 == 0) {
      return 0x1b;
    }
    *(int *)(param_1 + 0x40) = param_3;
    *(undefined4 *)(param_1 + 0x44) = 0;
    if (param_3 != 0) {
      func_0x0c4c8db0(iVar1,param_2,param_3,iVar1,param_4);
      iVar1 = *(int *)(param_1 + 0x10);
    }
    *(undefined1 *)(iVar1 + param_3) = 0;
    *(undefined **)(param_1 + 0x18) = &UNK_0c310fed;
    *(undefined **)(param_1 + 0x1c) = &UNK_0c311039;
    *(undefined **)(param_1 + 0x14) = &UNK_0c3110e1;
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 4;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return 0;
}


