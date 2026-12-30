// FUN_0c6f3e06 @ 0xc6f3e06  (thumb)

void FUN_0c6f3e06(int param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_c;
  
  iVar1 = FUN_0c6f3df2(param_2);
  for (uStack_c = iVar1; 0 < uStack_c; uStack_c = uStack_c + -1) {
    *(char *)(((iVar1 + param_2) - uStack_c) + param_1) = (char)iVar1;
  }
  return;
}


