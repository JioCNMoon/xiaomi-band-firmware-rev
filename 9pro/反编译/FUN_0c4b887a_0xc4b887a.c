// FUN_0c4b887a @ 0xc4b887a  (thumb)

void FUN_0c4b887a(int *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0c4b78bc(*param_2 << 3);
  *param_1 = iVar1;
  for (uVar2 = 0; uVar2 < *param_2; uVar2 = uVar2 + 1) {
    FUN_0c4b885e(*param_1 + uVar2 * 8);
  }
  return;
}


