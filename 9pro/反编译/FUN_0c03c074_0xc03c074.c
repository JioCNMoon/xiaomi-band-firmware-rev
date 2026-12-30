// FUN_0c03c074 @ 0xc03c074  (thumb)

int FUN_0c03c074(short *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r4;
  byte bVar5;
  
  if ((param_1 != (short *)0x0) &&
     (iVar4 = iRam200afb14, unaff_r4 = iRam200afb14, iRam200afb14 == 0)) goto LAB_0c03c08e;
  iVar4 = 0;
  uVar3 = 0x50;
  while( true ) {
    while( true ) {
      FUN_0c064b8a(0x2c5d8f21,uVar3,iVar4);
      iVar4 = unaff_r4;
LAB_0c03c08e:
      if ((bRam200b0e6c < 6) || (iVar2 = FUN_0c03bd08(), iVar2 == 0)) break;
      uVar3 = 0x51;
      unaff_r4 = iVar4;
    }
    unaff_r4 = iRam200b11d0;
    bVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = getBasePriority();
      bVar5 = (byte)uVar3;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (0 < *param_1) break;
    if (*(int *)(iRam200b11d0 + 0x4c) == 0) {
      *param_1 = *param_1 + -1;
      *(short **)(unaff_r4 + 0x4c) = param_1;
      *(undefined2 *)(unaff_r4 + 0x22) = 0;
      if (0 < *(int *)(unaff_r4 + 0xc)) {
        iVar4 = FUN_0c03b75c(unaff_r4,1,0,*(int *)(unaff_r4 + 0xc),param_4);
        *(undefined1 *)(unaff_r4 + 0x1c) = 5;
        FUN_0c03b538(unaff_r4,param_1 + 2);
        if (iVar4 != 0) {
          FUN_0c06ec7c(iRam200b11d0,unaff_r4);
        }
        iVar4 = (int)*(short *)(unaff_r4 + 0x22);
        if (iVar4 != 0) {
          iVar4 = -iVar4;
        }
LAB_0c03c0c8:
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar5);
        }
        return iVar4;
      }
      uVar3 = 0xa1;
      iVar4 = 0;
    }
    else {
      iVar4 = 0;
      uVar3 = 0x76;
    }
  }
  iVar4 = 0;
  *param_1 = *param_1 + -1;
  *(undefined4 *)(unaff_r4 + 0x4c) = 0;
  goto LAB_0c03c0c8;
}


