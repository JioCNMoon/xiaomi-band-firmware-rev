// FUN_0c06faf4 @ 0xc06faf4  (thumb)

void FUN_0c06faf4(int param_1)

{
  int iVar1;
  uint uStack_18;
  uint *apuStack_14 [2];
  
  iVar1 = FUN_0c06fa68(param_1,apuStack_14,&uStack_18,0);
  if (iVar1 == 0) {
    FUN_0c4986bc(param_1 - 0x10U & 0xffff);
    FUN_0c06e99c(param_1);
    *apuStack_14[0] = *apuStack_14[0] | uStack_18;
  }
  return;
}


