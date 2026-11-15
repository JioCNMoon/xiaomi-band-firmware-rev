//  @ 0xc117e44  (thumb)

int FUN_0c117e44(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c11ce28();
  if (((iVar1 == 0) || (param_2 == 0)) || (*(ushort *)(param_2 + 4) < 4)) {
    iVar1 = 3;
  }
  else {
    iVar1 = sort_apps(iVar1,param_2);
    if (iVar1 == 0) {
      return 0;
    }
  }
  FUN_0c10e620(param_2);
  return iVar1;
}


