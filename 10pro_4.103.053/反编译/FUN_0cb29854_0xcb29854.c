// FUN_0cb29854 @ 0xcb29854  (thumb)

undefined4 FUN_0cb29854(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if ((param_1 == (int *)0x0) || (param_2 == 0)) {
    uVar2 = 0x81800802;
  }
  else {
    puVar1 = (undefined4 *)FUN_0cb29f90(0x10);
    if (puVar1 == (undefined4 *)0x0) {
      uVar2 = 0x81d00803;
    }
    else {
      *puVar1 = param_3;
      uVar2 = 0;
      puVar1[3] = param_2;
      puVar1[1] = 0;
      puVar1[2] = 0;
      *param_1 = (int)puVar1;
    }
  }
  return uVar2;
}


