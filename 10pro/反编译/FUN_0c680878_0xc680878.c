// FUN_0c680878 @ 0xc680878  (thumb)

undefined8 FUN_0c680878(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_0c67db3c(param_1,param_2,param_1,param_2);
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  uVar4 = _fusion_center_update_image((int)uVar4,uVar3,(int)uVar4,uVar3);
  iVar2 = FUN_0c67e3e0(param_1,param_2,param_1,param_2);
  if (iVar2 == 0) {
    puVar1 = (undefined4 *)FUN_0c1245bc();
    *puVar1 = 0x21;
    return uVar4;
  }
  return uVar4;
}


