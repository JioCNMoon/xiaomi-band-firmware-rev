// reminder_list @ 0xc33b07c  (FUN_0c3a2658)

void reminder_list(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  
  uVar1 = (undefined1)param_1;
  if (param_1 == 0) {
    if ((*pbRam20106e3c & 0x30) == 0x10) {
      uRam20106e39 = uVar1;
      return;
    }
    iVar2 = (**(code **)(pbRam20106e3c + 0xb4))(0xc);
  }
  else {
    if ((*pbRam20106e3c & 0x30) == 0x10) {
      uRam20106e39 = 1;
      return;
    }
    iVar2 = (**(code **)(pbRam20106e3c + 0xb4))(0xb);
  }
  if (-1 < iVar2) {
    uRam20106e39 = uVar1;
    return;
  }
  uRam20106e39 = uVar1;
  func_0x0c130d20(3,0x2cb667fc,0x2cd06428,iVar2,param_4);
  return;
}


