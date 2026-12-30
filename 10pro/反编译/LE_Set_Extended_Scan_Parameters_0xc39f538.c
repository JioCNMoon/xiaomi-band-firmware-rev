// LE_Set_Extended_Scan_Parameters @ 0xc39f538  (thumb)

void LE_Set_Extended_Scan_Parameters(int param_1,int param_2)

{
  undefined4 uVar1;
  
  FUN_0c130d20(6,0x2cb78480,0x2cb78308,0x80,0x128,0xdc);
  if (*(byte *)(param_1 + 0x38) < 2) {
    if (*(char *)(param_2 + 0x18) == '\a') {
      uVar1 = 2;
    }
    else {
      uVar1 = 6;
    }
    (**(code **)(**(int **)(param_1 + 0x2c) + 0x28))(*(int **)(param_1 + 0x2c),3,uVar1);
    (**(code **)(**(int **)(param_1 + 0x2c) + 0x2c))();
  }
  (**(code **)(**(int **)(param_1 + 0x2c) + 0x34))();
  system_internal_messagecenter_onUnregister(*(undefined4 *)(param_1 + 0x2c));
  if (*(char *)(param_1 + 0x38) == '\x02') {
    (**(code **)(**(int **)(param_1 + 0x2c) + 0x38))();
  }
  FUN_0c39f338(param_1);
  return;
}


