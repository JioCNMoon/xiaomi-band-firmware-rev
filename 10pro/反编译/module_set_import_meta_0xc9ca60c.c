// module_set_import_meta @ 0xc9ca60c  (thumb)

void module_set_import_meta(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 100);
  if (iVar1 != 0) {
    func_0x0ca01218(iVar1);
    FUN_0c404c74(iVar1);
  }
  if (*(int *)(param_2 + 0x84) != 0) {
    aod_alarm_cb();
    *(undefined4 *)(param_2 + 0x84) = 0;
  }
  return;
}


