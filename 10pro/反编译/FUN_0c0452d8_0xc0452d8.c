// FUN_0c0452d8 @ 0xc0452d8  (thumb)

int FUN_0c0452d8(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c04cd6c(param_1,param_2 + 0x1c,0);
  if ((((iVar1 != 0) && (iVar1 = func_0x0c04ce3c(param_2,1), iVar1 == 0)) &&
      (iVar1 = func_0x0c04cd1c(param_2), iVar1 == 0)) &&
     (uStack_20 = FUN_0c0468a8(param_2,0,0x5f), 0xfc < (uStack_20 & 0xff))) {
    uStack_20 = uStack_20 & 0xffffff00;
    uStack_1c = param_1;
    CURLOPT_FTPPORT(param_2,0x15,&uStack_20);
    if ((uStack_20 & 0xff) != 2) {
      iVar1 = func_0x0c04cc6c(param_2);
      iVar1 = iVar1 + -1;
      if (-1 < iVar1) {
        do {
          iVar2 = FUN_0c0452d8(param_1,*(undefined4 *)(**(int **)(param_2 + 8) + iVar1 * 4));
          iVar1 = iVar1 + -1;
          if (iVar2 != 0) {
            return iVar2;
          }
        } while (iVar1 != -1);
      }
      if ((char)uStack_20 == '\0') {
        return param_2;
      }
    }
  }
  return 0;
}


