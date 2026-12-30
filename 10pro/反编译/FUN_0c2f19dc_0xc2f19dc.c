// FUN_0c2f19dc @ 0xc2f19dc  (thumb)

undefined4 FUN_0c2f19dc(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  fusion_center_page_control_next(0x200c9e88);
  iVar2 = iRam200c9ea8;
  while( true ) {
    if (iVar2 == 0x200c9ea4) {
      FUN_0c21cdc4(0x200c9e88);
      return 0x30;
    }
    if (param_1 == *(int *)(iVar2 + 0x10)) break;
    iVar2 = *(int *)(iVar2 + 4);
  }
  FUN_0c21cdc4(0x200c9e88);
  uVar1 = str_val(param_2,1);
  return uVar1;
}


