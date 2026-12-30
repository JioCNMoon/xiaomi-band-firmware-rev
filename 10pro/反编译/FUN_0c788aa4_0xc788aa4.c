// FUN_0c788aa4 @ 0xc788aa4  (thumb)

int FUN_0c788aa4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  if (iRam2013c4ec == 0xff) {
    iRam2013c4ec = 1;
  }
  else {
    iRam2013c4ec = iRam2013c4ec + 1;
  }
  iVar4 = iRam2013c4f0;
  if (iRam2013c4f0 == 0) {
    iRam2013c4f0 = async_complete_screen_state_change(1,0x1858,param_3,iRam2013c4ec,param_4);
    if (iRam2013c4f0 == 0) {
      return 0;
    }
    appendChild(iRam2013c4f0 + 0x1810);
    iVar4 = FUN_0c788a30();
    if (iVar4 == 0) {
      return 0;
    }
  }
  iVar5 = 0xff;
  iVar4 = iVar4 + 0x1810;
  do {
    _wearinput_lyra_service_offline(iVar4);
    iVar1 = iRam2013c4ec;
    iVar2 = iRam2013c4f0;
    if (iRam2013c4f0 == 0) {
      iRam2013c4f0 = async_complete_screen_state_change(1,0x1858);
      if (iRam2013c4f0 == 0) {
LAB_0c788b34:
        AlgoHIGHLVL(iVar4);
        return iRam2013c4ec;
      }
      appendChild(iRam2013c4f0 + 0x1810);
      iVar2 = FUN_0c788a30();
      if (iVar2 == 0) goto LAB_0c788b34;
    }
    piVar3 = *(int **)(iVar2 + (((uint)(iVar1 * 0x61c88647) >> 0x18) + 0x100) * 8);
    while( true ) {
      if (piVar3 == (int *)0x0) goto LAB_0c788b34;
      if (iVar1 == piVar3[2]) break;
      piVar3 = (int *)*piVar3;
    }
    AlgoHIGHLVL(iVar4);
    if (iRam2013c4ec == 0xff) {
      iVar5 = iVar5 + -1;
      iRam2013c4ec = 1;
      if (iVar5 == 0) {
        iRam2013c4ec = 1;
        return 0;
      }
    }
    else {
      iRam2013c4ec = iRam2013c4ec + 1;
      iVar5 = iVar5 + -1;
      if (iVar5 == 0) {
        return 0;
      }
    }
  } while( true );
}


