// FUN_0c870b1c @ 0xc870b1c  (thumb)

void FUN_0c870b1c(int param_1,char *param_2)

{
  undefined4 uVar1;
  
  if ((param_1 != 0) && (param_2 != (char *)0x0)) {
    if ((*param_2 != '\x01') || (param_2[8] == '\0')) {
      *(undefined4 *)(param_1 + 0x4c) = 0x147;
      *(undefined4 *)(param_1 + 0x50) = 0x400018f;
      return;
    }
    uVar1 = FPToFixed(*(undefined4 *)(param_2 + 0xc),0x20,0x20,10,0,3);
    *(short *)(param_1 + 0x4c) = (short)uVar1;
    uVar1 = FPToFixed(*(undefined4 *)(param_2 + 0x10),0x20,0x20,10,0,3);
    *(short *)(param_1 + 0x4e) = (short)uVar1;
    uVar1 = FPToFixed(*(undefined4 *)(param_2 + 0x14),0x20,0x20,10,0,3);
    *(short *)(param_1 + 0x50) = (short)uVar1;
    uVar1 = FPToFixed(*(undefined4 *)(param_2 + 0x18),0x20,0x20,10,0,3);
    *(short *)(param_1 + 0x52) = (short)uVar1;
  }
  return;
}


