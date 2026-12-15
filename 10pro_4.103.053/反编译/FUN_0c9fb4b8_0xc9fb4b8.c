// FUN_0c9fb4b8 @ 0xc9fb4b8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c9fb4b8(int param_1,int param_2,int param_3,uint param_4)

{
  short sVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int unaff_r6;
  byte bVar8;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  int in_r12;
  undefined1 auStack_29 [5];
  undefined4 uVar9;
  
  iVar7 = *(int *)(param_1 + 0x18);
  bVar8 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar9 = getBasePriority();
    bVar8 = (byte)uVar9;
  }
  iVar6 = 0x80;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  uVar11 = param_4;
  if (iRam200b8060 == 0) {
LAB_0c9fb5b2:
    FUN_0ca3dfe4(0x2ccf6e50,0x21b,0,iVar6);
  }
  else {
    iVar6 = (int)*(short *)(iRam200b8060 + 0x50);
    if (0x7e < iVar6) goto LAB_0c9fb5b2;
    *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
    if ((uint)((*(int *)(iVar7 + 8) + *(int *)(iVar7 + 0x10)) - *(int *)(iVar7 + 0xc)) < param_4 + 1
       ) {
      uVar11 = 0xfffffff4;
    }
    else {
      if (param_2 == 1) {
        auStack_29[0] = 4;
      }
      else if (param_2 == 3) {
        auStack_29[0] = 2;
      }
      else {
        if (param_2 != 5) {
          uVar11 = 0xffffffea;
          goto LAB_0c9fb516;
        }
        auStack_29[0] = 5;
      }
      if (-1 < (int)param_4) {
        FUN_0ca42170(iVar7 + 4,auStack_29,1);
        FUN_0ca42170(iVar7 + 4,param_3,param_4);
        FUN_0ca28594(iVar7 + 0x8a8,2,1);
        piVar3 = (int *)(iVar7 + 0x18);
        if (*piVar3 < 1) {
          iVar6 = *piVar3;
          if (*(int *)(iVar7 + 0x1c) << 0x1d < 0) {
            FUN_0ca3dfe4(0x2ccdfc00,0x2a5);
            software_interrupt(0xc2);
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          if (iVar6 < 0) {
LAB_0c9fb5a4:
            FUN_0ca67ffc();
          }
          else if (iVar6 != 0x7fffffff) {
            ExclusiveAccess(piVar3);
            iVar4 = *piVar3;
            if (iVar4 == iVar6) {
              *piVar3 = iVar6 + 1;
              in_r12 = 0;
            }
            if (iVar4 != iVar6 || in_r12 != 0) goto LAB_0c9fb5a4;
          }
        }
      }
    }
LAB_0c9fb516:
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority((uint)bVar8);
    }
    unaff_r6 = param_2;
    if ((iRam200b8060 != 0) && (sVar1 = *(short *)(iRam200b8060 + 0x50), 0 < sVar1)) {
      if (sVar1 == 1) {
        FUN_0ca670d4();
      }
      else {
        *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
      }
      if (uVar11 != 0xfffffff4) {
        return uVar11;
      }
      goto LAB_0c9fb5c8;
    }
  }
  FUN_0ca3dfe4(0x2ccf7de8,0xe4,0);
LAB_0c9fb5c8:
  if (unaff_r6 == 3) {
    if (param_4 < 2) {
      iVar6 = 0x850;
      uVar5 = 0;
    }
    else {
      uVar5 = ((uint)*(byte *)(param_3 + 1) << 0x1a) >> 0x1e;
      iVar6 = ((uVar5 == 1) + 0x214) * 4;
    }
  }
  else {
    iVar6 = 0x858;
    uVar5 = 0;
  }
  *(int *)(iVar6 + iVar7) = *(int *)(iVar6 + iVar7) + 1;
  uVar9 = *(undefined4 *)(iVar7 + 0x850);
  uVar10 = *(undefined4 *)(iVar7 + 0x854);
  uVar12 = *(undefined4 *)(iVar7 + 0x858);
  FUN_0ca4ef40(4,0,0x2ccf7e10,iVar7 + 0x85c,unaff_r6,uVar5,param_4,uVar9,uVar10,uVar12);
  iVar6 = FUN_0ca42440(iVar7 + 0x870);
  if (iVar6 == 0) {
    FUN_0c9ef2d8(0x3503,0,0x3947dfc2,0x2ce25d54,iVar7 + 0x85c,uVar9,uVar10,uVar12);
  }
  return uVar11;
}


