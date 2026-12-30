// FUN_0c2c2a64 @ 0xc2c2a64  (thumb)

void FUN_0c2c2a64(int param_1,undefined4 *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    return;
  }
  uVar1 = *(uint *)(param_1 + 0xa4);
  if ((int)(uVar1 << 0x19) < 0) {
    FUN_0c2be5c4(param_1,0x2cb4f9cc);
    return;
  }
  *(uint *)(param_1 + 0xa4) = uVar1 | 0x4000;
  if (param_2 != (undefined4 *)0x0) {
    if (param_3 == 0) {
      FUN_0c2be274(param_1,0x2cb4fa08);
      return;
    }
    *(uint *)(param_1 + 0xa4) = uVar1 & 0xffffdfff | 0x4000;
    uVar2 = param_2[1];
    *(undefined4 *)(param_1 + 400) = *param_2;
    *(undefined4 *)(param_1 + 0x194) = uVar2;
    *(undefined2 *)(param_1 + 0x198) = *(undefined2 *)(param_2 + 2);
    *(char *)(param_1 + 0x188) = (char)param_3;
    *(undefined4 *)(param_1 + 0x18c) = param_5;
    if (param_4 == 0) {
      *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) & 0xff7ffeff | 0x40080;
      return;
    }
    *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) & 0xff7fffff | 0x40180;
  }
  return;
}


