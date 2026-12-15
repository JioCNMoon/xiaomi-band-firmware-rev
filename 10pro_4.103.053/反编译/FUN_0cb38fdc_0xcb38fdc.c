// FUN_0cb38fdc @ 0xcb38fdc  (thumb)

void FUN_0cb38fdc(undefined4 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  
  if ((param_2 == (undefined1 *)0x0) || (param_1 == (undefined4 *)0x0)) {
    return;
  }
  switch(*param_1) {
  case 2:
    puVar4 = param_2;
    FUN_0cb38c98();
    *param_2 = 3;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    if (iRam2014bd14 == 0) {
      return;
    }
    func_0x0cbbb388(param_2 + 8,0x2014bc94,iRam2014bd14,0,param_1,puVar4);
    iVar2 = iRam2014bd14;
    break;
  default:
    goto LAB_0cb38e7a;
  case 4:
    FUN_0cb38c98();
    *param_2 = 5;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    if (iRam2014bd98 == 0) {
      return;
    }
    func_0x0cbbb388(param_2 + 8,0x2014bd18);
    iVar2 = iRam2014bd98;
    break;
  case 6:
    FUN_0cb38cf4();
    *param_2 = 7;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    if (iRam2014bea4 == 0) {
      return;
    }
    func_0x0cbbb388(param_2 + 8,iRam2014bea4 + 0x110,0x82);
    uVar1 = 0x82;
    goto LAB_0cb38ee4;
  case 8:
    FUN_0cb38d4c();
    *param_2 = 9;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    if (iRam2014bea0 == 0) {
      return;
    }
    func_0x0cbbb388(param_2 + 8,0x2014be20);
    iVar2 = iRam2014bea0;
    break;
  case 10:
    FUN_0cb38d4c();
    *param_2 = 0xb;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    if (iRam2014be1c == 0) {
      return;
    }
    func_0x0cbbb388(param_2 + 8,0x2014bd9c);
    iVar2 = iRam2014be1c;
    break;
  case 0xc:
    *param_2 = 0xd;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    FUN_0c857340();
    uVar3 = FUN_0cb39420();
    uVar1 = 8;
    *(undefined8 *)(param_2 + 8) = uVar3;
LAB_0cb38ee4:
    param_2[4] = uVar1;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    goto LAB_0cb38e7a;
  }
  *(int *)(param_2 + 4) = iVar2;
LAB_0cb38e7a:
  return;
}


