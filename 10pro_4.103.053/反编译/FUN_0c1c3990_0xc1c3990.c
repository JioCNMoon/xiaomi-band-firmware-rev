// FUN_0c1c3990 @ 0xc1c3990  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c1c3990(undefined4 param_1)

{
  undefined4 in_cr11;
  undefined4 in_cr12;
  
  FUN_0ca4688c(0x2cbbfedc,param_1);
  FUN_0ca4688c(0x2cbbff04,param_1);
  FUN_0ca46bb8(0x2cbbff14);
  FUN_0ca46bb8(0x2cbbff1c);
  FUN_0ca46bb8(0x2cbbff28);
  FUN_0ca46bb8(0x2cbbff34);
  FUN_0ca46bb8(0x2cbbff40);
  FUN_0ca46bb8(0x2cbbff4c);
  FUN_0ca46bb8(0x2cbbff58);
  FUN_0ca46bb8(0x2cbbff68);
  FUN_0ca46bb8(0x2cbbff74);
  FUN_0ca46bb8(0x2cbbff80);
  FUN_0ca48078(1);
  coprocessor_movefromRt(0xc,6,5,in_cr12,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


