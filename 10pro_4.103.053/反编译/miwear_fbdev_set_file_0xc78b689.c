// miwear_fbdev_set_file @ 0xc78b689  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_fbdev_set_file
               (undefined4 *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int ******appppppiStack_24 [3];
  
  uVar3 = _DAT_0c78b748;
  if (param_3 == 0x12) {
LAB_0c78b70a:
    uVar1 = _DAT_0c78b73c;
  }
  else {
    switch(param_3) {
    case 0x202:
    case 0x216:
      uVar1 = uRam0c78b738;
      break;
    default:
      goto LAB_0c78b6ec;
    case 0x204:
    case 0x205:
      uVar1 = uRam0c78b730;
      break;
    case 0x208:
    case 0x209:
    case 0x20a:
    case 0x20f:
    case 0x210:
    case 0x211:
      uVar1 = uRam0c78b734;
      break;
    case 0x20d:
      goto LAB_0c78b70a;
    }
  }
  if (6 < param_2) {
SUB_0ca4ef40:
    iVar2 = func_0x0ca4efc4();
    if (iVar2 != 0) {
      appppppiStack_24[0] = (int ******)(appppppiStack_24 + 8);
      func_0x0c9fbb04(3,0,uVar3,appppppiStack_24);
    }
    return;
  }
  if (param_2 < 4) {
    if (param_2 < 2) {
      if (param_2 < 0) goto SUB_0ca4ef40;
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
    uVar3 = func_0x0c596910(0x5f8);
    param_1[0xc] = uVar3;
    return;
  }
LAB_0c78b6ec:
  return;
}


