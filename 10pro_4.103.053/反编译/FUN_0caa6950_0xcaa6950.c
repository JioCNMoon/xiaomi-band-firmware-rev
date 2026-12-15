// FUN_0caa6950 @ 0xcaa6950  (thumb)

undefined8 FUN_0caa6950(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_0caa6400();
  iVar1 = FUN_0ca9f420();
  if ((iVar1 == 0) && (iVar1 = FUN_0ca9f420(param_1,param_2), iVar1 != 0)) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    *puVar2 = 0x22;
    iVar1 = FUN_0ca9d92c(param_1,param_2,0,0);
    if (iVar1 == 0) {
      uVar3 = 0xfff0000000000000;
    }
    else {
      uVar3 = 0x7ff0000000000000;
    }
  }
  return uVar3;
}


