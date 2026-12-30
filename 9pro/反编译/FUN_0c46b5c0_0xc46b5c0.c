// FUN_0c46b5c0 @ 0xc46b5c0  (thumb)

void FUN_0c46b5c0(undefined1 *param_1,int param_2,uint param_3,uint param_4,ushort param_5)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = (uint)param_5;
  if (param_1 == (undefined1 *)0x0) {
    FUN_0c06860c(0x200be268,0x100,0x2c7995a4);
    FUN_0c06b0e8(6,0x2c671d0c,0x2c671d05,0x2c75e40b,0x200be268);
    return;
  }
  if (uVar2 - 0xb < 0x1e9) {
    if (uVar2 < 0x1f) {
      uVar3 = 0x41f00000;
    }
    else {
      if (uVar2 < 0x97) {
        *(float *)(param_1 + 8) = (float)uVar2;
        goto LAB_0c46b5f2;
      }
      uVar3 = 0x43160000;
    }
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  else {
    city_list_create(2,0x2c75e40b,0x2c7995ca);
  }
LAB_0c46b5f2:
  if (param_4 - 0x65 < 0x77) {
    *(float *)(param_1 + 4) = (float)param_4;
  }
  else {
    city_list_create(2,0x2c75e40b,0x2c7995f0);
  }
  if (100 < param_3) {
    city_list_create(2,0x2c75e40b,0x2c799613);
    goto LAB_0c46b612;
  }
  if (param_3 < 0x13) {
    uVar1 = 0x12;
LAB_0c46b650:
    param_1[1] = uVar1;
  }
  else {
    if (0x41 < param_3) {
      uVar1 = 0x41;
      goto LAB_0c46b650;
    }
    param_1[1] = (char)param_3;
  }
  if (param_1[0xc] == '\0') {
    param_1[0x19] = -0x24 - param_1[1];
  }
LAB_0c46b612:
  param_2 = param_2 + -1;
  if (param_2 != 0) {
    param_2 = 1;
  }
  *param_1 = (char)param_2;
  return;
}


