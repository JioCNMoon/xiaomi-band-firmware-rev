// FUN_0c45bbd0 @ 0xc45bbd0  (thumb)

int FUN_0c45bbd0(undefined4 *param_1,undefined1 *param_2)

{
  int iVar1;
  
  if (param_2 == (undefined1 *)0x0) {
    return -0x16;
  }
  if (param_1 == (undefined4 *)0x0) {
    *param_2 = 0;
  }
  else {
    iVar1 = FUN_0c45bbd0(*param_1);
    if (iVar1 < 0) {
      return iVar1;
    }
    FUN_0c478536(param_2,param_1 + 8,0x100);
    if ((param_1[2] == 0) && ((*(ushort *)((int)param_1 + 0xe) & 0xf) != 3)) {
      return 0;
    }
    FUN_0c478536(param_2,0x2c65f041,0x100);
  }
  return 0;
}


