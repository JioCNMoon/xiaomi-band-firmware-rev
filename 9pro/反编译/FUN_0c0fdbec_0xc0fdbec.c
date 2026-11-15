//  @ 0xc0fdbec  (thumb)

undefined4 FUN_0c0fdbec(void)

{
  int iVar1;
  int in_r3;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  
  iVar1 = (in_r3 >> 2) + -1;
  do {
    iVar2 = iVar1 + 1;
    if (unaff_r9 <= iVar1) goto LAB_0c0fdc18;
    iVar1 = iVar2;
  } while (*(char *)(*(int *)(unaff_r10 + 0x40) + iVar2) == '\0');
  iVar1 = func_0x0c0f7114();
  iVar2 = func_0x0c0f7114();
  if (iVar1 != iVar2) goto LAB_0c0fdc3e;
LAB_0c0fdc18:
  while( true ) {
    *(undefined4 *)(unaff_r4 + 0x18) = unaff_r6;
    if (*(char *)(unaff_r4 + 6) != '\x01') break;
    if (unaff_r8 != 0) {
      *(undefined4 *)(unaff_r4 + 0x6c) = 1;
    }
    *(int *)(unaff_r5 + 0x10) = *(int *)(unaff_r5 + 0x10) + -4;
    *(ushort *)(unaff_r5 + 0x22) = *(ushort *)(unaff_r5 + 0x22) | 0x20;
    func_0x0c0f896c();
LAB_0c0fdc3e:
    func_0x0c0f7114();
    FUN_0c0fdaa4();
  }
  return 1;
}


