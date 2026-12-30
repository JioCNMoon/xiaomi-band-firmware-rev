// FUN_0c0908ba @ 0xc0908ba  (thumb)

undefined4 * FUN_0c0908ba(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    param_1 = (undefined4 *)param_1[3];
    while (param_1 != (undefined4 *)0x0) {
      iVar1 = FUN_0c066590(param_2,*param_1);
      if (iVar1 < 0) {
        param_1 = (undefined4 *)param_1[5];
      }
      else {
        if (iVar1 == 0) {
          if (*(char *)(param_1 + 2) == '\0') {
            return (undefined4 *)0x0;
          }
          return (undefined4 *)param_1[1];
        }
        param_1 = (undefined4 *)param_1[6];
      }
    }
  }
  return param_1;
}


