// FUN_0c354e50 @ 0xc354e50  (thumb)

int FUN_0c354e50(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *unaff_r6;
  char in_ZR;
  
  if (in_ZR == '\0') {
    *(undefined4 *)(param_1 + 0x10) = *unaff_r6;
    *(undefined4 *)(param_4 + 4) = 0;
    *(undefined4 *)(param_4 + 8) = 0;
    *(undefined4 *)(param_4 + 0xc) = 0;
  }
  trial_restore_last_wf();
  return param_1 + 0x14;
}


