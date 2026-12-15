// FUN_0c35e410 @ 0xc35e410  (thumb)

void FUN_0c35e410(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4,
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
      FUN_0c35fcc0(0,&uStack_20,param_3,param_4,param_5,0);
      FUN_0c360634(&uStack_20,param_3,param_4,param_5);
      return;
    default:
      goto LAB_0c35e492;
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
    goto LAB_0c35e4a4;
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
      goto LAB_0c35e49e;
    default:
      uVar2 = 1;
    }
  }
  else {
LAB_0c35e492:
    iVar1 = FUN_0c367338(3);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cbfe424,0x2cda0aec,param_2);
    }
LAB_0c35e49e:
    uVar2 = 0x2f;
  }
LAB_0c35e4a4:
  FUN_0c35fcc0(0,&uStack_20,param_3,param_4,param_5,uVar2);
  return;
}


