//  @ 0xc2f1f54  (thumb)

int FUN_0c2f1f54(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  
  if (*(int *)(unaff_r6 + 0x20) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = func_0x0c2f7964(*(int *)(unaff_r6 + 0x20));
  }
  iVar2 = func_0x0c2f7a88(uVar1,unaff_r6 + 8,unaff_r6 + 0xc);
  *(int *)(unaff_r7 + 0x10) = iVar2;
  if (iVar2 == 0) {
    iVar2 = -0x10;
  }
  else {
    *(undefined2 *)(iVar2 + 0x14) = 0x1002;
    *(undefined4 *)(iVar2 + 0x10) = unaff_r8;
    *(undefined **)(iVar2 + 0xc) = &UNK_0c37abd9;
    if (*(ushort *)(unaff_r6 + 0x18) == 0) {
      iVar2 = -1;
    }
    else {
      iVar2 = (uint)*(ushort *)(unaff_r6 + 0x18) * 100;
    }
    iVar3 = func_0x0c2fd564(unaff_r7 + 0x18,1,iVar2);
    if (iVar3 == -0x6e) {
      iVar3 = -0xb;
    }
    func_0x0c2f95c8(uVar1,*(undefined4 *)(unaff_r7 + 0x10),unaff_r6 + 8,unaff_r6 + 0xc);
    iVar2 = *(int *)(unaff_r7 + 0x28);
    if ((-1 < iVar2) && (iVar2 = iVar3, -1 < iVar3)) {
      iVar2 = *(int *)(unaff_r7 + 0x24);
    }
  }
  func_0x0c2f76e4();
  func_0x0c03bfe0(unaff_r7 + 0x18);
  return iVar2;
}


