// vg_font_create @ 0xc21e0b8  (FUN_0c3a2658)

undefined4 vg_font_create(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c4c85b0();
  iVar2 = (*pcRam200c9854)(iVar1 + 1);
  if (iVar2 != 0) {
    uVar3 = func_0x0c4c8db0(iVar2,param_1,iVar1 + 1);
    return uVar3;
  }
  return 0;
}


