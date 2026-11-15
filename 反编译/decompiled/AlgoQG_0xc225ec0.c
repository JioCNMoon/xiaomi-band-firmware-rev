/* AlgoQG @ 0xc225ec0 */

int AlgoQG(int param_1)

{
  int iVar1;
  int unaff_r4;
  undefined1 unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  
  *unaff_r6 = param_1;
  if (param_1 == 0) {
    iVar1 = -0xc;
  }
  else {
    iVar1 = func_0x0c2dc470(*unaff_r7,param_1,unaff_r7 + 1);
    *(undefined1 *)(*unaff_r6 + unaff_r7[1]) = unaff_r5;
    if (iVar1 == 0) {
      if (*unaff_r9 < unaff_r10) {
        *unaff_r9 = unaff_r10 + -1;
        func_0x0c2dc398(*unaff_r8,*unaff_r7);
        return unaff_r4;
      }
      iVar1 = -0x16;
    }
  }
  func_0x0c13904c(*unaff_r6);
  if (*unaff_r8 != 0) {
    func_0x0c2dc398(*unaff_r8,*unaff_r7);
  }
  return iVar1;
}

