/* execute @ 0xc4b448c */

/* WARNING: Control flow encountered bad instruction data */

void execute(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  
  *(undefined4 **)(param_4 + 0x24) = unaff_r4;
  if (param_1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (param_1 != 0) {
    func_0x0c4c8144();
    return;
  }
  uVar1 = func_0x0c4c7f24(uRam0c4b44dc,50000,0);
  *unaff_r4 = uVar1;
  func_0x0c4c7a7c(uVar1,1);
  return;
}

