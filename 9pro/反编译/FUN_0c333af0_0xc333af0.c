// FUN_0c333af0 @ 0xc333af0  (thumb)

void FUN_0c333af0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  short sVar2;
  
  *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) & 0xbf;
  FUN_0c333052(param_1 + 0x10);
  uVar1 = *(ushort *)(param_1 + 0xe);
  if (uVar1 < 5) {
    if (uVar1 < 3) {
      return;
    }
    *(undefined2 *)(param_1 + 0xe) = 1;
    *(undefined2 *)(param_1 + 0x1a) = 5;
    if (*(short *)(param_1 + 0x14) != 0) {
      FUN_0c333ad8(*(short *)(param_1 + 0x14),0x13,param_3,5,param_4);
    }
    sVar2 = *(short *)(param_1 + 0x10);
    if (sVar2 == 0) {
      return;
    }
  }
  else {
    if (uVar1 != 5) {
      return;
    }
    *(undefined2 *)(param_1 + 0xe) = 2;
    *(undefined2 *)(param_1 + 0x1a) = 1;
    FUN_0c333ad8(*(undefined2 *)(param_1 + 0x14),0x13,param_3,1,param_4);
    sVar2 = *(short *)(param_1 + 0x10);
  }
  FUN_0c333ad8(sVar2,0x11);
  return;
}


