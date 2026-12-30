// FUN_0c328714 @ 0xc328714  (thumb)

void FUN_0c328714(void)

{
  undefined4 *in_r3;
  int iVar1;
  
  iVar1 = **(int **)*in_r3;
  if (iVar1 != 0) {
    FUN_0c30ec40(iVar1 + 0xc);
    *(uint *)(iVar1 + 0x8c) = *(uint *)(iVar1 + 0x8c) & 0xffe7ffdf | 0x1000000;
    func_0x0c4349f0(iVar1 + 100);
    *(undefined1 *)(iVar1 + 0x6a) = 0;
  }
  if (pcRam200d51f8 != (code *)0x0) {
    FUN_0c310b84(*piRam200d5350 + 0x1c);
    FUN_0c334dcc(&stack0x00000000);
    (*pcRam200d51f8)(&stack0x00000000);
  }
  FUN_0c070790();
  return;
}


