// FUN_0c234fd4 @ 0xc234fd4  (thumb)

bool FUN_0c234fd4(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 == 0) {
    return true;
  }
  return *(uint *)(iVar1 + 0xc) <= *(uint *)(iVar1 + 8);
}


