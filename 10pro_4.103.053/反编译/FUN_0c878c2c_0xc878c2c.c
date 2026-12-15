// FUN_0c878c2c @ 0xc878c2c  (thumb)

void FUN_0c878c2c(int param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_4 == param_3) {
    param_4 = param_4 + 1;
  }
  switch(param_2) {
  case 0:
    *(int *)(param_1 + 0x8c) = param_3;
    *(int *)(param_1 + 0x94) = param_4;
    break;
  case 1:
    *(int *)(param_1 + 0x90) = param_3;
    *(int *)(param_1 + 0x98) = param_4;
    break;
  case 2:
    *(int *)(param_1 + 0x9c) = param_3;
    *(int *)(param_1 + 0xa4) = param_4;
    bVar1 = *(byte *)(param_1 + 0xcc);
    goto joined_r0x0c878c76;
  default:
    func_0x0c596c78(2,0x2ccc1538,0x105,0x2cdfa284,0x2cbe1168,param_2);
    return;
  case 4:
    *(int *)(param_1 + 0xa0) = param_3;
    *(int *)(param_1 + 0xa8) = param_4;
  }
  bVar1 = *(byte *)(param_1 + 0xcc);
joined_r0x0c878c76:
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_30 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_48 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    iStack_44 = param_1;
    iStack_2c = param_1;
    func_0x0c596120(uRam20101458,&uStack_48);
  }
  (*(code *)0x1c02b969)(param_1);
  return;
}


