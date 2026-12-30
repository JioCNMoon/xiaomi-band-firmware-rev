// FUN_0c0a4fac @ 0xc0a4fac  (thumb)

undefined4 FUN_0c0a4fac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 4);
  puVar1 = puVar2;
  if (puVar2[2] != 0) {
    puVar1 = (undefined4 *)func_0x0c07110c(1,0x10,param_3,puVar2[2],param_4);
    puVar2[3] = puVar1;
    if (puVar1 == (undefined4 *)0x0) {
      return 0xffffff96;
    }
  }
  puVar1[1] = param_4;
  puVar1[2] = param_3;
  *puVar1 = param_2;
  *(undefined4 **)(param_1 + 4) = puVar1;
  return 0;
}


