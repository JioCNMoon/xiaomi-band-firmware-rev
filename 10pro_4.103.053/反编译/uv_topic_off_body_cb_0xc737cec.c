// uv_topic_off_body_cb @ 0xc737cec  (thumb)

/* WARNING: Possible PIC construction at 0x0c737d18: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c737d28: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c737d1c) */
/* WARNING: Removing unreachable block (ram,0x0c737d2c) */

void uv_topic_off_body_cb(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x20))(iVar1,0x13);
    iVar1 = *(int *)(param_1 + 0x30);
    (**(code **)(iVar1 + 0x20))(iVar1,0x14);
    FUN_0c732644(*(undefined4 *)(param_1 + 0x30),(int *)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  (*(code *)0x1c0654a9)(param_1 + 0x3c);
  return;
}


