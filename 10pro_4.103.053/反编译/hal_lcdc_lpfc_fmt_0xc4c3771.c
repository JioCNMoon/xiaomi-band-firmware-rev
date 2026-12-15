// hal_lcdc_lpfc_fmt @ 0xc4c3771  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 hal_lcdc_lpfc_fmt(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_stack_00000000;
  
  puVar1 = (undefined4 *)func_0x0c4c1a10();
  if ((puVar1 == (undefined4 *)0x0) || (iVar2 = func_0x0c4c0ef4(*puVar1,puVar1[1]), iVar2 != 0)) {
    return 0xffffffff;
  }
  uVar3 = func_0x0c4c1e08(param_1,in_stack_00000000,*puVar1,puVar1[1],in_stack_00000000);
  return uVar3;
}


