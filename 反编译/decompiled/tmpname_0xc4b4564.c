/* tmpname @ 0xc4b4564 */

/* WARNING: Control flow encountered bad instruction data */

void tmpname(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  
  *(int *)(param_3 + 0x1c) = param_1;
  if (param_1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (param_1 != 0) {
    func_0x0c4c8144();
    return;
  }
  uVar1 = func_0x0c4c7f24(uRam0c4b45b4,uRam0c4b45b0,0);
  *unaff_r4 = uVar1;
  func_0x0c4c7a7c(uVar1,1);
  return;
}

