// FUN_0cb26c90 @ 0xcb26c90  (thumb)

int FUN_0cb26c90(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 != 0) {
    iVar1 = FUN_0ca56f8c(uRam20133f48,param_2,param_3,0x20133f48,param_4);
    if (iVar1 != 0) {
      return iVar1;
    }
    puVar2 = (undefined4 *)FUN_0ca40254();
    *puVar2 = 0xc;
    return 0;
  }
  return param_2;
}


