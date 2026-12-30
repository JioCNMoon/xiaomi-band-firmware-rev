// FUN_0c32ec50 @ 0xc32ec50  (thumb)

undefined2 FUN_0c32ec50(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  switch(*(ushort *)(param_1 + 2) & 7) {
  case 0:
    uVar1 = 0x2800;
    break;
  case 1:
    uVar1 = 0x2801;
    break;
  case 2:
    uVar1 = 0x2803;
    break;
  case 3:
    uVar1 = 0x2802;
    break;
  case 4:
    if ((int)((uint)*(ushort *)(param_1 + 2) << 0x1c) < 0) {
      iVar2 = FUN_0c06674e(param_1 + 4,0x2c6f7ffc,0xc);
      if (iVar2 == 0) {
        iVar2 = FUN_0c06674e(param_1 + 0x12,0x2c6f800a,2);
        if (iVar2 == 0) {
          uVar1 = *(undefined2 *)(param_1 + 0x10);
        }
        else {
          uVar1 = 0;
        }
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = *(undefined2 *)(param_1 + 4);
    }
    break;
  default:
    uVar1 = 0x2900;
  }
  return uVar1;
}


