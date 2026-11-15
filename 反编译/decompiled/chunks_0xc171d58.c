/* chunks @ 0xc171d58 */

undefined4 chunks(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  undefined4 in_stack_00000004;
  int in_stack_00000010;
  
  while( true ) {
    in_stack_00000010 = in_stack_00000010 + unaff_r9;
    unaff_r8 = unaff_r8 + unaff_r9;
    if (unaff_r7 == unaff_r5) break;
    if (unaff_r6 < unaff_r8 + 16000U) {
      unaff_r9 = unaff_r6 - unaff_r8;
    }
    else {
      unaff_r9 = 16000;
    }
    in_stack_00000004._2_2_ = (undefined2)(unaff_r9 >> 2);
    unaff_r5 = unaff_r5 + 1;
    func_0x0c16dffc(unaff_r10,&stack0x00000004);
    unaff_r10 = unaff_r10 + 0x10;
  }
  iVar2 = func_0x0c16e41c(uRam0c171d98,&stack0x00000004);
  if (iVar2 == 0) {
    *puRam0c171da0 = unaff_r4;
    *puRam0c171da4 = 1;
    uVar1 = 0;
  }
  else {
    func_0x0c4c8414(0xa90,uRam0c171d9c);
    uVar1 = 4;
  }
  return uVar1;
}

