// FUN_0c110e9c @ 0xc110e9c  (thumb)

void FUN_0c110e9c(void)

{
  int iVar1;
  int in_r3;
  uint unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  
  while( true ) {
    for (; in_r3 != 0; in_r3 = *(int *)(in_r3 + 4)) {
    }
    FUN_0c480378(*(undefined4 *)(unaff_r6 + 0xc));
    if (unaff_r4 == 0) break;
    FUN_0c476708(*(undefined4 *)(unaff_r6 + 0xc));
    iVar1 = *(int *)(unaff_r6 + 8);
    if (iVar1 != 0) {
      *(undefined4 *)(unaff_r6 + 8) = *(undefined4 *)(iVar1 + 4);
      FUN_0c07bbb2();
    }
    unaff_r4 = (uint)(iVar1 != 0);
    in_r3 = *(int *)(unaff_r6 + 8);
  }
  FUN_0c110ddc(unaff_r6 + 0xc);
  FUN_0c07bbb2(*unaff_r5);
  *unaff_r5 = 0;
  return;
}


