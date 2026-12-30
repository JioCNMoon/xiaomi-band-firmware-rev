// FUN_0c626f68 @ 0xc626f68  (thumb)

undefined4 FUN_0c626f68(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  
  iVar1 = FUN_0c6094b0(param_1,1,param_3,param_4,param_4);
  if (iVar1 != 0) {
    FUN_0c6090bc(param_1);
    FUN_0c609da0(0,param_1);
    return 2;
  }
  uVar7 = FUN_0c60c344(param_1,1);
  uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
  uVar6 = (undefined4)uVar7;
  iVar1 = FUN_0c67e390(uVar6,uVar5,0,0);
  if (iVar1 == 0) {
    uVar7 = FUN_0c685308(uVar6);
    uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
    uVar3 = (undefined4)uVar7;
  }
  else {
    uVar7 = FUN_0c6851c0();
    uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
    uVar3 = (undefined4)uVar7;
  }
  iVar1 = FUN_0c67e3b8(uVar3,uVar4,0,0xc3e00000);
  if ((iVar1 == 0) || (iVar1 = FUN_0c67e390(uVar3,uVar4,0,0x43e00000), iVar1 == 0)) {
    FUN_0c609da0(uVar3,param_1);
  }
  else {
    uVar7 = _fusion_center_update_device(uVar3,uVar4);
    uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
    FUN_0c609dbc(param_1,uVar2,(int)uVar7,uVar2);
  }
  iVar1 = FUN_0c67e37c(uVar6,uVar5,uVar3,uVar4);
  if (iVar1 == 0) {
    uVar5 = FUN_0c67db3c(uVar6,uVar5,uVar3,uVar4);
  }
  else {
    uVar5 = 0;
  }
  FUN_0c609da0(uVar5,param_1);
  return 2;
}


