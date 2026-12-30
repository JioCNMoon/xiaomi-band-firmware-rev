// FUN_0c0f719a @ 0xc0f719a  (thumb)

int FUN_0c0f719a(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 4);
  if (bVar1 < 0xb) {
    switch(bVar1) {
    case 5:
      param_1 = param_1 + 0x1c;
      break;
    case 6:
      goto LAB_0c0f71c4;
    case 7:
      param_1 = param_1 + 0x10;
      break;
    case 8:
      param_1 = param_1 + 0x28;
      break;
    default:
LAB_0c0f71bc:
      param_1 = 0;
      break;
    case 10:
      param_1 = param_1 + 0x50;
    }
  }
  else {
    if (bVar1 != 0x26) goto LAB_0c0f71bc;
LAB_0c0f71c4:
    param_1 = param_1 + 8;
  }
  return param_1;
}


