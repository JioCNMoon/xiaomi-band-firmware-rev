// panel_register @ 0xc850fd5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void panel_register(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    func_0x0ca4ef40(3,0,_LAB_0c85101c,_LAB_0c851018,_LAB_0c851014);
    return;
  }
  iVar1 = func_0x0c84db44();
  if (iVar1 == 0) {
    func_0x0ca4ef40(3,0,_LAB_0c851020,_LAB_0c851018,_LAB_0c851014);
  }
  else {
    *(int *)(param_2 + 0x18) = iVar1;
  }
  return;
}


