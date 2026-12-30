// FUN_0c98abcc @ 0xc98abcc  (thumb)

void FUN_0c98abcc(int param_1,undefined4 param_2,int param_3,int param_4)

{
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
    if (-1 < (int)((uint)*(byte *)(param_1 + 0xcc) << 0x1f)) goto code_r0x0c98abfa;
    goto code_r0x0c98ac16;
  default:
    func_0x0ca00ac0(2,0x2ccaad9c,0xf2,0x2cdb9edc,0x2cb39e04,param_2);
    return;
  case 4:
    *(int *)(param_1 + 0xa0) = param_3;
    *(int *)(param_1 + 0xa8) = param_4;
  }
  if ((int)((uint)*(byte *)(param_1 + 0xcc) << 0x1f) < 0) {
code_r0x0c98ac16:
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
    func_0x0ca00580(uRam2010329c,&uStack_48);
  }
code_r0x0c98abfa:
  func_0x0ca01028(param_1);
  return;
}


