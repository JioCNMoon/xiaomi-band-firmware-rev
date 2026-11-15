/* pdata @ 0xc2d316c */

int pdata(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r8;
  int unaff_r10;
  int in_r12;
  int iVar1;
  undefined1 in_lr;
  char in_ZR;
  
  while ((in_ZR == '\0' && (*(undefined1 *)(in_r12 + 5) = in_lr, in_r12 != param_3))) {
    *(undefined1 *)(in_r12 + 6) = in_lr;
    iVar1 = in_r12 + 4;
    if ((iVar1 == param_2) || (*(undefined1 *)(in_r12 + 7) = in_lr, iVar1 == unaff_r5)) break;
    in_ZR = iVar1 == param_4;
    *(undefined1 *)(in_r12 + 8) = in_lr;
    in_r12 = iVar1;
  }
  iVar1 = (**(code **)(unaff_r10 + 0x10))();
  if (iVar1 != 0) {
    func_0x0c2d1fe8();
    unaff_r4 = 0;
  }
  *unaff_r8 = unaff_r4;
  return iVar1;
}

