// FUN_0c417750 @ 0xc417750  (thumb)

void FUN_0c417750(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  
  if (((param_1 == 0) && (param_1 = iRam200dd090, (uRam200dd08c & 1) == 0)) &&
     (iVar1 = FUN_0c491650(0x200dd08c), param_1 = iRam200dd090, iVar1 != 0)) {
    iRam200dd090 = FUN_0c3eff70(iVar1,param_2,param_3);
    FUN_0c491688(0x200dd08c);
    param_1 = iRam200dd090;
  }
  if (*(char *)(param_1 + 9) == '\0') {
    (**(code **)(param_1 + 4))(param_1,param_2,param_3,param_4,param_5);
  }
  else {
    (**(code **)(param_1 + 4))();
  }
  return;
}


