// FUN_0c42959c @ 0xc42959c  (thumb)

void FUN_0c42959c(int param_1,int param_2)

{
  ushort uVar1;
  
  for (uVar1 = 0; uVar1 < *(ushort *)(param_1 + 0x82); uVar1 = uVar1 + 1) {
    *(undefined2 *)(*(int *)(param_2 + 4) + (uint)uVar1 * 2) = 0x7fff;
  }
  *(undefined2 *)(param_2 + 0x18) = 0;
  FUN_0c3be500();
  return;
}


