// FUN_0c04b690 @ 0xc04b690  (thumb)

uint FUN_0c04b690(int param_1)

{
  uint uVar1;
  byte bStack_9;
  
  uVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x54) + 4) + 8))(param_1,0x17,&bStack_9);
  if ((int)uVar1 < 0) {
    uVar1 = uVar1 & 0xff;
  }
  else {
    uVar1 = (uint)(bStack_9 >> 4);
    switch(uVar1) {
    case 1:
      uVar1 = 2;
      break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
      uVar1 = uVar1 + 2;
      break;
    case 9:
      uVar1 = 0xc;
      break;
    case 10:
      uVar1 = 0xe;
      break;
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
      uVar1 = uVar1 + 5;
      break;
    default:
      uVar1 = 0;
    }
  }
  return uVar1;
}


