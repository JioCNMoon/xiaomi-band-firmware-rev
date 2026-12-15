// FUN_0c87cc34 @ 0xc87cc34  (thumb)

void FUN_0c87cc34(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint extraout_r1;
  uint uVar1;
  
  uVar1 = *(byte *)(param_1 + 0x3e) & 1;
  if (uVar1 != param_2) {
    *(byte *)(param_1 + 0x3e) = *(byte *)(param_1 + 0x3e) & 0xfe | (byte)param_2 & 1;
    if (*(int *)(param_1 + 0x4c) != 0) {
      func_0x0c596b38();
      uVar1 = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(undefined2 *)(param_1 + 0x50) = 0;
      param_2 = extraout_r1;
    }
    *(byte *)(param_1 + 0x3e) = *(byte *)(param_1 + 0x3e) | 2;
    (*(code *)0x1c02b969)(param_1,param_2,uVar1,param_4);
    return;
  }
  return;
}


