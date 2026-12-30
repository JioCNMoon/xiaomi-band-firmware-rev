// system_set_dnd_mode_all_day @ 0xc398a3a  (thumb)

void system_set_dnd_mode_all_day(int param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = update_blood_pressure_by_unit(param_2);
  if (iVar2 == 0) {
    uVar3 = FUN_0c065b16(param_2);
    sVar1 = FUN_0c38e5d0(param_1,uVar3);
    if (0 < sVar1) {
      param_4 = *(byte *)(param_1 + 0x25a);
    }
    if (0 < sVar1) {
      *(short *)(param_1 + 600) = sVar1;
      *(byte *)(param_1 + 0x25a) = param_4 | 4;
    }
  }
  return;
}


