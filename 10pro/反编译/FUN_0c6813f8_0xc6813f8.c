// FUN_0c6813f8 @ 0xc6813f8  (thumb)

undefined4 FUN_0c6813f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar3 = FUN_0c680c70();
  iVar1 = FUN_0c67e37c(param_3,param_4,0,0);
  if ((iVar1 != 0) && (iVar1 = FUN_0c67e3e0(param_1,param_2,param_3,param_4), iVar1 == 0)) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    *puVar2 = 0x21;
    uVar3 = _fusion_center_update_image(0,0);
    return uVar3;
  }
  return uVar3;
}


