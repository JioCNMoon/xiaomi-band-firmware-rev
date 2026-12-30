// FUN_0c734e58 @ 0xc734e58  (thumb)

void FUN_0c734e58(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  
  iVar1 = FUN_0c73f5c4();
  if (iVar1 == 0) {
    iVar1 = FUN_0c130b48();
    if (iVar1 != 0) {
      *(undefined1 *)(unaff_r4 + 0x7a) = 0;
      *(undefined4 *)(unaff_r4 + 0x74) = *(undefined4 *)(unaff_r6 + 1);
      *(undefined2 *)(unaff_r4 + 0x78) = *(undefined2 *)(unaff_r6 + 5);
      if ((*(uint *)(unaff_r4 + 0x8c) & 0x1000000) == 0) {
        *(undefined1 *)(unaff_r4 + 0x6a) = 0;
        *(undefined4 *)(unaff_r4 + 100) = *(undefined4 *)(unaff_r6 + 1);
        *(undefined2 *)(unaff_r4 + 0x68) = *(undefined2 *)(unaff_r6 + 5);
        return;
      }
    }
  }
  else {
    iVar1 = FUN_0c73f5c4(unaff_r4 + 100,0,6);
    if (iVar1 != 0) {
      *(uint *)(unaff_r4 + 0x8c) = *(uint *)(unaff_r4 + 0x8c) & 0xffffffdf;
      FUN_0c737c54();
      return;
    }
  }
  return;
}


