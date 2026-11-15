/* refresh_timer_cb @ 0xc69e808 */

/* WARNING: Possible PIC construction at 0x0c69e832: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c69ff62: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c69ff7a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c69ff66) */
/* WARNING: Removing unreachable block (ram,0x0c69e836) */
/* WARNING: Removing unreachable block (ram,0x0c69ff3c) */
/* WARNING: Removing unreachable block (ram,0x0c69ff58) */
/* WARNING: Removing unreachable block (ram,0x0c69ff42) */
/* WARNING: Removing unreachable block (ram,0x0c69ff7e) */

void refresh_timer_cb(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r4;
  
  param_1[4] = param_4;
  param_1[5] = param_4;
  param_1[6] = param_4;
  param_1[7] = param_4;
  func_0x0c695228(*param_1);
  func_0x0c695228(*(undefined4 *)(unaff_r4 + 4));
  func_0x0c695228(*(undefined4 *)(unaff_r4 + 8));
  func_0x0c695228(*(undefined4 *)(unaff_r4 + 0xc));
  func_0x0c4c89d4(unaff_r4 + 0x20,0,800);
  return;
}

