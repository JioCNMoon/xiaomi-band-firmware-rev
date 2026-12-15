// hal_lcdc_lpfc_ltransp_4 @ 0xc4c5894  (thumb)

undefined4
hal_lcdc_lpfc_ltransp_4
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined4 *)FUN_0c4c1a10(param_1,param_2,param_5,param_6,uRam20103ee0);
  if ((puVar1 == (undefined4 *)0x0) || (iVar2 = FUN_0c4c0ef4(*puVar1,puVar1[1]), iVar2 != 0)) {
    uVar4 = 0xffffffff;
  }
  else {
    iVar2 = FUN_0c4c476c(param_1);
    uVar6 = FUN_0c4db260();
    if (((int)uVar6 != 0) && (0 < *(int *)(iVar2 + 0x3c))) {
      iVar3 = FUN_0c4c1014(param_1,(int)((ulonglong)uVar6 >> 0x20),param_5,param_6);
      if (iVar3 == 0) {
        uVar4 = FUN_0c4dbc0c(iVar2);
      }
      else {
        uVar4 = FUN_0c4dbc1c(iVar2);
      }
      uVar5 = (*(int *)(iVar2 + 0x3c) + *(int *)(iVar2 + 0x38)) - 1;
      FUN_0c4c5158(puVar1,param_1,
                   *(int *)(*(int *)(iVar2 + 0x2c) + (uVar5 >> 9) * 4) + (uVar5 & 0x1ff) * 8,uVar4);
      FUN_0c4c1a94(param_1,uVar4);
    }
    uVar4 = FUN_0c4c1b9c(param_1,param_2,param_3,3,*puVar1,puVar1[1],3);
  }
  return uVar4;
}


