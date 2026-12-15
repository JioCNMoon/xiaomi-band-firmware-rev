// FUN_0c8be8bc @ 0xc8be8bc  (thumb)

void FUN_0c8be8bc(int param_1)

{
  undefined4 uStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc76558,0x2cc66bd0,0x2cdfd054);
  }
  else {
    if ((*(int *)(param_1 + 0xc) == 0) || (*(int *)(param_1 + 8) == 0)) {
      FUN_0ca4ef40(3,0,0x2ccc8f18,0x2cc66bd0,0x2cdfd054);
      return;
    }
    bRam201171b1 = *(byte *)(*(int *)(param_1 + 8) + 1);
    fStack_18 = (float)bRam201171b1;
    uStack_1c = 0;
    uStack_14 = 0x10000;
    FUN_0c8be830(*(int *)(param_1 + 0xc),&uStack_1c);
  }
  return;
}


