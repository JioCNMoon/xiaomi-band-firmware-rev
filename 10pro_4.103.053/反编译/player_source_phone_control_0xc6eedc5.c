// player_source_phone_control @ 0xc6eedc5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void player_source_phone_control
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  func_0x0c596b90(param_1 + 0x1c,0,param_3,param_4,param_4);
  uVar2 = _DAT_0c6eee14;
  uVar1 = _DAT_0c6eee10;
  uVar4 = _DAT_0c6eee08;
  *(undefined4 *)(param_1 + 0xc) = _DAT_0c6eee0c;
  *(undefined4 *)(param_1 + 0x10) = uVar4;
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  iVar3 = func_0x0c6ee788();
  if (iVar3 != 0) {
    (**(code **)(iVar3 + 100))(iVar3,1);
    *(undefined1 *)(param_1 + 0x3c) = 1;
  }
  uVar4 = func_0x0c8f7330(0x2202,_DAT_0c6eee18,param_1,0);
  *(undefined4 *)(param_1 + 0x40) = uVar4;
  return;
}


