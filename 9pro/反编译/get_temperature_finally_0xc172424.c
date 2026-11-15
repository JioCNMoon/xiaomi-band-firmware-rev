// get_temperature_finally @ 0xc172424  (thumb)

undefined4
get_temperature_finally(undefined4 param_1,undefined4 param_2,int param_3,int param_4,byte param_5)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_4 == -1) {
    if (*(short *)(param_3 + 6) == 0x12) {
      if ((*(byte *)(*(int *)(param_3 + 0x2c) + 0x10) & param_5) == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = 1;
      }
    }
    else {
      iVar2 = func_0x0c152ce0();
      if (iVar2 == 0) {
        uVar1 = func_0x0c14d2a8(param_1,0x12);
      }
      else {
        uVar1 = 0;
      }
    }
  }
  else {
    uVar1 = func_0x0c14d2cc();
  }
  return uVar1;
}


