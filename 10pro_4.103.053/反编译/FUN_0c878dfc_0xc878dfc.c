// FUN_0c878dfc @ 0xc878dfc  (thumb)

void FUN_0c878dfc(int param_1,uint param_2)

{
  byte bVar1;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  int iStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  if ((*(byte *)(param_1 + 0xcc) & 1) == param_2) {
    return;
  }
  *(byte *)(param_1 + 0xcc) = *(byte *)(param_1 + 0xcc) & 0xfe | (byte)param_2 & 1;
  if (param_2 == 0) {
    uStack_40 = param_2;
    iStack_3c = param_1;
    uStack_38 = param_2;
    uStack_34 = param_2;
    uStack_30 = param_2;
    uStack_2c = param_2;
    uStack_28 = param_2;
    iStack_24 = param_1;
    uStack_20 = param_2;
    uStack_1c = param_2;
    uStack_18 = param_2;
    uStack_14 = param_2;
    func_0x0c596120(uRam20101458,&uStack_40);
    bVar1 = *(byte *)(param_1 + 0xcc);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0xcc);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_28 = 0;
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


