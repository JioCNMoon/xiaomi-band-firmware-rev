// FUN_0c693cd8 @ 0xc693cd8  (thumb)

void FUN_0c693cd8(int param_1)

{
  int iVar1;
  
  FUN_0ca4ef40(6,0,0x2cc63428,0x2cc61a9c,0x2cdce8a4);
  iVar1 = *(int *)(param_1 + 0x48);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x9c) = 0;
    if (*(int *)(iVar1 + 0x90) != 0) {
      FUN_0c690514();
      *(undefined4 *)(iVar1 + 0x90) = 0;
    }
    func_0x0c596b38(iVar1);
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  return;
}


