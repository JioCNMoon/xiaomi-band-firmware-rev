/* uorb_unit_test @ 0xc70f1d4 */

undefined4 uorb_unit_test(undefined4 param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  uint unaff_r5;
  code *unaff_r6;
  undefined1 uStack00000005;
  
  uStack00000005 = param_3;
  (&stack0x00000004)[param_4] = (char)param_4;
  if (unaff_r6 == (code *)0x0) {
code_r0x0c70f16e:
    *(uint *)(unaff_r4 + 0xc) = unaff_r5 + 2;
    return 1;
  }
  if ((unaff_r5 < 0xfffffffe) && (unaff_r5 + 2 <= *(uint *)(unaff_r4 + 8))) {
    iVar1 = (*unaff_r6)();
    if (iVar1 != 0) {
      unaff_r5 = *(uint *)(unaff_r4 + 0xc);
      goto code_r0x0c70f16e;
    }
    iVar1 = *(int *)(unaff_r4 + 0x10);
    if (iVar1 == 0) {
      iVar1 = iRam0c70f224;
    }
  }
  else {
    iVar1 = *(int *)(unaff_r4 + 0x10);
    if (*(int *)(unaff_r4 + 0x10) == 0) {
      iVar1 = iRam0c70f220;
    }
  }
  *(int *)(unaff_r4 + 0x10) = iVar1;
  return 0;
}

