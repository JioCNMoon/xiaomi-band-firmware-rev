// FUN_0c585264 @ 0xc585264  (thumb)

void FUN_0c585264(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  iVar1 = func_0x0c4c9448();
  *(int *)(unaff_r7 + 0x24) = iVar1;
  iVar2 = func_0x0c4c8100();
  if (iVar1 + iVar2 <= unaff_r6) {
    uVar3 = *(undefined4 *)(unaff_r7 + 0xc);
    func_0x0c4c9448(uVar3,0,8);
    iVar1 = func_0x0c4c9448(uVar3,0,8);
    *(int *)(unaff_r7 + 0x24) = iVar1;
    if (unaff_r5 + unaff_r6 <= iVar1) {
      func_0x0c4c9188();
      return;
    }
  }
  func_0x0c4c8960();
  return;
}


