// FUN_0c110e98 @ 0xc110e98  (thumb)

void FUN_0c110e98(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  
  while( true ) {
    for (iVar1 = *(int *)(unaff_r6 + 8); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    }
    FUN_0c480378(*(undefined4 *)(unaff_r6 + 0xc));
    if (unaff_r4 == 0) break;
    FUN_0c476708(*(undefined4 *)(unaff_r6 + 0xc));
    if (*(int *)(unaff_r6 + 8) == 0) {
      unaff_r4 = 0;
    }
    else {
      unaff_r4 = 1;
      *(undefined4 *)(unaff_r6 + 8) = *(undefined4 *)(*(int *)(unaff_r6 + 8) + 4);
      FUN_0c07bbb2();
    }
  }
  FUN_0c110ddc(unaff_r6 + 0xc);
  FUN_0c07bbb2(*unaff_r5);
  *unaff_r5 = 0;
  return;
}


