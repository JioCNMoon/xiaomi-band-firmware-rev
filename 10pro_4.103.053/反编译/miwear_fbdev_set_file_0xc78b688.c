// miwear_fbdev_set_file @ 0xc78b688  (thumb)

void miwear_fbdev_set_file
               (undefined4 *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *apuStack_24 [3];
  undefined4 uStack_4;
  
  if (param_3 == 0x12) {
LAB_0c78b70a:
    uVar1 = 0x2cde02f0;
  }
  else {
    switch(param_3) {
    case 0x202:
    case 0x216:
      uVar1 = 0x2cde04d0;
      break;
    default:
      goto LAB_0c78b6ec;
    case 0x204:
    case 0x205:
      uVar1 = 0x2cde03e0;
      break;
    case 0x208:
    case 0x209:
    case 0x20a:
    case 0x20f:
    case 0x210:
    case 0x211:
      uVar1 = 0x2cde0458;
      break;
    case 0x20d:
      goto LAB_0c78b70a;
    }
  }
  if (param_2 < 7) {
    if (param_2 < 4) {
      if (param_2 < 2) {
        if (param_2 < 0) goto FUN_0ca4ef40;
        uVar3 = 1;
      }
      else {
        uVar3 = 2;
      }
    }
    else {
      uVar3 = 4;
    }
    param_1[0xe] = uVar3;
    param_1[3] = param_4;
    param_1[4] = param_5;
    param_1[1] = param_4;
    param_1[2] = param_5;
    *(char *)((int)param_1 + 0x2e) = (char)param_2;
    param_1[0xd] = uVar1;
    *param_1 = param_6;
    *(undefined2 *)(param_1 + 0xb) = 0x3c;
    if (param_1[0xc] == 0) {
      uVar1 = func_0x0c596910(0x5f8);
      param_1[0xc] = uVar1;
      return;
    }
LAB_0c78b6ec:
    return;
  }
FUN_0ca4ef40:
  uStack_4 = 0x2cc946f0;
  iVar2 = FUN_0ca4efc4();
  if (iVar2 != 0) {
    apuStack_24[0] = &uStack_4;
    FUN_0c9fbb04(3,0,0x2cc94758,apuStack_24);
  }
  return;
}


