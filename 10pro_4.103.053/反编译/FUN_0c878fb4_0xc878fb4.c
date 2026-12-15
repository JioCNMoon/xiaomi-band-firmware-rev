// FUN_0c878fb4 @ 0xc878fb4  (thumb)

void FUN_0c878fb4(int param_1,uint param_2)

{
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if ((int)((0x12U >> (*(byte *)(param_1 + 0xb8) & 7)) << 0x1f) < 0) {
    if (*(byte *)(param_1 + 0xc0) != param_2) {
      *(char *)(param_1 + 0xc0) = (char)param_2;
      if ((int)((uint)*(byte *)(param_1 + 0xcc) << 0x1f) < 0) {
        uStack_20 = 0;
        uStack_1c = 0;
        uStack_28 = 0;
        uStack_18 = 0;
        uStack_14 = 0;
        uStack_40 = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        uStack_30 = 0;
        uStack_2c = 0;
        iStack_3c = param_1;
        iStack_24 = param_1;
        func_0x0c596120(uRam20101458,&uStack_40);
      }
      (*(code *)0x1c02b969)(param_1);
      return;
    }
  }
  else {
    func_0x0c596c78(2,0x2ccc1538,0x1f1,0x2cdfa238,0x2ccc1584);
  }
  return;
}


