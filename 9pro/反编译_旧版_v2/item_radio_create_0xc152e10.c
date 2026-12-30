// item_radio_create @ 0xc152e10  (thumb)

undefined4 item_radio_create(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (0x11 < param_4 + 0xb) {
LAB_0c152e3c:
    return 0x48;
  }
  if (param_4 == 0xfffffff8) {
    return 0x4c;
  }
  if (param_4 < 0xfffffff9) {
    switch(param_4) {
    case 0:
    case 7:
      goto LAB_0c152e3c;
    case 1:
      uVar1 = 0x49;
      break;
    case 2:
      uVar1 = 0x4b;
      break;
    case 3:
      goto LAB_0c152e70;
    default:
LAB_0c152e46:
      uVar1 = 0x4e;
    }
  }
  else {
    if (param_4 == 0xfffffff9) {
      return 0x4a;
    }
    if (param_4 != 0xffffffff) goto LAB_0c152e46;
    if (-1 < *(char *)(param_3 + 5)) {
      iVar2 = FUN_0c152312();
      if (iVar2 == 0) {
        return 0x4b;
      }
      return 0x1b;
    }
LAB_0c152e70:
    uVar1 = 0x47;
  }
  return uVar1;
}


