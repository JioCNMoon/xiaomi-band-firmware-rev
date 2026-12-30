// FUN_0c04b53c @ 0xc04b53c  (thumb)

void FUN_0c04b53c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = *(int *)(iRam200b45b4 + 0x244);
  piVar2 = (int *)(iRam200b45b4 + 0x244);
  do {
    if (iVar3 <= iVar4) {
LAB_0c04b552:
      if (*(int *)(iRam200b45b4 + 0x244) == 0) {
        *(undefined4 *)(iRam200b45b0 + 0x166c) = 0;
      }
      return;
    }
    piVar2 = piVar2 + 1;
    if (*piVar2 == param_1) {
      if (iVar3 + -1 != iVar4) {
        iVar1 = (iVar4 + 0x92) * 4;
        func_0x0c434b28(iVar1 + iRam200b45b4,iVar1 + 4 + iRam200b45b4,(iVar3 - iVar4) + -1,iVar4,
                        param_4);
      }
      *(int *)(iRam200b45b4 + 0x244) = *(int *)(iRam200b45b4 + 0x244) + -1;
      goto LAB_0c04b552;
    }
    iVar4 = iVar4 + 1;
  } while( true );
}


