// FUN_0c4cc2c4 @ 0xc4cc2c4  (thumb)

undefined4 FUN_0c4cc2c4(uint param_1,int param_2)

{
  int iVar1;
  
  if (bRam200d4aec == param_1) {
    iVar1 = 0;
  }
  else if (bRam200d4b00 == param_1) {
    iVar1 = 1;
  }
  else if (bRam200d4b14 == param_1) {
    iVar1 = 2;
  }
  else if (bRam200d4b28 == param_1) {
    iVar1 = 3;
  }
  else if (bRam200d4b3c == param_1) {
    iVar1 = 4;
  }
  else if (bRam200d4b50 == param_1) {
    iVar1 = 5;
  }
  else if (bRam200d4b64 == param_1) {
    iVar1 = 6;
  }
  else if (bRam200d4b78 == param_1) {
    iVar1 = 7;
  }
  else if (bRam200d4b8c == param_1) {
    iVar1 = 8;
  }
  else {
    if (bRam200d4ba0 != param_1) {
      return 0;
    }
    iVar1 = 9;
  }
  if (param_2 == 1) {
    return *(undefined4 *)(iVar1 * 0x14 + 0x200d4afc);
  }
  if (param_2 == 2) {
    return *(undefined4 *)(iVar1 * 4 + 0x2cd28108);
  }
  if (param_2 != 0) {
    return 0;
  }
  return *(undefined4 *)(iVar1 * 0x14 + 0x200d4af4);
}


