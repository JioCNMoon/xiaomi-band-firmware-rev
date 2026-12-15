// FUN_0cb99474 @ 0xcb99474  (thumb)

bool FUN_0cb99474(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0xf2) {
    return true;
  }
  if (param_2 != 0xf3) {
    return false;
  }
  iVar1 = FUN_0cb99190(param_1,0,0,0x200,1);
  return iVar1 == 1;
}


