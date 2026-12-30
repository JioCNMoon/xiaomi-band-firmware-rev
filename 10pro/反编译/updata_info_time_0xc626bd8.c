// updata_info_time @ 0xc626bd8  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c626c0c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 updata_info_time(undefined4 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  
  FUN_0c60c344(param_2,1);
  uVar1 = FUN_0c60c38c(0,param_2,2);
  uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
  FUN_0c681230(param_1,uVar2,(int)uVar1,uVar2);
  FUN_0c609da0(param_2);
  return 1;
}


