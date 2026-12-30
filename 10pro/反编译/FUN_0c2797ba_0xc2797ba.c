// FUN_0c2797ba @ 0xc2797ba  (thumb)

int FUN_0c2797ba(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined1 param_4)

{
  int iVar1;
  undefined1 auStack_1018 [4100];
  
  *param_3 = param_4;
  while( true ) {
    iVar1 = FUN_0c12b410(auStack_1018,0x1000,param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_0c240e88(param_2);
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      return iVar1;
    }
    iVar1 = FUN_0c240d78(param_2,auStack_1018);
    if (iVar1 != 0) break;
    iVar1 = FUN_0c130bb0(auStack_1018,10);
    if (iVar1 != 0) {
      return 1;
    }
  }
  *param_3 = 1;
  return 0;
}


