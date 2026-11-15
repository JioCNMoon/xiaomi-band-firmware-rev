//  @ 0xc2afaa4  (thumb)

void FUN_0c2afaa4(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [60];
  uint auStack_68 [2];
  undefined1 auStack_60 [4];
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_30;
  undefined *puStack_20;
  undefined *puStack_1c;
  undefined4 uStack_14;
  
  uStack_a8 = 0;
  func_0x0c4349c0(auStack_a4,0,0x3c);
  uVar1 = func_0x0c0645e0(0x2c6d2c65);
  func_0x0c068300(&uStack_a8,0x2c647a6b,param_2,uVar1);
  if (param_1 != 0) {
    param_1 = (uint)*(ushort *)(param_1 + 0x90);
  }
  func_0x0c06b0e8(6,0x2c689c8b,0x2c6d2b51,0x2c6d4acd,param_1);
  if ((param_1 != 0) && (param_1 != 5)) {
    if (param_1 == 1) {
      if (cRam200cf418 == '\0') {
        return;
      }
    }
    else if ((param_1 != 2) && (param_1 != 4)) {
      return;
    }
  }
  func_0x0c4349c0(auStack_60,0,0x50);
  auStack_68[0] = (uint)uRam200cf5cc;
  uRam200cf5cc = uRam200cf5cc + 1;
  auStack_68[0] = auStack_68[0] | 0x80000000;
  auStack_68[1] = 1;
  uStack_5c = func_0x0c0645e0(0x2c6d3bcc);
  puStack_58 = &uStack_a8;
  uStack_54 = func_0x0c0645e0(0x2c6d3be3);
  uStack_4c = 0x2c6d1a3a;
  uStack_48 = 0x2c6d3bfa;
  puStack_20 = &UNK_0c331f61;
  puStack_1c = &UNK_0c32e635;
  uStack_30 = 0;
  uStack_14 = param_2;
  func_0x0c471f28(auStack_68);
  return;
}


