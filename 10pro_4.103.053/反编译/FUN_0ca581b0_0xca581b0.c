// FUN_0ca581b0 @ 0xca581b0  (thumb)

uint FUN_0ca581b0(undefined4 param_1,uint param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  code *pcVar2;
  
  if (param_3 == (undefined4 *)0x0) {
    return param_2;
  }
  if (param_2 != 0) {
    pcVar2 = (code *)param_3[3];
    puVar1 = (undefined4 *)*param_3;
    if (pcVar2 == (code *)0x0) goto LAB_0ca581e0;
    while( true ) {
      if ((param_2 & param_3[5]) == 0) goto LAB_0ca581e0;
      param_2 = (*pcVar2)(param_1,param_3[4],param_2,param_3,param_4);
      if (puVar1 == (undefined4 *)0x0) {
        return param_2;
      }
      param_3 = puVar1;
      if (param_2 == 0) break;
      while( true ) {
        pcVar2 = (code *)param_3[3];
        puVar1 = (undefined4 *)*param_3;
        if (pcVar2 != (code *)0x0) break;
LAB_0ca581e0:
        param_3 = puVar1;
        if (puVar1 == (undefined4 *)0x0) {
          return param_2;
        }
      }
    }
  }
  return 0;
}


