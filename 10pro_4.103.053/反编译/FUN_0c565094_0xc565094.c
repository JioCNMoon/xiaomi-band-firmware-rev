// FUN_0c565094 @ 0xc565094  (thumb)

int FUN_0c565094(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                uint param_6)

{
  ulonglong uVar1;
  int iVar2;
  float fVar3;
  undefined4 uStack_48;
  uint uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  iVar2 = (**(code **)(*param_1 + 0xc))();
  if (iVar2 == 4) {
    return 0;
  }
  if ((param_5 <= param_6) && (0x3b < param_6 - param_5)) {
    uStack_48 = 0x2cdbc524;
    uStack_30 = param_5;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_2c = param_6;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    iVar2 = FUN_0c564dd8(param_1,0,param_3,param_4,3,&uStack_48);
    if (iVar2 == 2) {
      FUN_0ca4ef40(3,0,0x2cc3080c,0x2cc30690);
    }
    else {
      if (uStack_44 != 0) {
        if (uStack_40 == 0) {
          fVar3 = 1.0;
        }
        else {
          fVar3 = (float)uStack_40;
        }
        uVar1 = (ulonglong)uStack_44;
        FUN_0ca4ef40(6,0,0x2cc30824,0x2cc30690,uStack_44,uStack_40,uStack_3c);
        return (int)((float)uVar1 / fVar3 + 0.5);
      }
      FUN_0ca4ef40(3,0,0x2cc30818,0x2cc30690);
    }
    return -1;
  }
  FUN_0ca4ef40(3,0,0x2cc307f4,0x2cc30690,param_5,param_6);
  return -1;
}


