// FUN_0c43217c @ 0xc43217c  (thumb)

void FUN_0c43217c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_2 == 0) {
    param_2 = 1;
    iVar4 = 1;
    iVar3 = 2000;
  }
  else {
    iVar4 = 1;
    iVar3 = 2000;
    do {
      while( true ) {
        iVar1 = FUN_0c42fd10(iVar3);
        iVar2 = *(int *)(iVar1 * 0x34 + 0x200cf924);
        if (param_2 < iVar2) break;
        param_2 = param_2 - iVar2;
        iVar3 = iVar3 + 1;
LAB_0c4321b6:
        if (param_2 == 0) goto LAB_0c4321bc;
      }
      iVar1 = *(int *)((iVar1 * 0xd + iVar4) * 4 + 0x200cf924);
      if (param_2 < iVar1) {
        param_2 = param_2 + 1;
        goto LAB_0c4321e4;
      }
      iVar4 = iVar4 + 1;
      param_2 = param_2 - iVar1;
      if (iVar4 != 0xd) goto LAB_0c4321b6;
      iVar4 = 1;
      iVar3 = iVar3 + 1;
    } while (param_2 != 0);
LAB_0c4321bc:
    param_2 = 1;
  }
LAB_0c4321e4:
  FUN_0c431378(&uStack_30,iVar3,iVar4,param_2);
  iVar1 = FUN_0c4314f8(uStack_30,uStack_2c,uStack_28,uStack_24);
  iVar2 = dfx_uploader_upload_done_cleanup_work(iVar3,iVar4,param_2);
  if ((iRam2010f064 - 1U < 2) || (iRam2010f064 == 0x1c)) {
    iVar3 = update_debug_upload_timer(iVar3,iVar4,param_2);
    if ((iVar1 == 0 && iVar2 == 0) && iVar3 == 0) {
      uRam2010f074 = 1;
      return;
    }
  }
  else if (iVar1 == 0 && iVar2 == 0) {
    uRam2010f074 = 1;
    return;
  }
  uRam2010f074 = 2;
  return;
}


