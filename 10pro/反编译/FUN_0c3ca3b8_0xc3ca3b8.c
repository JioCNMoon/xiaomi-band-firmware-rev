// FUN_0c3ca3b8 @ 0xc3ca3b8  (thumb)

void FUN_0c3ca3b8(int param_1,char *param_2)

{
  char cVar1;
  
  cVar1 = *param_2;
  if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      if (*(short *)(param_2 + 8) == 0x90c) {
        func_0x0c4c8980(param_1 + 0x218,0,0x98);
        FUN_0c130d20(6,0x2cb7cddc,0x2cb7bbbc,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0
                     ,0);
      }
    }
    else if (((cVar1 == '\a') && (param_2[8] == '\x01')) && (*(int *)(param_1 + 0x2c) != 0)) {
      FUN_0c130d20(6,0x2cb7ce58,0x2cb7bbbc);
      if (*(int *)(param_1 + 0x2c) != 0) {
        FUN_0c6a7528();
        *(undefined4 *)(param_1 + 0x2c) = 0;
      }
      if (*(int *)(param_1 + 0x38) != 0) {
        func_0x0c4c8e50();
      }
      FUN_0c130d20(7,0x2cb7beac,0x2cb7bbbc);
      FUN_0c3c5638(param_1);
    }
    return;
  }
  FUN_0c3ca044();
  return;
}


