// FUN_0c2fb3dc @ 0xc2fb3dc  (thumb)

void FUN_0c2fb3dc(undefined4 *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined2 uStack_14;
  
  uStack_18 = *param_1;
  uStack_14 = *(undefined2 *)(param_1 + 1);
  if (param_2 < 0x17) {
    switch(param_2) {
    case 0:
      uVar2 = 0;
      break;
    default:
      goto LAB_0c2fb42e;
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
    goto LAB_0c2fb440;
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
      goto LAB_0c2fb43a;
    default:
      uVar2 = 1;
    }
  }
  else {
LAB_0c2fb42e:
    iVar1 = FUN_0c3042a4(3);
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cb55150,0x2ccff648,param_2);
    }
LAB_0c2fb43a:
    uVar2 = 0x2f;
  }
LAB_0c2fb440:
  FUN_0c2f5090(&uStack_18,0,uVar2);
  return;
}


