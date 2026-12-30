// FUN_0c2a1f38 @ 0xc2a1f38  (thumb)

void FUN_0c2a1f38(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  
  while( true ) {
    FUN_0c06b0e8(param_1,param_2);
    iVar1 = *(int *)(unaff_r4 + 0x24) + unaff_r6;
    if (*(char *)(iVar1 + 8) != '\0') {
      *(undefined2 *)(unaff_r5 + 0x12) = *(undefined2 *)(iVar1 + 10);
      *(undefined2 *)(unaff_r5 + 0x14) = *(undefined2 *)(*(int *)(unaff_r4 + 0x24) + unaff_r6 + 0xc)
      ;
    }
    iVar1 = *(int *)(unaff_r4 + 0x24) + unaff_r6;
    if (*(char *)(iVar1 + 0xe) != '\0') {
      *(undefined2 *)(unaff_r5 + 0x16) = *(undefined2 *)(iVar1 + 0x10);
      *(undefined2 *)(unaff_r5 + 0x18) =
           *(undefined2 *)(*(int *)(unaff_r4 + 0x24) + unaff_r6 + 0x12);
    }
    unaff_r8 = unaff_r8 + 1;
    if (unaff_r9 <= unaff_r8) break;
    unaff_r6 = unaff_r8 * 0x30;
    FUN_0c06b0e8(6);
    *(undefined2 *)(unaff_r5 + 0x2e) = *(undefined2 *)(*(int *)(unaff_r4 + 0x24) + unaff_r6 + 4);
    FUN_0c4718a8(unaff_r5 + 0x30,*(undefined4 *)(*(int *)(unaff_r4 + 0x24) + unaff_r6),6);
    param_1 = 6;
    param_2 = 0x2c6ce2c0;
    unaff_r5 = unaff_r5 + 0x30;
  }
  FUN_0c29bf34();
  FUN_0c46f4c4();
  return;
}


