// hal_uart_get_flag @ 0xc4a06c4  (thumb)

undefined4
hal_uart_get_flag(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5,undefined4 param_6,undefined1 param_7,uint param_8,int param_9)

{
  uint uVar1;
  undefined4 uVar2;
  float *pfVar3;
  
  if (param_5 == (undefined4 *)0x0) {
    uVar2 = 1;
  }
  else {
    func_0x0c4a2a80();
    func_0x0c4349c0(param_5 + 4,0,0x38);
    *param_5 = param_1;
    param_5[1] = param_2;
    param_5[2] = param_3;
    param_5[3] = param_4;
    *(char *)((int)param_5 + 0x11) = (char)param_6;
    *(undefined1 *)(param_5 + 4) = param_7;
    uVar1 = FUN_0c4a06b4(param_6);
    uVar1 = param_8 / uVar1;
    switch(param_6) {
    case 0:
      if ((param_9 != 0) && (*(char *)(param_9 + (uVar1 - 1)) == '\x01')) {
        *(undefined1 *)(param_9 + (uVar1 - 1)) = 0;
      }
      break;
    case 1:
      if ((param_9 != 0) && (*(short *)(param_9 + (uVar1 + 0x7fffffff) * 2) == 1)) {
        *(undefined2 *)(param_9 + (uVar1 + 0x7fffffff) * 2) = 0;
      }
      break;
    case 2:
      if ((param_9 != 0) && (*(int *)(param_9 + (uVar1 + 0x3fffffff) * 4) == 1)) {
        *(undefined4 *)(param_9 + (uVar1 + 0x3fffffff) * 4) = 0;
      }
      break;
    case 3:
      if ((param_9 != 0) && (pfVar3 = (float *)(param_9 + (uVar1 + 0x3fffffff) * 4), *pfVar3 == 1.0)
         ) {
        *pfVar3 = 0.0;
      }
    }
    uVar2 = 0;
    *(undefined2 *)(param_5 + 0xc) = 1;
    param_5[10] = param_8;
    param_5[0xb] = param_9;
    param_5[7] = 0;
    param_5[8] = 0;
    param_5[5] = 0;
    param_5[6] = 0;
    uRam200e52b4 = 0;
    uRam200e52b8 = 0;
    *(undefined1 *)((int)param_5 + 0x32) = 2;
  }
  return uVar2;
}


