// FUN_0c45f560 @ 0xc45f560  (thumb)

int FUN_0c45f560(undefined4 *param_1)

{
  int iVar1;
  undefined1 auStack_30 [32];
  
  iVar1 = FUN_0c45f4f4(0x800,auStack_30);
  if (-1 < iVar1) {
    iVar1 = FUN_0c2fcdc4(param_1[1],auStack_30,2);
    if (-1 < iVar1) {
      iVar1 = FUN_0c2fcdc4(*param_1,auStack_30,1);
      if (-1 < iVar1) {
        getRouteStack(auStack_30);
        return 0;
      }
      FUN_0c2fa16c(param_1[1]);
    }
    getRouteStack(auStack_30);
  }
  return iVar1;
}


