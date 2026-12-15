// FUN_0c693d24 @ 0xc693d24  (thumb)

void FUN_0c693d24(int param_1)

{
  int iVar1;
  
  FUN_0ca4ef40(6,0,0x2cc63450,0x2cc61a9c,0x2cdce92c);
  iVar1 = *(int *)(param_1 + 0x48);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc5defc,0x2cc61a9c,0x2cdce92c);
  }
  else {
    *(undefined1 *)(iVar1 + 0x9c) = 0;
    if (*(int *)(iVar1 + 0x90) != 0) {
      FUN_0c690514();
      *(undefined4 *)(iVar1 + 0x90) = 0;
    }
  }
  return;
}


