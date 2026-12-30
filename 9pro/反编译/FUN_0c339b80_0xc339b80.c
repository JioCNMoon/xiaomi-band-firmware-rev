// FUN_0c339b80 @ 0xc339b80  (thumb)

void FUN_0c339b80(int param_1)

{
  int iVar1;
  
  if (((iRam200d5490 != 0) && (*(int *)(iRam200d5490 + 0x18) != 0)) &&
     (iVar1 = FUN_0c339260(2), iVar1 != 0)) {
    func_0x0c4349f0(iVar1 + 0x1c,param_1,6);
    *(undefined1 *)(iVar1 + 0x23) = *(undefined1 *)(param_1 + 6);
    *(undefined1 *)(iVar1 + 0x22) = *(undefined1 *)(param_1 + 0x104);
    *(undefined4 *)(iVar1 + 0x68) = *(undefined4 *)(param_1 + 0x100);
    *(int *)(iVar1 + 100) = (int)*(char *)(param_1 + 0x105);
    func_0x0c4349f0(iVar1 + 0x6c,param_1 + 0x47,0xa0);
    func_0x0c4349f0(iVar1 + 0x24,param_1 + 7,0x40);
    FUN_0c339b6c(iVar1);
  }
  return;
}


