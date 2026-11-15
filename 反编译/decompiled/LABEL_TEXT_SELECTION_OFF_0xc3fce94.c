/* LABEL_TEXT_SELECTION_OFF @ 0xc3fce94 */

void LABEL_TEXT_SELECTION_OFF(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int iStack00000030;
  
  *unaff_r6 = param_3;
  unaff_r6[1] = (int)unaff_r6;
  unaff_r6[2] = unaff_r7;
  uVar1 = (undefined1)unaff_r4;
  *(undefined1 *)(param_4 + 8) = uVar1;
  *unaff_r6 = param_4;
  unaff_r6[1] = unaff_r4;
  unaff_r6[2] = (int)unaff_r6;
  unaff_r6[3] = unaff_r7;
  *unaff_r6 = param_3;
  unaff_r6[1] = unaff_r4;
  unaff_r6[2] = (int)unaff_r6;
  unaff_r6[3] = unaff_r7;
  *(undefined1 *)(param_3 + 5) = uVar1;
  *(undefined1 *)(param_4 + 6) = uVar1;
  *(undefined1 *)(unaff_r5 + 9) = 0x10;
  iStack00000030 = param_4;
  func_0x0c130d74(6,uRam0c3fcee0,uRam0c3fcedc,uRam0c3fced8);
  if (*piRam0c3fcee4 != 0) {
    return;
  }
  func_0x0c3fc794();
  return;
}

