//  @ 0xc2b63cc  (thumb)

void FUN_0c2b63cc(void)

{
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iVar1;
  
  func_0x0c1bc8b8();
  iVar1 = *(int *)(unaff_r7 + 0x24);
  if ((unaff_r6 == 0) || (unaff_r5 == 0)) {
    if (iVar1 == 0) goto LAB_0c2b6662;
  }
  else {
    if ((*(int *)(unaff_r7 + 0x1c) == 1) || (*(char *)(iVar1 + 0x11) == *(char *)(iVar1 + 0x12))) {
      func_0x0c1e4450();
    }
    else {
      func_0x0c1e4450();
    }
    func_0x0c1e4450();
  }
  func_0x0c07bbb2(iVar1);
LAB_0c2b6662:
  func_0x0c1f0008();
  return;
}


