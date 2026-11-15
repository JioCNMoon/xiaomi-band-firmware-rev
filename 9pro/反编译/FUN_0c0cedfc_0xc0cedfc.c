//  @ 0xc0cedfc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c0cedfc(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = func_0x0c03acec();
  func_0x0c06b0e8(6,0x2c6391d1,0x2c74f275,uVar1);
  if ((param_1 != (undefined4 *)0x0) && ((code *)*param_1 != (code *)0x0)) {
    (*(code *)*param_1)(param_1[1]);
    func_0x0c070790(param_1);
  }
  uVar1 = func_0x0c03acec();
  func_0x0c06b0e8(6,0x2c6391f2,0x2c74f275,uVar1);
  func_0x0c064bbc(0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


