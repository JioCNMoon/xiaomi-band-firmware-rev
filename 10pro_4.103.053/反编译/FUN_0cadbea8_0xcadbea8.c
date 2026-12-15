// FUN_0cadbea8 @ 0xcadbea8  (thumb)

undefined4 FUN_0cadbea8(int param_1,uint param_2,undefined4 param_3,byte *param_4)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  
  bVar1 = *(byte *)(param_1 + 2);
  if (bVar1 == param_2) {
    *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 1;
  }
  else {
    uVar3 = *(undefined4 *)(param_4 + 8);
    *(int *)(param_4 + 8) = *(int *)(param_4 + 0x10);
    *(undefined4 *)(param_4 + 0xc) = uVar3;
    param_4[0x10] = 1;
    param_4[0x11] = 0;
    param_4[0x12] = 0;
    param_4[0x13] = 0;
    bVar2 = *param_4;
    *param_4 = bVar1;
    param_4[1] = bVar2;
  }
  if (*(int *)(param_4 + 0x10) == 5) {
    if (param_2 == 1) {
      param_4[5] = (byte)param_2;
      uVar3 = 1;
      goto LAB_0cadbec2;
    }
  }
  else if ((*(int *)(param_4 + 0x10) == 0x32) && (param_2 == 1)) {
    param_4[0x10] = 0;
    param_4[0x11] = 0;
    param_4[0x12] = 0;
    param_4[0x13] = 0;
  }
  uVar3 = 0;
LAB_0cadbec2:
  param_4[2] = (byte)param_2;
  return uVar3;
}


