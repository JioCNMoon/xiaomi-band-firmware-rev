/* Q48m @ 0xc082f94 */

/* WARNING: Instruction at (ram,0x0c082f96) overlaps instruction at (ram,0x0c082f94)
    */

void Q48m(int *param_1,int param_2,int param_3)

{
  int *unaff_r4;
  int *unaff_r5;
  int iVar1;
  int unaff_r9;
  undefined4 in_cr15;
  
  coprocessor_loadlong(5,in_cr15,param_2 + 0x10);
  *(char *)(param_3 + 2) = (char)param_1;
  do {
    func_0x0c0a832c(param_1);
    func_0x0c0adb38(unaff_r4);
    unaff_r4 = unaff_r5;
    while( true ) {
      if (unaff_r4 == (int *)0x0) {
        func_0x0c0adb38();
        *(undefined4 *)(unaff_r9 + 0x220) = 0;
        func_0x0c0a832c(unaff_r9 + 0x120);
        func_0x0c0adb38();
        return;
      }
      unaff_r5 = (int *)func_0x0c0a9e8c();
      func_0x0c0a9d3c();
      iVar1 = *unaff_r4;
      if (iVar1 != 0) break;
      func_0x0c0a832c(unaff_r4 + 0x48);
      func_0x0c0adb38(unaff_r4);
      unaff_r4 = unaff_r5;
    }
    func_0x0c0a832c(iVar1 + 4);
    func_0x0c0a832c(iVar1 + 0x14);
    func_0x0c0adb38(iVar1);
    param_1 = unaff_r4 + 0x48;
  } while( true );
}

