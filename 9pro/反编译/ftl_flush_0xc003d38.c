// ftl_flush @ 0xc003d38  (thumb)

undefined4 ftl_flush(int param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 != (int *)0x0) {
    iVar1 = *(int *)(*(int *)((uint)*(byte *)(param_1 + 0x200819c8) * 4 + 0x2007fe64) + 0xc);
    *param_2 = (uint)*(byte *)(param_1 + 0x200819c6) * iVar1 + iVar1;
  }
  return 0;
}


