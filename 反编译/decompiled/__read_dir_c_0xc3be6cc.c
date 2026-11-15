/* __read_dir_c @ 0xc3be6cc */

undefined4 __read_dir_c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int unaff_r5;
  int unaff_r7;
  
  uVar1 = *(undefined4 *)(unaff_r7 + 0x48);
  *(int *)(unaff_r5 + 0x110) = param_3 - param_4;
  *(undefined4 *)(unaff_r5 + 0x108) = uVar1;
  func_0x0c361088();
  func_0x0c2297f4(*(undefined4 *)(unaff_r5 + 0x28),unaff_r7 + 0x10,*(undefined2 *)(iRam0c3be718 + 4)
                 );
  return 0;
}

