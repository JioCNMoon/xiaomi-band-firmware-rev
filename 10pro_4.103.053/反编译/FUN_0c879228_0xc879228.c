// FUN_0c879228 @ 0xc879228  (thumb)

void FUN_0c879228(int param_1,int param_2,uint param_3)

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
  
  *(byte *)(param_2 + 0xc0) = *(byte *)(param_2 + 0xc0) & 0xdf | (byte)((param_3 & 1) << 5);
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


