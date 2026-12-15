// FUN_0c514b9c @ 0xc514b9c  (thumb)

undefined4 *
FUN_0c514b9c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = func_0x0c5975d8();
  puVar2 = (undefined4 *)FUN_0ca57fd4(iVar1 + 5);
  *puVar2 = 1;
  func_0x0c596378(puVar2 + 1,param_1,param_3,1,param_4);
  return puVar2;
}


