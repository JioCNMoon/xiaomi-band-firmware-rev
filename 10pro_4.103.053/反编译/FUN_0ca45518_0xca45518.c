// FUN_0ca45518 @ 0xca45518  (thumb)

undefined4 FUN_0ca45518(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_3 < 0x20) {
    return 0x22;
  }
  iVar1 = FUN_0ca6ade8(4,param_2,param_1);
  if (-1 < iVar1) {
    return 0;
  }
  puVar2 = (undefined4 *)FUN_0ca40254();
  return *puVar2;
}


