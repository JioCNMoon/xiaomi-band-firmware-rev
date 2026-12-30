// FUN_0c39c4f4 @ 0xc39c4f4  (thumb)

void FUN_0c39c4f4(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 auStack_1c [2];
  
  iVar1 = func_0x0c434c78(param_2,0x2c68ec59);
  *(bool *)(param_1 + 0x240) = iVar1 == 0;
  if (iVar1 == 0) {
    for (iVar1 = *(int *)(param_1 + 0x3c); param_1 + 0x38 != iVar1; iVar1 = *(int *)(iVar1 + 4)) {
      FUN_0c469070(*(int *)(iVar1 + 8) + 0x224,0x3a,0);
    }
    FUN_0c1bba44(*(undefined4 *)(param_1 + 0x14),0x10);
    auStack_1c[0] = 10;
    iVar1 = miwear_media_session_player_control(*(int *)(param_1 + 4) + 0x17c,auStack_1c);
    if (iVar1 != 0) {
      uVar3 = *(uint *)(iVar1 + 0xc);
      FUN_0c1c2f3a(*(undefined4 *)(param_1 + 0x14),uVar3,0);
      FUN_0c1c2f4a(*(undefined4 *)(param_1 + 0x14),uVar3 >> 0x18,0);
      uVar2 = update_temperature_unit(param_1);
      FUN_0c1c2f3a(uVar2,uVar3,0);
      FUN_0c1c2f4a(uVar2,uVar3 >> 0x18,0);
    }
  }
  return;
}


