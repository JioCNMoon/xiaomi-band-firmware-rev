// updata_info_time @ 0xc626bd8  (FUN_0c3a2658)

/* WARNING: Heritage AFTER dead removal. Example FUN_0c12b240: s1 : 0x0c626c0c */
/* WARNING: Restarted to FUN_0c44e4a8 deadcode elimination for FUN_0c7a3fd0: register */

undefined4 updata_info_time(undefined4 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  
  func_0x0c60c344(param_2,1);
  uVar1 = func_0x0c60c38c(0,param_2,2);
  uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
  func_0x0c681230(param_1,uVar2,(int)uVar1,uVar2);
  func_0x0c609da0(param_2);
  return 1;
}


