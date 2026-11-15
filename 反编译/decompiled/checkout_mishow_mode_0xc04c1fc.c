/* checkout_mishow_mode @ 0xc04c1fc */

int checkout_mishow_mode(int param_1)

{
  int iVar1;
  int unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr6;
  undefined4 in_cr13;
  
  coprocessor_function2(0,0xb,7,in_cr6,in_cr13,in_cr0);
  if (param_1 != 0) {
    iVar1 = func_0x0c04cf78();
    *(int *)(unaff_r4 + 0x10) = iVar1;
    if (iVar1 != 0) {
      iVar1 = func_0x0c04cf78();
      *(int *)(unaff_r4 + 0x14) = iVar1;
      if (iVar1 != 0) {
        iVar1 = func_0x0c04cf78();
        *(int *)(unaff_r4 + 0x18) = iVar1;
        if (iVar1 != 0) {
          iVar1 = func_0x0c04cf78();
          *(int *)(unaff_r4 + 0x1c) = iVar1;
          if (iVar1 != 0) {
            iVar1 = func_0x0c04cf78();
            *(int *)(unaff_r4 + 0x20) = iVar1;
            if (iVar1 != 0) {
              return unaff_r4;
            }
          }
        }
      }
    }
  }
  func_0x0c04c14c();
  return 0;
}

