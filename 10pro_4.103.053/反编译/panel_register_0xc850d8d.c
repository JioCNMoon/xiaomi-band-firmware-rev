// panel_register @ 0xc850d8d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void panel_register(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c850dd4,_DAT_0c850dd0,_DAT_0c850dcc);
    return;
  }
  iVar1 = func_0x0c84db44();
  if (iVar1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c850dd8,_DAT_0c850dd0,_DAT_0c850dcc);
  }
  else {
    *(int *)(param_2 + 0x18) = iVar1;
  }
  return;
}


