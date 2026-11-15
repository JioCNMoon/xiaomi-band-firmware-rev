// page_category @ 0xc110e90  (thumb)

void page_category(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r8;
  undefined2 unaff_r9;
  
  while( true ) {
    for (iVar3 = *(int *)(unaff_r6 + 8); iVar3 != 0; iVar3 = *(int *)(iVar3 + 4)) {
    }
    func_0x0c480378(*(undefined4 *)(unaff_r6 + 0xc));
    if (unaff_r4 == 0) break;
    *(undefined2 *)(unaff_r8 + 1) = unaff_r9;
    func_0x0c480384(*unaff_r8);
    unaff_r6 = *unaff_r5;
    func_0x0c476708(*(undefined4 *)(unaff_r6 + 0xc));
    puVar1 = *(undefined4 **)(unaff_r6 + 8);
    if (puVar1 == (undefined4 *)0x0) {
      unaff_r4 = 0;
    }
    else {
      unaff_r8 = (undefined4 *)*puVar1;
      *(undefined4 *)(unaff_r6 + 8) = puVar1[1];
      func_0x0c07bbb2();
      unaff_r4 = 1;
    }
  }
  iVar3 = *unaff_r5;
  do {
    func_0x0c476708(*(undefined4 *)(iVar3 + 0xc));
    iVar2 = *(int *)(iVar3 + 8);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar2 + 4);
      func_0x0c07bbb2();
    }
    for (iVar4 = *(int *)(iVar3 + 8); iVar4 != 0; iVar4 = *(int *)(iVar4 + 4)) {
    }
    func_0x0c480378(*(undefined4 *)(iVar3 + 0xc));
  } while (iVar2 != 0);
  FUN_0c110ddc(iVar3 + 0xc);
  func_0x0c07bbb2(*unaff_r5);
  *unaff_r5 = 0;
  return;
}


