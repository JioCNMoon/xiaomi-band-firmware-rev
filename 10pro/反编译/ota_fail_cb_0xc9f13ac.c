// ota_fail_cb @ 0xc9f13ac  (thumb)

undefined4 ota_fail_cb(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0c60c160(param_1,1,0x2ccbafcc,param_4,param_4);
  if ((int)(uint)(*piVar1 == 0) <= piVar1[1]) {
    reminder_page_ota_force_start(param_1);
  }
  return 0;
}


