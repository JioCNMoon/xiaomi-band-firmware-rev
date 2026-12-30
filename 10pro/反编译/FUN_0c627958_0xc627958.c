// FUN_0c627958 @ 0xc627958  (thumb)

undefined4 FUN_0c627958(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  iVar1 = FUN_0c6094b0(param_1,1,param_3,param_4,param_4);
  if (iVar1 != 0) {
    FUN_0c6090bc(param_1);
    return 1;
  }
  FUN_0c60c344(param_1,1);
  uVar4 = FUN_0c685308();
  uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
  uVar3 = (undefined4)uVar4;
  iVar1 = FUN_0c67e3b8(uVar3,uVar2,0,0xc3e00000);
  if ((iVar1 != 0) && (iVar1 = FUN_0c67e390(uVar3,uVar2,0,0x43e00000), iVar1 != 0)) {
    uVar4 = _fusion_center_update_device(uVar3,uVar2);
    uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
    FUN_0c609dbc(param_1,uVar2,(int)uVar4,uVar2);
    return 1;
  }
  FUN_0c609da0(uVar3,param_1);
  return 1;
}


