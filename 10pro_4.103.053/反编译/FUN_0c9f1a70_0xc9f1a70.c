// FUN_0c9f1a70 @ 0xc9f1a70  (thumb)

undefined4 FUN_0c9f1a70(int param_1,int param_2,int param_3)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  byte bVar5;
  int *unaff_r6;
  undefined4 unaff_r8;
  int iStack_1c;
  undefined4 uVar6;
  
  piVar4 = *(int **)(*(int *)(param_1 + 0x10) + 0x20);
  iStack_1c = param_2;
  if ((piVar4 == (int *)0x0) || (param_2 == 0)) {
    FUN_0ca3dfe4(0x2ccf7688,0x2ed,0);
LAB_0c9f1bd6:
    FUN_0ca3dfe4(0x2ccf6e50,0x30d,0);
  }
  else {
    bVar5 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar6 = getBasePriority();
      bVar5 = (byte)uVar6;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    iVar3 = *piVar4;
    *piVar4 = iVar3 + 1;
    if (iVar3 + 1 == 0) {
      FUN_0ca3dfe4(0x2ccf6e50,0x2fb,0);
      goto LAB_0c9f1ba2;
    }
    unaff_r6 = (int *)0x200b8060;
    if ((iRam200b8060 == 0) || (0x7e < *(short *)(iRam200b8060 + 0x50))) goto LAB_0c9f1bd6;
    *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
    if (param_3 != 0) {
      iVar3 = piVar4[0x11];
      if (iVar3 != 0) {
        if (piVar4[0x12] == 0) {
          iVar3 = 1;
        }
        else if (piVar4[0x13] == 0) {
          iVar3 = 2;
        }
        else {
          if (piVar4[0x14] != 0) {
            unaff_r8 = 0xfffffff0;
            *(undefined4 *)(param_2 + 0x14) = 0;
            goto LAB_0c9f1ad0;
          }
          iVar3 = 3;
        }
      }
      piVar4[iVar3 + 0x11] = param_2;
      *(int **)(param_2 + 0x14) = piVar4 + iVar3 + 0x11;
      goto LAB_0c9f1ba2;
    }
    if (*(undefined4 **)(param_2 + 0x14) == (undefined4 *)0x0) {
      unaff_r8 = 0xfffffffb;
      goto LAB_0c9f1ad0;
    }
    **(undefined4 **)(param_2 + 0x14) = 0;
    *(undefined4 *)(param_2 + 0x14) = 0;
    while( true ) {
      unaff_r8 = 0;
LAB_0c9f1ad0:
      if (*piVar4 != 0) break;
      FUN_0ca3dfe4(0x2ccf6e50,0x48a);
LAB_0c9f1ba2:
      FUN_0ca28594(&iStack_1c,1);
    }
    *piVar4 = *piVar4 + -1;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority((uint)bVar5);
    }
    iVar3 = *unaff_r6;
    if ((iVar3 != 0) && (sVar1 = *(short *)(iVar3 + 0x50), 0 < sVar1)) {
      if (sVar1 != 1) {
        *(short *)(iVar3 + 0x50) = sVar1 + -1;
        return unaff_r8;
      }
      goto LAB_0c9f1bee;
    }
  }
  FUN_0ca3dfe4(0x2ccf7688,0x352,0);
LAB_0c9f1bee:
  FUN_0ca670d4();
  return unaff_r8;
}


