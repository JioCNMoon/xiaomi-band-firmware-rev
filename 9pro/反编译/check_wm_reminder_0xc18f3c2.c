// check_wm_reminder @ 0xc18f3c2  (thumb)

undefined4 check_wm_reminder(int *param_1,int param_2)

{
  undefined4 extraout_r1;
  int *piVar1;
  
  if ((*(byte *)(param_1 + 0x156) & 0xfd) != 5) {
    piVar1 = param_1 + 1;
    *(undefined1 *)((int)param_1 + 0x559) = *(undefined1 *)(param_2 + 0x11);
    *(undefined1 *)((int)param_1 + 0x55a) = *(undefined1 *)(param_2 + 0x12);
    FUN_0c189714(piVar1);
    FUN_0c18aaa4(piVar1,extraout_r1,param_1[0x152],param_1[0x153],0);
    (**(code **)(*param_1 + 0x34))(param_1,param_2);
    FUN_0c189714(piVar1);
    *(undefined1 *)(param_1 + 0x156) = 2;
  }
  return 1;
}


