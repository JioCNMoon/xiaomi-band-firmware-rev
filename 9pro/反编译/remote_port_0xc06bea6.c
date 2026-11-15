// remote_port @ 0xc06bea6  (thumb)

void remote_port(int param_1,undefined4 param_2)

{
  byte bVar1;
  
  *(char *)(param_1 + 4) = (char)param_2;
  switch(param_2) {
  case 0:
    bVar1 = *(byte *)(param_1 + 0x24) & 0xfc;
    break;
  case 1:
    bVar1 = *(byte *)(param_1 + 0x24) & 0xfc | 1;
    break;
  case 2:
    bVar1 = *(byte *)(param_1 + 0x24) & 0xfc | 2;
    break;
  case 3:
    bVar1 = *(byte *)(param_1 + 0x24) & 0xfc | 3;
    break;
  default:
    goto LAB_0c06bec4;
  }
  *(byte *)(param_1 + 0x24) = bVar1;
LAB_0c06bec4:
  return;
}


