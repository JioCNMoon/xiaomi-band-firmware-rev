// FUN_0c72211c @ 0xc72211c  (thumb)

void FUN_0c72211c(int param_1)

{
  int iVar1;
  undefined1 auStack_20 [16];
  
  while( true ) {
    FUN_0c642828(*(undefined4 *)(param_1 + 0x4c));
    iVar1 = *(int *)(param_1 + 0x54);
    FUN_0c642850(*(undefined4 *)(param_1 + 0x4c));
    if (iVar1 == param_1 + 0x50) break;
    finish_page(auStack_20,param_1);
  }
  return;
}


