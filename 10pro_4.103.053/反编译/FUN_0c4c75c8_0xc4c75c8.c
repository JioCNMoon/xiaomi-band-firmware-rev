// FUN_0c4c75c8 @ 0xc4c75c8  (thumb)

undefined8 FUN_0c4c75c8(int param_1,undefined4 param_2)

{
  undefined4 extraout_r1;
  undefined8 uVar1;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_1 != 0) {
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uVar1 = FUN_0c4c1718(*(undefined4 *)(param_1 + 4));
    FUN_0ca4ef40(6,0,0x2cc1f074,0x3f,param_2);
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    switch(param_2) {
    case 1:
      func_0x0c596378(&uStack_34,0x2cbe6670);
      break;
    case 2:
      func_0x0c596378(&uStack_34,0x2cc51d3c);
      break;
    default:
      func_0x0c596378(&uStack_34,0x2cd0f1e4);
      break;
    case 4:
      func_0x0c596378(&uStack_34,0x2ccd8988);
      break;
    case 5:
    case 6:
      FUN_0c54cb34(0x2cc1f0a4,&uStack_48,0x14);
      func_0x0c596378(&uStack_34,&uStack_48);
    }
    FUN_0ca4ef40(6,0,0x2cc1f0b4,0x5a,&uStack_34);
    FUN_0c4c2014(*(undefined4 *)(param_1 + 4),extraout_r1,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20)
                 ,0x2cbd5034,&uStack_34);
    return uVar1;
  }
  FUN_0ca4ef40(3,0,0x2cc1f04c,0x39);
  return 0;
}


