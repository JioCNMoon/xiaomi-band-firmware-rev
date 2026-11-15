// lvx_tileview_add_indicator @ 0xc375262  (thumb)

int lvx_tileview_add_indicator(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  while ((iVar2 != 0 && (iVar1 = FUN_0c374864(iVar2), iVar1 != 0))) {
    iVar2 = *(int *)(iVar2 + 0xc);
  }
  return iVar2;
}


