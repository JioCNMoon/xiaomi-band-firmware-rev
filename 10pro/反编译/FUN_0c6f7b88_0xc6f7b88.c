// FUN_0c6f7b88 @ 0xc6f7b88  (thumb)

void FUN_0c6f7b88(undefined4 *param_1,undefined1 *param_2)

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
    FUN_0c6f7844();
    *param_2 = 3;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    if (iRam201389c0 == 0) {
      return;
    }
    func_0x0c4c8db0(param_2 + 8,0x20138940,iRam201389c0,0,param_1,puVar4);
    iVar2 = iRam201389c0;
    break;
  default:
    goto LAB_0c6f7a26;
  case 4:
    FUN_0c6f7844();
    *param_2 = 5;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    if (iRam20138a44 == 0) {
      return;
    }
    func_0x0c4c8db0(param_2 + 8,0x201389c4);
    iVar2 = iRam20138a44;
    break;
  case 6:
    FUN_0c6f78a0();
    *param_2 = 7;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    if (iRam20138b50 == 0) {
      return;
    }
    func_0x0c4c8db0(param_2 + 8,iRam20138b50 + 0x110,0x82);
    uVar1 = 0x82;
    goto LAB_0c6f7a90;
  case 8:
    FUN_0c6f78f8();
    *param_2 = 9;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    if (iRam20138b4c == 0) {
      return;
    }
    func_0x0c4c8db0(param_2 + 8,0x20138acc);
    iVar2 = iRam20138b4c;
    break;
  case 10:
    FUN_0c6f78f8();
    *param_2 = 0xb;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    if (iRam20138ac8 == 0) {
      return;
    }
    func_0x0c4c8db0(param_2 + 8,0x20138a48);
    iVar2 = iRam20138ac8;
    break;
  case 0xc:
    *param_2 = 0xd;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    FUN_0c42265c();
    uVar3 = FUN_0c6f7fcc();
    uVar1 = 8;
    *(undefined8 *)(param_2 + 8) = uVar3;
LAB_0c6f7a90:
    param_2[4] = uVar1;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    goto LAB_0c6f7a26;
  }
  *(int *)(param_2 + 4) = iVar2;
LAB_0c6f7a26:
  return;
}


