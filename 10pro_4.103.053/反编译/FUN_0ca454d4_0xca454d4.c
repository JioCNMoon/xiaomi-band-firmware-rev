// FUN_0ca454d4 @ 0xca454d4  (thumb)

undefined4 FUN_0ca454d4(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (0x3f < param_2) {
    return 0x16;
  }
  iVar1 = FUN_0ca69ca4(0xffffffff,param_1,param_2);
  if (-1 < iVar1) {
    return 0;
  }
  puVar2 = (undefined4 *)FUN_0ca40254();
  return *puVar2;
}


