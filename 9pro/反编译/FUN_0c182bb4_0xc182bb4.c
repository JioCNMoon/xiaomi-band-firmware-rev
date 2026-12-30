// FUN_0c182bb4 @ 0xc182bb4  (thumb)

void FUN_0c182bb4(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  FUN_0c06b0e8(6,0x2c667593,0x2c667578,param_2,param_4);
  uVar1 = (undefined1)param_3;
  switch(param_2) {
  case 1:
    *(short *)(param_1 + 2) = (short)param_3;
    break;
  case 2:
    *(undefined1 *)((int)param_1 + 10) = uVar1;
    break;
  case 3:
    *(undefined1 *)((int)param_1 + 0xb) = uVar1;
    break;
  case 4:
    *(undefined1 *)(param_1 + 3) = uVar1;
    break;
  case 5:
    *(undefined1 *)((int)param_1 + 0xd) = uVar1;
    break;
  case 6:
    *(undefined1 *)((int)param_1 + 0xe) = uVar1;
    break;
  case 7:
    *(undefined1 *)((int)param_1 + 0xf) = uVar1;
    break;
  case 8:
    param_1[5] = param_3;
    break;
  case 9:
    if (param_3 != 0) {
      param_3 = 1;
    }
    *(char *)(param_1 + 6) = (char)param_3;
    break;
  case 10:
    param_1[7] = param_3;
    break;
  case 0xb:
    param_1[8] = param_3;
    break;
  case 0xc:
    param_1[9] = param_3;
    break;
  case 0xd:
    param_1[10] = param_3;
    break;
  case 0xe:
    param_1[0xb] = param_3;
    break;
  case 0xf:
    param_1[0xc] = param_3;
    break;
  case 0x10:
    param_1[0xd] = param_3;
    break;
  case 0x11:
    param_1[0xe] = param_3;
    break;
  case 0x12:
    param_1[0xf] = param_3;
    break;
  case 0x13:
    param_1[0x10] = param_3;
    break;
  case 0x14:
    param_1[0x11] = param_3;
    break;
  case 0x15:
    param_1[0x12] = param_3;
    break;
  case 0x16:
    param_1[4] = param_3;
    break;
  case 0x17:
    param_1[0x14] = param_3;
    break;
  case 0x18:
    *(undefined1 *)(param_1 + 0x13) = uVar1;
    break;
  case 0x19:
    *(undefined1 *)(param_1 + 0x15) = uVar1;
    break;
  case 0x1a:
    param_1[0x16] = param_3;
    break;
  case 0x1b:
    param_1[0x17] = param_3;
    break;
  case 0x1c:
    param_1[0x18] = param_3;
    break;
  case 0x1d:
    param_1[0x19] = param_3;
    break;
  case 0x1e:
    if (param_3 != 0) {
      param_3 = 1;
    }
    *(char *)(param_1 + 0x1a) = (char)param_3;
  }
  (**(code **)(*param_1 + 4))(param_1);
  return;
}


