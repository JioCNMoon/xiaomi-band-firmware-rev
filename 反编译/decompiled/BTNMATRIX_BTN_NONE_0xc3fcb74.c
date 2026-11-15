/* BTNMATRIX_BTN_NONE @ 0xc3fcb74 */

void BTNMATRIX_BTN_NONE(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_r7;
  int iVar4;
  undefined4 in_cr12;
  int iStack000001e0;
  
  iVar2 = *(int *)(param_3 + 0x50);
  *(char *)(unaff_r7 + 2) = (char)iVar2;
  coprocessor_movefromRt(0,0,in_cr12);
  piVar3 = (int *)coprocessor_movefromRt2(0,0,in_cr12);
  iVar1 = coprocessor_movefromRt(0,0,in_cr12);
  iVar4 = coprocessor_movefromRt2(0,0,in_cr12);
  *piVar3 = iVar2;
  piVar3[1] = (int)piVar3;
  piVar3[2] = iVar4;
  *piVar3 = iVar1;
  piVar3[1] = param_4;
  piVar3[2] = iVar2;
  piVar3[3] = (int)piVar3;
  piVar3[4] = iVar4;
  *(undefined1 *)(iVar2 + 3) = 0x10;
  iStack000001e0 = param_3;
  iVar1 = func_0x0c3fe5a0();
  if ((iVar1 == 1) && (iVar1 = func_0x0c984a14(), iVar1 == 0)) {
    func_0x0c3fc814(uRam0c3fcbc0);
    func_0x0c4c89d4(uRam0c3fcbc0,0,0xff);
    return;
  }
  return;
}

