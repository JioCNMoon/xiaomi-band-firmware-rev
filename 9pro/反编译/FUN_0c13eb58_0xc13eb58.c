// FUN_0c13eb58 @ 0xc13eb58  (thumb)

uint FUN_0c13eb58(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = LZCOUNT(param_2);
LAB_0c13eb62:
    uVar1 = uVar1 >> 5;
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      if (param_1[1] == param_2[1]) {
        uVar2 = FUN_0c06674e(*param_1,*param_2);
        uVar1 = LZCOUNT(uVar2);
        goto LAB_0c13eb62;
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}


