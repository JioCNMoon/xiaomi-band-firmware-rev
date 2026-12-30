// FUN_0c17baa4 @ 0xc17baa4  (thumb)

int FUN_0c17baa4(int param_1,undefined4 param_2,byte *param_3)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  
  if (*param_3 == 4) {
    pbVar3 = param_3;
    do {
      pbVar3 = pbVar3 + 1;
      if (*pbVar3 == 0) break;
      if (9 < *pbVar3 - 0x30) goto LAB_0c17bb60;
    } while (pbVar3 != param_3 + 0x60);
    func_0x0c4c8980(&uStack_5c,0,0x44);
    iStack_24 = param_1 + 0x30;
    uStack_20 = 0x400;
    iVar1 = FUN_0c17b6b4(param_1,param_2,param_3,&uStack_5c);
    if (-1 < iVar1) {
      if (uStack_28 < 800) {
        uVar2 = 0x20;
      }
      else {
        uVar2 = 0x21;
      }
      (**(code **)(param_1 + 0x1c))
                (param_1,0x2cb2e01c,uStack_38,uStack_58,uStack_48,uStack_44,uStack_5c,uStack_4c,
                 uStack_54,uStack_50,uStack_40,uStack_30,uStack_2c,uStack_28 / 10,uStack_28 % 10,
                 uVar2,uStack_34,uStack_3c);
      return iVar1;
    }
  }
  else {
LAB_0c17bb60:
    iVar1 = 0;
  }
  return iVar1;
}


