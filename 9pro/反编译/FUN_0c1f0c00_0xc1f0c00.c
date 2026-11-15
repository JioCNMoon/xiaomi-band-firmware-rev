//  @ 0xc1f0c00  (thumb)

void FUN_0c1f0c00(int param_1,int param_2)

{
  undefined4 uVar1;
  short sVar2;
  uint auStack_68 [2];
  undefined1 auStack_60 [4];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_30;
  undefined *puStack_20;
  undefined *puStack_1c;
  
  if (param_1 == 0) {
    sVar2 = 0;
  }
  else {
    sVar2 = *(short *)(param_1 + 0x90);
  }
  func_0x0c06b0e8(6,0x2c689c8b,0x2c6d0a86,0x2c68cec9,sVar2);
  if ((sVar2 != 0) && (sVar2 != 5)) {
    return;
  }
  func_0x0c4349c0(auStack_60,0,0x50);
  auStack_68[0] = (uint)bRam200c9384;
  bRam200c9384 = bRam200c9384 + 1;
  auStack_68[0] = auStack_68[0] | 0x80000000;
  auStack_68[1] = 9;
  if (param_2 == 2) {
    uStack_5c = func_0x0c0645e0(0x2c689cb7);
    uStack_58 = func_0x0c0645e0(0x2c6898ec);
    uVar1 = 0x2c6898fb;
  }
  else {
    if (param_2 != 10) goto LAB_0c1f0c62;
    uStack_5c = func_0x0c0645e0(0x2c689cb7);
    uStack_58 = func_0x0c0645e0(0x2c689cc6);
    uVar1 = 0x2c689cd8;
  }
  uStack_54 = func_0x0c0645e0(uVar1);
LAB_0c1f0c62:
  uStack_4c = 0x2c689cef;
  uStack_48 = 0x2c689cef;
  uStack_30 = 0;
  puStack_20 = &UNK_0c270949;
  puStack_1c = &UNK_0c270b79;
  func_0x0c471f28(auStack_68);
  return;
}


