// FUN_0c252378 @ 0xc252378  (thumb)

undefined4
FUN_0c252378(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  if (param_1 != 0) {
    if (*(code **)(param_1 + 0x1c) != (code *)0x0) {
      (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0x20));
    }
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
    *(undefined4 *)(param_1 + 0x168) = 1;
    if (param_5 != 0) {
      *(undefined4 *)(param_1 + 0x40) = param_3;
      *(undefined4 *)(param_1 + 0x44) = param_4;
      *(undefined4 *)(param_1 + 0x18) = param_6;
      *(int *)(param_1 + 0x14) = param_5;
      *(undefined4 *)(param_1 + 0x1c) = param_7;
      *(undefined1 *)(param_1 + 8) = 3;
      *(undefined4 *)(param_1 + 0x20) = param_8;
    }
    return 0;
  }
  return 0x2b;
}


