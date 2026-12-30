// FUN_0c665880 @ 0xc665880  (thumb)

void FUN_0c665880(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined2 auStack_20 [4];
  undefined4 uStack_18;
  undefined1 uStack_14;
  
  switch(param_1) {
  case 0x5004:
    auStack_20[0] = 0x20c;
    if (2 < bRam20127fd8) {
      return;
    }
    pcVar1 = (code *)&UNK_0c723fe9;
    goto code_r0x0c6658be;
  case 0x5005:
    auStack_20[0] = 0x20d;
    if (2 < bRam20127fd8) {
      return;
    }
    pcVar1 = (code *)&UNK_0c724111;
    goto code_r0x0c6658be;
  case 0x5006:
    auStack_20[0] = 0x20e;
    pcVar1 = (code *)&UNK_0c724e15;
    break;
  default:
    goto LAB_0c6658c2;
  case 0x5008:
    auStack_20[0] = 0x214;
    pcVar1 = (code *)&UNK_0c7244c5;
    break;
  case 0x5009:
    auStack_20[0] = 0x215;
    pcVar1 = (code *)&UNK_0c724511;
    break;
  case 0x500a:
    auStack_20[0] = 0x216;
    pcVar1 = (code *)&UNK_0c724451;
    uStack_14 = 1;
    break;
  case 0x5014:
    auStack_20[0] = 0x211;
    pcVar1 = (code *)&UNK_0c7243e9;
    break;
  case 0x5015:
    auStack_20[0] = 0x210;
    pcVar1 = (code *)&UNK_0c7243a5;
    break;
  case 0x5016:
    auStack_20[0] = 0x20f;
    pcVar1 = (code *)&UNK_0c724415;
  }
  if (bRam20127fd8 - 1 < 2) {
code_r0x0c6658be:
    uStack_18 = param_2;
    (*pcVar1)(auStack_20);
  }
LAB_0c6658c2:
  return;
}


