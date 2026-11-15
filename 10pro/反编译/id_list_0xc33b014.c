// id_list @ 0xc33b014  (FUN_0c3a2658)

void id_list(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  
  uVar1 = (undefined1)param_1;
  if (param_1 == 0) {
    if ((*pbRam20106e3c & 0x30) == 0x10) {
      uRam20106e3a = uVar1;
      return;
    }
    iVar2 = (**(code **)(pbRam20106e3c + 0xb4))(10);
  }
  else {
    if ((*pbRam20106e3c & 0x30) == 0x10) {
      uRam20106e3a = 1;
      return;
    }
    iVar2 = (**(code **)(pbRam20106e3c + 0xb4))(9);
  }
  if (-1 < iVar2) {
    uRam20106e3a = uVar1;
    return;
  }
  uRam20106e3a = uVar1;
  func_0x0c130d20(3,0x2cb66900,0x2cd0643c,iVar2,param_4);
  return;
}


