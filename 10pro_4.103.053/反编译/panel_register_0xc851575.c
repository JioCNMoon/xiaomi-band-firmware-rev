// panel_register @ 0xc851575  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void panel_register(int param_1,int param_2)

{
  int iVar1;
  
  if ((param_2 == 0) || (param_1 == 0)) {
    func_0x0ca4ef40(3,0,_DAT_0c8515bc,_DAT_0c8515b8,_DAT_0c8515b4);
    return;
  }
  iVar1 = func_0x0c84db44();
  if (iVar1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c8515c0,_DAT_0c8515b8,_DAT_0c8515b4);
  }
  else {
    *(int *)(param_2 + 0x18) = iVar1;
  }
  return;
}


