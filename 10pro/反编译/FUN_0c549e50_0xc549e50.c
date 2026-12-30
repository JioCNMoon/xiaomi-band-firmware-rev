// FUN_0c549e50 @ 0xc549e50  (thumb)

void FUN_0c549e50(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 uVar3;
  
  if (*(int *)(unaff_r4 + 0x1c) != 0) {
    func_0x0c4c88c8(0x2011a348,&UNK_0c609ea1);
    func_0x0c4c8960(*(undefined4 *)(unaff_r4 + 0x1c),1);
  }
  if (*(int *)(unaff_r4 + 8) != 0) {
    func_0x0c4c91b0(*(int *)(unaff_r4 + 8),1);
  }
  if (*(int *)(unaff_r4 + 0xc) != 0) {
    func_0x0c4c91b0(*(int *)(unaff_r4 + 0xc),1);
    uVar3 = *(undefined4 *)(unaff_r4 + 0xc);
    iVar1 = FUN_0c548d44();
    if (iVar1 == 0) {
      uVar2 = 0xff;
    }
    else {
      uVar2 = 0x66;
    }
    func_0x0c4c8e30(uVar3,uVar2);
  }
  return;
}


