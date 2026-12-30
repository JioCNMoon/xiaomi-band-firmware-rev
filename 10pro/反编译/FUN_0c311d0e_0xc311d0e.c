// FUN_0c311d0e @ 0xc311d0e  (thumb)

int FUN_0c311d0e(void)

{
  undefined4 *puVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r6;
  undefined4 unaff_r8;
  char in_NG;
  
  if (in_NG == '\0') {
    puVar1 = (undefined4 *)FUN_0c689664(0xc);
    iVar2 = *(int *)(unaff_r6 + 0x24);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = *(undefined4 *)(iVar2 + 4);
      puVar1[2] = unaff_r8;
      *puVar1 = 0x2cd007a0;
    }
    *(undefined4 **)(iVar2 + 4) = puVar1;
    *(undefined4 *)(unaff_r6 + 0x24) = *(undefined4 *)(*(int *)(unaff_r6 + 0x24) + 4);
  }
  *(int *)(unaff_r6 + 0x18) = *(int *)(unaff_r6 + 0x18) + -1;
  return unaff_r4 + 1;
}


