// FUN_0c08a2fc @ 0xc08a2fc  (thumb)

undefined4 *
FUN_0c08a2fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_0c07110c(1,0x10,param_3,param_4,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[2] = param_2;
    iVar2 = FUN_0c07110c(param_1,4);
    puVar1[1] = iVar2;
    if (iVar2 == 0) {
      FUN_0c070790(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
  }
  return puVar1;
}


