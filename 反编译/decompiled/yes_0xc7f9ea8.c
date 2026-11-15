/* yes @ 0xc7f9ea8 */

void yes(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  int *unaff_r6;
  
  if ((int)(param_4 << 0x1f) < 0) {
    param_4 = unaff_r6[0x14];
  }
  else {
    param_4 = param_4 >> 1;
  }
  if ((param_1 + 0x4cU != param_4) ||
     (iVar2 = func_0x0c15dae0(unaff_r6 + 0x13,0,0xffffffff), iVar2 != 0)) {
    func_0x0c15d9c8(unaff_r6 + 0x13);
    if (*(code **)(*unaff_r6 + 0x44) == pcRam0c7f9ef4) {
      if (unaff_r6[0xf] != 0) {
        func_0x0c7ef440();
        if (((int *)unaff_r6[0xf] != (int *)0x0) &&
           (iVar2 = (**(code **)(*(int *)unaff_r6[0xf] + 8))(), iVar2 != 0)) {
          bVar1 = *(byte *)(unaff_r6 + 0xc);
          if (bVar1 == 4) {
            *(undefined1 *)(unaff_r6 + 0xc) = 2;
          }
          else {
            if (bVar1 == 0) {
              *(undefined1 *)(unaff_r6 + 0xc) = 2;
              goto code_r0x0c7f9e26;
            }
            if ((bVar1 & 0xfb) == 1) goto code_r0x0c7f9e26;
          }
          func_0x0c7f93fc();
        }
      }
    }
    else {
      (**(code **)(*unaff_r6 + 0x44))();
    }
  }
code_r0x0c7f9e26:
  func_0x0c7ff178();
  return;
}

