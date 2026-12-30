// FUN_0c689878 @ 0xc689878  (thumb)

void FUN_0c689878(undefined4 param_1,undefined4 param_2,int param_3,undefined1 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int extraout_r1;
  char *pcVar4;
  int *unaff_r5;
  int iStack_14;
  
  if (param_3 != 0) goto LAB_0c689904;
  *param_4 = 1;
  iVar1 = FUN_0c6895c0();
  if (iVar1 != 0) {
    pcVar4 = *(char **)(iVar1 + 4);
    iStack_14 = -1;
    if (*pcVar4 == '*') {
      pcVar4 = pcVar4 + 1;
    }
    uVar2 = FUN_0c68fe08(pcVar4,0,0,&iStack_14);
    FUN_0c12b54c(0x2cc1e9d0,1,0x30,*(undefined4 *)(iRam200c85e0 + 0xc));
    if (iStack_14 == 0) goto LAB_0c6898e4;
    FUN_0c12b954(pcVar4,*(undefined4 *)(iRam200c85e0 + 0xc));
    do {
      FUN_0c12b54c(0x2cc9a11c,1,2,*(undefined4 *)(iRam200c85e0 + 0xc));
      if (iStack_14 == 0) {
        aod_alarm_cb(uVar2);
      }
      FUN_0c689550();
LAB_0c6898e4:
      FUN_0c12b954(uVar2,*(undefined4 *)(iRam200c85e0 + 0xc));
    } while( true );
  }
  FUN_0c12b54c(0x2cc1ea04,1,0x2d,*(undefined4 *)(iRam200c85e0 + 0xc));
  do {
    while( true ) {
      heapcheck();
LAB_0c689904:
      FUN_0c12b54c(0x2cc1e9b0,1,0x1d,*(undefined4 *)(iRam200c85e0 + 0xc));
      heapcheck();
      if (extraout_r1 != 1) break;
      piVar3 = (int *)FUN_0c688d54();
      uVar2 = (**(code **)(*piVar3 + 8))();
      FUN_0c12b54c(0x2cc1ea34,1,0xb,*(undefined4 *)(*unaff_r5 + 0xc));
      FUN_0c12b954(uVar2,*(undefined4 *)(*unaff_r5 + 0xc));
      FUN_0c12b8a4(10,*(undefined4 *)(*unaff_r5 + 0xc));
      btdrv_function_patch_init_common();
    }
    FUN_0c688d54();
    btdrv_function_patch_init_common();
  } while( true );
}


