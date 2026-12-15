// FUN_0c9770cc @ 0xc9770cc  (thumb)

undefined4
FUN_0c9770cc(undefined2 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != (undefined2 *)0x0) {
    FUN_0c977954(param_1 + 0x2b,0,1,param_4,param_4);
    FUN_0c977954(param_1 + 3,0,0x50);
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0x38 | 0x41;
    *(byte *)(param_1 + 0xb) = *(byte *)(param_1 + 0xb) & 0xf0 | 3;
    *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) & 0x38 | 0x41;
    *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) & 0x38 | 0x41;
    *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) & 0xf0 | 3;
    *(byte *)(param_1 + 0x12) = *(byte *)(param_1 + 0x12) & 0x38 | 0x41;
    *(byte *)(param_1 + 0x11) = *(byte *)(param_1 + 0x11) & 0xf0 | 3;
    *(byte *)(param_1 + 0x15) = *(byte *)(param_1 + 0x15) & 0xf0 | 3;
    *(byte *)(param_1 + 6) = *(byte *)(param_1 + 6) & 0xf0 | 3;
    *(byte *)(param_1 + 0x17) = *(byte *)(param_1 + 0x17) & 0x38 | 0x41;
    *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) & 0xf0 | 3;
    *(byte *)(param_1 + 0x1a) = *(byte *)(param_1 + 0x1a) & 0xf0 | 3;
    *(byte *)(param_1 + 0x1c) = *(byte *)(param_1 + 0x1c) & 0x38 | 0x41;
    *(byte *)(param_1 + 0x16) = *(byte *)(param_1 + 0x16) & 0xf0 | 3;
    *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) & 0xf0 | 3;
    *(byte *)(param_1 + 0x1b) = *(byte *)(param_1 + 0x1b) & 0xf0 | 3;
    *(byte *)(param_1 + 0x21) = *(byte *)(param_1 + 0x21) & 0x38 | 0x41;
    *(byte *)(param_1 + 0x1f) = *(byte *)(param_1 + 0x1f) & 0xf0 | 3;
    *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) & 0xf0 | 3;
    *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) & 0xf0 | 3;
    *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) & 0xf0 | 3;
    *(byte *)(param_1 + 0x26) = *(byte *)(param_1 + 0x26) & 0x38 | 0x41;
    *(byte *)(param_1 + 0x29) = *(byte *)(param_1 + 0x29) & 0xf0 | 3;
    *(byte *)(param_1 + 0x2a) = *(byte *)(param_1 + 0x2a) & 0xf0 | 3;
    FUN_0c977954(param_1,0,6);
    *(undefined1 *)(param_1 + 2) = 0x3f;
    *(undefined1 *)((int)param_1 + 5) = 1;
    *param_1 = 0x2828;
    return 0x2000000;
  }
  return 0x2000001;
}


