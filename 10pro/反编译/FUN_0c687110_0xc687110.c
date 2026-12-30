// FUN_0c687110 @ 0xc687110  (thumb)

undefined4 FUN_0c687110(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar3 = FUN_0c683558();
  iVar1 = FUN_0c67e3e0(param_1,param_2,param_1,param_2);
  if ((iVar1 == 0) && (iVar1 = FUN_0c67e390(param_1,param_2,0,0x3ff00000), iVar1 != 0)) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    *puVar2 = 0x21;
    uVar3 = _fusion_center_update_image(0,0);
    return uVar3;
  }
  return uVar3;
}


