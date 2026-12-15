// FUN_0c62d8a4 @ 0xc62d8a4  (thumb)

undefined4
FUN_0c62d8a4(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,byte param_5,
            undefined4 param_6)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  uVar3 = (uint)param_5;
  uVar4 = param_1;
  uVar5 = param_2;
  uVar6 = param_3;
  uVar7 = param_4;
  uVar8 = param_6;
  FUN_0ca4ef40(6,0,0x2cc4eb4c,0x2cc4e0d8,0x2cdc79c0,param_1,param_2,param_3,param_4,uVar3,param_6);
  iVar1 = FUN_0c8fca1c();
  if (iVar1 != 1) {
    FUN_0ca4ef40(4,0,0x2cc4eb9c,0x2cc4e0d8,0x2cdc79c0,uVar4,uVar5,uVar6,uVar7,uVar3,uVar8);
    return 0;
  }
  iStack_2c = -4000;
  uStack_34 = param_6;
  uStack_30 = (uint)param_5;
  uStack_40 = param_2;
  uStack_3c = param_3;
  uStack_38 = param_4;
  if (param_1 == 3) {
    FUN_0c62ea54(7,&uStack_40);
  }
  else {
    if (param_1 != 2) {
      if (1 < param_1) {
        return 0;
      }
      if (param_1 == 0) {
        uVar2 = 0xb;
      }
      else {
        uVar2 = 9;
      }
      uStack_30 = (uint)CONCAT11(uVar2,param_5);
      FUN_0c62ea54(0xc,&uStack_40);
      if (iStack_2c != 0) {
        return 0xfffff060;
      }
      return 0;
    }
    FUN_0c62ea54(9,&uStack_40);
  }
  if (iStack_2c == 0) {
    return 0;
  }
  return 0xfffff060;
}


