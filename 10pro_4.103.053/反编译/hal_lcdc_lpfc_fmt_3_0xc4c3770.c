// hal_lcdc_lpfc_fmt_3 @ 0xc4c3770  (thumb)

undefined4 hal_lcdc_lpfc_fmt_3(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_stack_00000000;
  
  puVar1 = (undefined4 *)FUN_0c4c1a10();
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = FUN_0c4c0ef4(*puVar1,puVar1[1]), iVar2 == 0)) {
    uVar3 = FUN_0c4c1e08(param_1,in_stack_00000000,*puVar1,puVar1[1],in_stack_00000000);
    return uVar3;
  }
  return 0xffffffff;
}


