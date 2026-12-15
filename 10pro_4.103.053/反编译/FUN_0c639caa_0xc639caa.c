// FUN_0c639caa @ 0xc639caa  (thumb)

void FUN_0c639caa(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uStack_1c;
  undefined3 uStack_1b;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  _uStack_1c = CONCAT31((int3)((uint)param_4 >> 8),(char)param_2);
  uStack_18 = param_4;
  uStack_14 = param_4;
  uStack_c = param_4;
  if (param_2 == 0x17) {
    uStack_10 = 0x2cc50480;
    FUN_0c8fb0e8(&uStack_1c);
    return;
  }
  if (param_2 != 0x18) {
    uStack_10 = param_4;
    FUN_0c8fb0e8(&uStack_1c);
    return;
  }
  uStack_10 = 0x2cc501d0;
  FUN_0c8fb0e8(&uStack_1c);
  return;
}


