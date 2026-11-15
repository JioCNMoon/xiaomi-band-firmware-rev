// FUN_0c0de324 @ 0xc0de324  (FUN_0c3a2658)

void FUN_0c0de324(int param_1,uint param_2,int param_3)

{
  short sVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  
  *(char *)(param_1 + 0x26) = (char)param_2;
  *(short *)(param_1 + 0x2c) = (short)(param_2 >> 0x10);
  if ((param_2 & 0xff) < 4) {
    if (param_3 == 0) {
      iVar3 = func_0x0c0e7aa8(0x200c7ff8);
      if (iVar3 < 1) {
        sVar1 = *(short *)(param_1 + 0x2c);
        uVar2 = *(undefined1 *)(param_1 + 0x26);
      }
      else {
        func_0x0c0e79b4(0x200c7ff8);
        sVar1 = *(short *)(param_1 + 0x2c);
        uVar2 = *(undefined1 *)(param_1 + 0x26);
      }
      if (sVar1 == -0x411f) {
        func_0x0c4c94c8(uVar2);
        tx(0x14800,1);
        return;
      }
      func_0x0c4c94c8(uVar2);
      if (*(char *)(param_1 + 0x26) == '\0') {
        tx(0x1400d,1);
        return;
      }
    }
    else {
      func_0x0c0e78f0();
      if (*(short *)(param_1 + 0x2c) == -0x411f) {
        uVar4 = (uint)*(byte *)(param_1 + 0x26);
        if (uVar4 != 0) {
          uVar4 = 1;
        }
        *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) & 0xdf | (byte)((uVar4 & 1) << 5);
        func_0x0c4c7988(param_1 + 0x20);
        tx((param_2 << 0x10) >> 0x18 | 0x14800,0);
        return;
      }
      if (*(char *)(param_1 + 0x26) == '\0') {
        *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) & 0xdf;
        func_0x0c4c7988(param_1 + 0x20);
        tx(0x1400d,0);
        return;
      }
    }
  }
  return;
}


