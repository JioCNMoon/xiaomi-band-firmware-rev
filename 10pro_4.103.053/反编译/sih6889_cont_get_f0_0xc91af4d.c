// sih6889_cont_get_f0 @ 0xc91af4d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sih6889_cont_get_f0(int param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *param_4;
  *param_4 = iVar2 + -4;
  if (iVar2 + -4 < 1) {
LAB_0c91afb8:
    *param_2 = param_1 + 4;
    return 0;
  }
  iVar2 = *param_3 + *(int *)(param_1 + 8);
  *param_3 = iVar2;
  for (iVar3 = *(int *)(param_1 + 8) * 0xb + 0x17; -1 < iVar3;
      iVar3 = *(int *)(iVar1 + 4) * 0xb + 0x17 + iVar3) {
    iVar1 = param_1 + 4 + iVar3;
    if (*param_4 < iVar3) break;
    if (*param_4 <= iVar3) goto LAB_0c91afb8;
    iVar2 = iVar2 + *(int *)(iVar1 + 4);
    *param_3 = iVar2;
  }
  func_0x0ca4ef40(3,0,_DAT_0c91afcc,_DAT_0c91afc8,_DAT_0c91afc4,iVar3);
  return 0xffffffff;
}


