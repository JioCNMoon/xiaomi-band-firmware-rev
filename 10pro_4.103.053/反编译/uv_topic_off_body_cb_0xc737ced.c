// uv_topic_off_body_cb @ 0xc737ced  (thumb)

/* WARNING: Possible PIC construction at 0x0c737d18: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c737d28: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c737d1c) */
/* WARNING: Removing unreachable block (ram,0x0c737d2c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void uv_topic_off_body_cb(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x20))(iVar1,0x13);
    iVar1 = *(int *)(param_1 + 0x30);
    (**(code **)(iVar1 + 0x20))(iVar1,0x14);
    func_0x0c732644(*(undefined4 *)(param_1 + 0x30),(int *)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0c5973e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c5973ec)(param_1 + 0x3c);
  return;
}


