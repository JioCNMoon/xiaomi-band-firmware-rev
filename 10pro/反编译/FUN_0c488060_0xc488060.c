// FUN_0c488060 @ 0xc488060  (thumb)

void FUN_0c488060(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_44 [16];
  undefined4 uStack_34;
  
  uVar1 = FUN_0c487950();
  iVar2 = param_2;
  uVar3 = param_1;
  FUN_0c130d20(6,0x2cba75cc,0x2cba699c,0x2cd23f08,param_2,param_1);
  uStack_34 = param_1;
  switch(param_2) {
  case 1:
    FUN_0c4872e8(uVar1,3);
    return;
  case 2:
    FUN_0c4872e8(uVar1,6);
    return;
  case 3:
    FUN_0c4872e8(uVar1,0);
    return;
  case 4:
    func_0x0c4c8980(auStack_44,0,0x2c);
    FUN_0c130d20(6,0x2cba75ec,0x2cba699c,0x2cd23f08,param_1,uVar3);
    (*pcRam200eb6e0)(auStack_44);
    return;
  case 5:
    func_0x0c4c8980(auStack_44,0,0x2c);
    FUN_0c130d20(6,0x2cba7610,0x2cba699c,0x2cd23f08,param_1,uVar3);
    FUN_0c4872e8(uVar1,5);
    (*pcRam200eb6e0)(auStack_44);
    break;
  default:
    if (param_2 == 6) {
      FUN_0c130d20(6,0x2cba762c,0x2cba699c,0x2cd23f08,param_1,uVar3);
      share_device_current_id_get();
    }
    else if (param_2 == 8) {
      FUN_0c130d20(6,0x2cba7654,0x2cba699c,0x2cd23f08,iVar2,uVar3);
      share_device_current_id_index_get();
    }
  }
  return;
}


