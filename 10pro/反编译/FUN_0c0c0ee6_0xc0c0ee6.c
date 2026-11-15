// FUN_0c0c0ee6 @ 0xc0c0ee6  (FUN_0c3a2658)

void FUN_0c0c0ee6(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    if ((*param_1 != 0) && (-1 < (int)((uint)*(byte *)(param_1 + 5) << 0x1f))) {
      func_0x0c0adae4();
    }
    iVar1 = param_1[1];
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 1;
    *param_1 = param_2;
    *(byte *)(iVar1 + 0x50) = *(byte *)(iVar1 + 0x50) | 8;
    func_0x0c078744(iVar1);
    func_0x0c077df8(iVar1);
  }
  return;
}


