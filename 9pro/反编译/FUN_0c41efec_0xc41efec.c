// FUN_0c41efec @ 0xc41efec  (thumb)

void FUN_0c41efec(void)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_r6;
  undefined4 *puVar3;
  int unaff_r7;
  
  FUN_0c470fee(unaff_r7 + 4);
  puVar2 = *(undefined4 **)(unaff_r7 + 0xc);
  puVar3 = (undefined4 *)(unaff_r6 + (int)puVar2);
  for (; puVar2 != puVar3; puVar2 = puVar2 + 4) {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
    }
  }
  *(undefined4 **)(unaff_r7 + 0xc) = puVar2;
  FUN_0c187582();
  while (*(int *)(unaff_r7 + 8) != *(int *)(unaff_r7 + 0xc)) {
    *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + -0x10;
  }
  iVar1 = *(int *)(unaff_r7 + 4);
  if (iVar1 != 0) {
    FUN_0c4908d4(iVar1,*(int *)(unaff_r7 + 0x10) - iVar1);
  }
  return;
}


