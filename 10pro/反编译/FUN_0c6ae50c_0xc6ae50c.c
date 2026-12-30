// FUN_0c6ae50c @ 0xc6ae50c  (thumb)

void FUN_0c6ae50c(undefined2 *param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 undefined4 param_5)

{
  int unaff_r4;
  uint uVar1;
  int unaff_r5;
  int unaff_r7;
  undefined4 in_fpscr;
  float in_s13;
  float fVar2;
  
  *(short *)(param_4 + 0x28) = (short)unaff_r7;
  *param_1 = (short)param_1;
  uVar1 = (unaff_r4 - param_4) - (uint)(unaff_r5 != 0);
  *(uint *)(unaff_r5 + unaff_r7) = param_4 | uVar1;
  if (((byte)((uint)in_fpscr >> 0x1e) & 1) == 0) {
    fVar2 = 89.439995;
  }
  else {
    fVar2 = 79.12;
    if (5 < (param_4 | uVar1) - 0x28) {
      fVar2 = 89.439995;
    }
  }
  *(undefined4 *)(uVar1 + 0x28) = 0;
  *(undefined4 *)(uVar1 + 0x2c) = 0;
  *(float *)(uVar1 + 0x20) = fVar2 / in_s13;
  *(undefined4 *)(uVar1 + 0x30) = 0;
  *(undefined4 *)(uVar1 + 0x5c) = 0;
  bthci_send(uVar1 + 0x34,0,0x28);
  func_0x0c4c8980(uVar1 + 0x60,0,0x28,param_5);
  return;
}


