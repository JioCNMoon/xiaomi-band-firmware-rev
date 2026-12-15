// FUN_0c9a1cd4 @ 0xc9a1cd4  (thumb)

void FUN_0c9a1cd4(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined2 auStack_20 [4];
  undefined4 uStack_18;
  undefined1 uStack_14;
  
  switch(param_1) {
  case 0x5004:
    auStack_20[0] = 0x20c;
    if (2 < bRam2011eb44) {
      return;
    }
    pcVar1 = (code *)0xc9a0439;
    goto code_r0x0c9a1d12;
  case 0x5005:
    auStack_20[0] = 0x20d;
    if (2 < bRam2011eb44) {
      return;
    }
    pcVar1 = (code *)0xc9a0561;
    goto code_r0x0c9a1d12;
  case 0x5006:
    auStack_20[0] = 0x20e;
    pcVar1 = (code *)0xc9a1255;
    break;
  default:
    goto LAB_0c9a1d16;
  case 0x5008:
    auStack_20[0] = 0x214;
    pcVar1 = (code *)0xc9a091d;
    break;
  case 0x5009:
    auStack_20[0] = 0x215;
    pcVar1 = (code *)0xc9a0969;
    break;
  case 0x500a:
    auStack_20[0] = 0x216;
    pcVar1 = (code *)0xc9a08a9;
    uStack_14 = 1;
    break;
  case 0x5014:
    auStack_20[0] = 0x211;
    pcVar1 = (code *)0xc9a0841;
    break;
  case 0x5015:
    auStack_20[0] = 0x210;
    pcVar1 = (code *)0xc9a07f9;
    break;
  case 0x5016:
    auStack_20[0] = 0x20f;
    pcVar1 = (code *)0xc9a086d;
  }
  if (bRam2011eb44 - 1 < 2) {
code_r0x0c9a1d12:
    uStack_18 = param_2;
    (*pcVar1)(auStack_20);
  }
LAB_0c9a1d16:
  return;
}


