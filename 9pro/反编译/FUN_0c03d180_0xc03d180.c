// FUN_0c03d180 @ 0xc03d180  (thumb)

int FUN_0c03d180(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_0c03ab74();
  if (((iVar1 == 0) || (*(int *)(iVar1 + 8) == 0)) || (iVar2 = iVar1, param_2 == (undefined4 *)0x0))
  {
    iVar2 = FUN_0c064b8a(0x2c5d90dc,0x54,0);
  }
  if (param_2[1] == 0) {
    param_2[1] = iVar2;
  }
  uVar3 = (uint)*(byte *)*param_2;
  if (((uVar3 < 0x20) && ((int)((*(uint *)(iVar1 + 0x54) >> uVar3) << 0x1f) < 0)) &&
     ((param_2[3] == 0 || (uVar3 == 0x11)))) {
    iVar2 = FUN_0c03cd88(iVar1);
    if (iVar2 < 0) {
      return iVar2;
    }
    param_2[3] = iVar1;
    if ((param_2[4] != 0) && (*(char *)*param_2 != '\x11')) {
      return 1;
    }
  }
  uVar3 = (uint)*(byte *)*param_2;
  if ((((uVar3 < 0x20) && (-1 < (int)((*(uint *)(iVar1 + 0x50) >> uVar3) << 0x1f))) &&
      (param_2[4] == 0)) && (param_2[3] != iVar1)) {
    if (param_2[2] == 0) {
      param_2[2] = iVar1;
    }
    iVar2 = FUN_0c03bce4(*(undefined4 *)(iVar1 + 8),*(byte *)*param_2);
    if (iVar2 != 0) {
      iVar2 = FUN_0c03cd88(iVar1,*param_2);
      if (iVar2 < 0) {
        return iVar2;
      }
      param_2[4] = iVar1;
      if (param_2[3] == 0) {
        return 0;
      }
      return 1;
    }
  }
  return 0;
}


