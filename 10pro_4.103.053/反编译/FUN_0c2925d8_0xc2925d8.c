// FUN_0c2925d8 @ 0xc2925d8  (thumb)

bool FUN_0c2925d8(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 == 0) {
    return true;
  }
  return *(uint *)(iVar1 + 0xc) <= *(uint *)(iVar1 + 8);
}


