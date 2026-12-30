// sports_control_algo @ 0xc161658  (thumb)

void sports_control_algo(undefined4 param_1,uint param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  
  bVar1 = (byte)param_3;
  if ((int)param_3 < 4) {
    if (param_2 == 0x22) {
      uVar2 = param_3 - 0x14 & 0xff;
      goto LAB_0c1616c6;
    }
    if (8 < param_2 - 0x58) goto LAB_0c1616d0;
    switch(param_2) {
    case 0x59:
      bVar1 = bVar1 - 0x39;
      break;
    case 0x5a:
      bVar1 = bVar1 - 0x35;
      break;
    case 0x5b:
      bVar1 = bVar1 - 0x31;
      break;
    case 0x5c:
      bVar1 = bVar1 - 0x2d;
      break;
    case 0x5d:
      bVar1 = bVar1 - 0x29;
      break;
    case 0x5e:
      bVar1 = bVar1 - 0x25;
      break;
    case 0x5f:
      bVar1 = bVar1 - 0x21;
      break;
    case 0x60:
      bVar1 = bVar1 - 0x1d;
      break;
    default:
      bVar1 = bVar1 - 0x3d;
    }
  }
  else {
    if (0xff < (int)param_3) goto LAB_0c1616f0;
LAB_0c1616d0:
    if (param_2 == 0x59) {
      uVar3 = 0xc1;
    }
    else if (param_2 == 0x5a) {
      uVar3 = 0xc2;
    }
    else {
      if (param_2 != 0x58) {
LAB_0c1616f0:
        load_slot_position_from_file(param_1,param_2 & 0xff);
        FUN_0c14abd6(param_1,param_3 & 0xffff);
        return;
      }
      uVar3 = 0xc0;
    }
    load_slot_position_from_file(param_1,uVar3);
  }
  uVar2 = (uint)bVar1;
LAB_0c1616c6:
  load_slot_position_from_file(param_1,uVar2);
  return;
}


