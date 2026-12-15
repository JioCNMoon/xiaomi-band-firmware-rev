// FUN_0cb268d0 @ 0xcb268d0  (thumb)

int FUN_0cb268d0(int param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((param_1 == 0) || (0xffffffff / param_3 <= param_2)) {
    return 0;
  }
  iVar2 = param_3 * param_2;
  if (param_1 == 0) {
    return 0;
  }
  if (iVar2 != 0) {
    iVar2 = FUN_0ca56f8c(uRam20133f48,iVar2,param_3,0x20133f48,0xffffffff / param_3);
    if (iVar2 != 0) {
      return iVar2;
    }
    puVar1 = (undefined4 *)FUN_0ca40254();
    *puVar1 = 0xc;
    return 0;
  }
  return iVar2;
}


