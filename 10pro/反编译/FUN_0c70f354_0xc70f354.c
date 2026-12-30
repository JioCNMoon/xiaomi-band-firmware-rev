// FUN_0c70f354 @ 0xc70f354  (thumb)

undefined4 FUN_0c70f354(undefined4 param_1,undefined1 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  uint unaff_r5;
  code *unaff_r6;
  uint unaff_r7;
  
  (&stack0x00000004)[param_4] = param_2;
  if (unaff_r6 == (code *)0x0) {
LAB_0c70f2d8:
    *(uint *)(unaff_r4 + 0xc) = unaff_r5 + unaff_r7;
    return 1;
  }
  if ((CARRY4(unaff_r5,unaff_r7)) || (*(uint *)(unaff_r4 + 8) < unaff_r5 + unaff_r7)) {
    iVar1 = *(int *)(unaff_r4 + 0x10);
    if (iVar1 == 0) {
      iVar1 = 0x2cc20790;
    }
  }
  else {
    iVar1 = (*unaff_r6)();
    if (iVar1 != 0) {
      unaff_r5 = *(uint *)(unaff_r4 + 0xc);
      goto LAB_0c70f2d8;
    }
    iVar1 = *(int *)(unaff_r4 + 0x10);
    if (iVar1 == 0) {
      iVar1 = 0x2cc205e4;
    }
  }
  *(int *)(unaff_r4 + 0x10) = iVar1;
  return 0;
}


