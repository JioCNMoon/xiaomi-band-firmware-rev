// FUN_0c586114 @ 0xc586114  (thumb)

void FUN_0c586114(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int iVar3;
  
code_r0x0c586114:
  iVar2 = 0;
  do {
    *(int *)(unaff_r7 + 0x50) = unaff_r8;
    *(int *)(unaff_r7 + 0x58) = unaff_r8 + 0x14;
    iVar3 = param_2 + iVar2 * 0xc;
    *(int *)(unaff_r7 + 0x54) = *(int *)(param_2 + iVar2 * 0xc) + unaff_r5;
    iVar1 = *(int *)(iVar3 + 4) + unaff_r5;
    *(int *)(unaff_r7 + 0x5c) = iVar1 + -1;
    if (*(int *)(iVar3 + 4) < *(int *)(param_2 + iVar2 * 0xc)) {
LAB_0c58612e:
      if (*(int *)(unaff_r6 + 0xc) <= iVar2 + 1) break;
    }
    else {
      if (*(byte *)(iVar3 + 8) < 3) {
        func_0x0c4c8350();
        goto LAB_0c58612e;
      }
      if (*(byte *)(iVar3 + 8) != 3) goto LAB_0c58612e;
      *(int *)(unaff_r7 + 0x5c) = iVar1 + -2;
      func_0x0c4c8350();
      if (*(int *)(unaff_r6 + 0xc) <= iVar2 + 1) break;
    }
    iVar2 = iVar2 + 1;
    param_2 = *(int *)(unaff_r9 + -0xc);
  } while( true );
  do {
    iVar2 = unaff_r6;
    unaff_r6 = iVar2 + 0x14;
    unaff_r8 = unaff_r8 + *(int *)(unaff_r7 + 0x10);
    iVar1 = unaff_r9 + 0x14;
    if (unaff_r6 == *(int *)(unaff_r7 + 0xc)) {
      return;
    }
    param_2 = *(int *)(unaff_r9 + 8);
    unaff_r9 = iVar1;
  } while ((param_2 == 0) || (*(int *)(iVar2 + 0x20) < 1));
  goto code_r0x0c586114;
}


