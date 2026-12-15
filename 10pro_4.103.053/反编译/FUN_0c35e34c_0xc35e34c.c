// FUN_0c35e34c @ 0xc35e34c  (thumb)

void FUN_0c35e34c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  uStack_20 = *param_1;
  uStack_1c = *(undefined2 *)(param_1 + 1);
  if (param_4 < 0x17) {
    switch(param_4) {
    case 0:
      uVar2 = 0;
      break;
    default:
      goto LAB_0c35e3a6;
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
    goto LAB_0c35e3b4;
  }
  if (param_4 - 0x100 < 8) {
    switch(param_4) {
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
      goto LAB_0c35e3ae;
    default:
      uVar2 = 1;
    }
  }
  else {
LAB_0c35e3a6:
    iVar1 = FUN_0c367338(3);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cbfe424,0x2cda0aec,param_4);
    }
LAB_0c35e3ae:
    uVar2 = 0x2f;
  }
LAB_0c35e3b4:
  FUN_0c356314(&uStack_20,param_2,param_3,uVar2);
  return;
}


