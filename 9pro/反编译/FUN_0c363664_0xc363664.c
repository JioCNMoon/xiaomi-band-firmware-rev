// FUN_0c363664 @ 0xc363664  (thumb)

int FUN_0c363664(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_r5;
  
  FUN_0c35baf8();
  iVar1 = FUN_0c15235c(*(undefined4 *)(*(int *)(unaff_r5 + 0x128) + 0x14));
  FUN_0c35baf8(*(undefined4 *)(*(int *)(unaff_r5 + 0x128) + 0x14));
  piVar3 = *(int **)(unaff_r5 + 0x138);
  do {
    if (*(int **)(unaff_r5 + 0x13c) == piVar3) {
      return 0;
    }
    iVar2 = *piVar3;
    piVar3 = piVar3 + 1;
  } while (iVar2 != iVar1);
  return iVar1;
}


