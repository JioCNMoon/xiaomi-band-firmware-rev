// FUN_0c70f1bc @ 0xc70f1bc  (thumb)

undefined4 FUN_0c70f1bc(undefined1 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  uint unaff_r5;
  code *unaff_r6;
  
  (&stack0x00000004)[param_4] = param_1;
  if (unaff_r6 == (code *)0x0) {
LAB_0c70f11a:
    *(uint *)(unaff_r4 + 0xc) = unaff_r5 + 9;
    return 1;
  }
  if ((unaff_r5 < 0xfffffff7) && (unaff_r5 + 9 <= *(uint *)(unaff_r4 + 8))) {
    iVar1 = (*unaff_r6)();
    if (iVar1 != 0) {
      unaff_r5 = *(uint *)(unaff_r4 + 0xc);
      goto LAB_0c70f11a;
    }
    iVar1 = *(int *)(unaff_r4 + 0x10);
    if (iVar1 == 0) {
      iVar1 = 0x2cc205e4;
    }
  }
  else {
    iVar1 = *(int *)(unaff_r4 + 0x10);
    if (iVar1 == 0) {
      iVar1 = 0x2cc20790;
    }
  }
  *(int *)(unaff_r4 + 0x10) = iVar1;
  return 0;
}


