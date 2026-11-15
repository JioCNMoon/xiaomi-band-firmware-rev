//  @ 0xc328bb8  (thumb)

void FUN_0c328bb8(void)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r6;
  
  iVar1 = FUN_0c3270c4();
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 8);
    if ((uint)(unaff_r6 << 8) >> 0x18 == 2) {
      if ((*(char *)(unaff_r5 + 2) != '\0') && (*(int *)(iVar2 + 0x24) != 0)) {
        func_0x0c070790();
        *(undefined4 *)(iVar2 + 0x24) = 0;
        *(undefined2 *)(iVar2 + 0x20) = 0;
      }
      FUN_0c328ad8(*(undefined4 *)(iVar1 + 0xc),iVar1,*(undefined1 *)(unaff_r5 + 2));
    }
    else if (*(ushort *)(unaff_r5 + 2) != 0) {
      iVar1 = func_0x0c071170((uint)*(ushort *)(iVar2 + 0x20) + (uint)*(ushort *)(unaff_r5 + 2));
      if (*(int *)(iVar2 + 0x24) != 0) {
        func_0x0c4349f0(iVar1,*(int *)(iVar2 + 0x24),*(undefined2 *)(iVar2 + 0x20));
        func_0x0c070790(*(undefined4 *)(iVar2 + 0x24));
      }
      func_0x0c4349f0((uint)*(ushort *)(iVar2 + 0x20) + iVar1,unaff_r5 + 7,
                      *(undefined2 *)(unaff_r5 + 2));
      *(int *)(iVar2 + 0x24) = iVar1;
      *(short *)(iVar2 + 0x20) = *(short *)(iVar2 + 0x20) + *(short *)(unaff_r5 + 2);
    }
  }
  func_0x0c070790();
  return;
}


