// FUN_0c63bf04 @ 0xc63bf04  (thumb)

void FUN_0c63bf04(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 uStack_30;
  undefined8 uStack_28;
  
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc51894,0x2cc4e0d8,0x2cdc921c);
  }
  else {
    switch(param_2) {
    case 0:
      uStack_58 = uRam2cdc95a8;
      uStack_54 = uRam2cdc95ac;
      uStack_50 = uRam2cdc95b0;
      break;
    case 1:
      uStack_58 = uRam2cdc95b4;
      uStack_54 = uRam2cdc95b8;
      uStack_50 = uRam2cdc95bc;
      break;
    case 2:
      uStack_58 = uRam2cdc95c0;
      uStack_54 = uRam2cdc95c4;
      uStack_50 = uRam2cdc95c8;
      break;
    case 3:
      uStack_58 = uRam2cdc95cc;
      uStack_54 = uRam2cdc95d0;
      uStack_50 = uRam2cdc95d4;
      break;
    case 4:
      uStack_58 = uRam2cdc95d8;
      uStack_54 = uRam2cdc95dc;
      uStack_50 = uRam2cdc95e0;
      break;
    case 5:
      uStack_58 = uRam2cdc95e4;
      uStack_54 = uRam2cdc95e8;
      uStack_50 = uRam2cdc95ec;
      break;
    case 6:
      uStack_58 = uRam2cdc95f0;
      uStack_54 = uRam2cdc95f4;
      uStack_50 = uRam2cdc95f8;
      break;
    default:
      FUN_0ca4ef40(3,0,0x2cc51a30,0x2cc4e0d8,0x2cdc921c,param_2);
      return;
    }
    param_1[param_2 + 1] = param_3;
    func_0x0c596140(param_1 + 0x32,param_1 + 1);
    uStack_30 = 2;
    uStack_40 = uStack_58;
    uStack_3c = uStack_54;
    uStack_38 = uStack_50;
    uStack_60 = 1;
    uStack_28 = FUN_0ca9d338(param_3);
    uStack_48 = 0xc63b275;
    puStack_5c = &uStack_40;
    puStack_4c = &uStack_60;
    iStack_44 = param_2;
    iVar1 = (**(code **)(*param_1 + 0x28))(&puStack_4c);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cc51a58,0x2cc4e0d8,0x2cdc921c,iVar1);
      return;
    }
  }
  return;
}


