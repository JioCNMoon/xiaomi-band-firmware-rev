// FUN_0c87c5bc @ 0xc87c5bc  (thumb)

void FUN_0c87c5bc(int param_1,int param_2,uint param_3,undefined4 param_4)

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
  
  if (param_3 < *(ushort *)(param_1 + 0xb2)) {
    *(undefined4 *)(*(int *)(param_2 + 4) + param_3 * 4) = param_4;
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
  return;
}


