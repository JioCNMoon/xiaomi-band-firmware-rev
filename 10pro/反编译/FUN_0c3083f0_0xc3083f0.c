// FUN_0c3083f0 @ 0xc3083f0  (thumb)

void FUN_0c3083f0(void)

{
  int iVar1;
  int iVar2;
  int in_r3;
  int iVar3;
  undefined4 *unaff_r6;
  int unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  
  iVar3 = 0;
  while( true ) {
    iVar1 = (**(code **)(**(int **)(unaff_r8 + 0xc) + 0x14))
                      (*(int **)(unaff_r8 + 0xc),*(undefined1 *)(in_r3 + iVar3));
    iVar2 = (**(code **)(**(int **)(unaff_r8 + 0xc) + 0x14))
                      (*(int **)(unaff_r8 + 0xc),*(undefined1 *)(unaff_r6[2] + iVar3));
    iVar3 = iVar3 + 1;
    if (iVar2 != iVar1) {
      *unaff_r6 = 0xfffffc1f;
      unaff_r6[10] = 0;
      return;
    }
    if (unaff_r9 == iVar3) break;
    in_r3 = *unaff_r10;
  }
  *unaff_r6 = 0xfffffc1e;
  unaff_r6[2] = unaff_r6[2] + unaff_r9;
  unaff_r6[10] = *(undefined4 *)(unaff_r8 + 4);
  return;
}


