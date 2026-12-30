// FUN_0c2fb560 @ 0xc2fb560  (thumb)

void FUN_0c2fb560(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined2 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  uStack_20 = *param_1;
  uStack_1c = *(undefined2 *)(param_1 + 1);
  if (param_2 < 0x17) {
    switch(param_2) {
    case 0:
      set_pressure_monitor_cb(&uStack_20,param_3,param_4,param_5,0);
      FUN_0c2fd400(&uStack_20,param_3,param_4,param_5);
      return;
    default:
      goto LAB_0c2fb5e4;
    case 4:
      uVar2 = 0x35;
      break;
    case 5:
      uVar2 = 9;
      break;
    case 6:
      uVar2 = 0xb;
      break;
    case 8:
      uVar2 = 10;
      break;
    case 0x13:
      uVar2 = 0x36;
      break;
    case 0x16:
      uVar2 = 0x37;
    }
    goto LAB_0c2fb5f2;
  }
  if (param_2 - 0x100 < 8) {
    switch(param_2) {
    case 0x101:
      uVar2 = 2;
      break;
    case 0x102:
      uVar2 = 3;
      break;
    case 0x103:
      uVar2 = 4;
      break;
    case 0x104:
      uVar2 = 0x32;
      break;
    case 0x105:
      uVar2 = 6;
      break;
    case 0x106:
      uVar2 = 7;
      break;
    case 0x107:
      goto code_r0x0c2fb5f0;
    default:
      uVar2 = 1;
    }
  }
  else {
LAB_0c2fb5e4:
    iVar1 = FUN_0c3042a4(3);
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cb55150,0x2ccff648,param_2);
      uVar2 = 0x2f;
      goto LAB_0c2fb5f2;
    }
code_r0x0c2fb5f0:
    uVar2 = 0x2f;
  }
LAB_0c2fb5f2:
  set_pressure_monitor_cb(&uStack_20,param_3,param_4,param_5,uVar2);
  return;
}


