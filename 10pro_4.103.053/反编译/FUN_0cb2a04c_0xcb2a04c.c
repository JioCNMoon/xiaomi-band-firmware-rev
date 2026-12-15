// FUN_0cb2a04c @ 0xcb2a04c  (thumb)

void FUN_0cb2a04c(int param_1,int param_2,int param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  uint in_r12;
  byte bVar3;
  
  do {
    bVar1 = *(byte *)(param_1 + param_4) >> 4;
    bVar3 = *(byte *)(param_1 + param_4) & 0xf;
    bVar2 = bVar1 + 0x30;
    if (bVar2 < 0x3a) {
      *(byte *)(param_2 + in_r12 * 2) = bVar2;
    }
    else {
      *(byte *)(param_2 + in_r12 * 2) = bVar1 + 0x37;
    }
    bVar1 = bVar3 + 0x30;
    if (bVar1 < 0x3a) {
      *(byte *)(param_2 + in_r12 * 2 + 1) = bVar1;
    }
    else {
      *(byte *)(param_2 + in_r12 * 2 + 1) = bVar3 + 0x37;
    }
    param_4 = param_4 + 1 & 0xffff;
    in_r12 = param_4;
  } while ((int)param_4 < param_3);
  return;
}


