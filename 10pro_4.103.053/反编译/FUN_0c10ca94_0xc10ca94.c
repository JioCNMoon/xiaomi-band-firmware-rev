// FUN_0c10ca94 @ 0xc10ca94  (thumb)

int FUN_0c10ca94(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c113e9c(param_1,param_2 + 0x1c,0);
  if ((((iVar1 != 0) && (iVar1 = func_0x0c113b6c(param_2,1), iVar1 == 0)) &&
      (iVar1 = func_0x0c113c4c(param_2), iVar1 == 0)) &&
     (uStack_20 = FUN_0c10dffc(param_2,0,0x5f), 0xfc < (uStack_20 & 0xff))) {
    uStack_20 = uStack_20 & 0xffffff00;
    uStack_1c = param_1;
    FUN_0c1110bc(param_2,0x18,&uStack_20);
    if ((uStack_20 & 0xff) != 2) {
      iVar1 = func_0x0c113d04(param_2);
      iVar1 = iVar1 + -1;
      if (-1 < iVar1) {
        do {
          iVar2 = FUN_0c10ca94(param_1,*(undefined4 *)(**(int **)(param_2 + 8) + iVar1 * 4));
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


