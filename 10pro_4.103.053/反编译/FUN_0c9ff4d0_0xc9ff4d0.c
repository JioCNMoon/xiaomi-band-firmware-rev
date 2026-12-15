// FUN_0c9ff4d0 @ 0xc9ff4d0  (thumb)

undefined4 FUN_0c9ff4d0(int param_1,int param_2)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int unaff_r5;
  int iVar6;
  int *piVar7;
  byte bVar8;
  uint uVar9;
  uint unaff_r9;
  int unaff_r10;
  int unaff_r11;
  int iStack_80;
  int iStack_74;
  undefined1 auStack_70 [24];
  undefined4 uStack_58;
  undefined4 uStack_50;
  undefined4 uVar10;
  
  iVar6 = *(int *)(param_1 + 0x58);
  if (iVar6 != 0) {
    uVar9 = param_2 + 1;
    if ((int)uVar9 < 0) goto LAB_0c9ff540;
    if (*(uint *)(iVar6 + 0x18) <= uVar9) goto LAB_0c9ff540;
    iVar4 = *(int *)(iVar6 + 0x14) + uVar9 * 0x50;
    unaff_r11 = uVar9 * 0x50;
    if (iVar4 != 0) {
      unaff_r9 = 0;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        unaff_r9 = getBasePriority();
      }
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        setBasePriority(0x80);
      }
      unaff_r10 = *(int *)(iVar4 + 0xc);
      iStack_80 = *(int *)(iVar4 + 4);
      unaff_r5 = *(int *)(iVar4 + 8);
      iVar3 = FUN_0ca42108(iVar4,unaff_r10,auStack_70,0x48);
      *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + iVar3;
      if (iVar3 < 1) {
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          setBasePriority(unaff_r9 & 0xff);
        }
        return 0xffffffe4;
      }
LAB_0c9ff54a:
      if (iVar3 == 0x48) {
        uVar10 = uStack_58;
        if (param_2 != -1) {
          uVar10 = uStack_50;
        }
        if (*(uint *)(iVar6 + 0x18) <= uVar9) goto LAB_0c9ff540;
        *(undefined4 *)(*(int *)(iVar6 + 0x14) + unaff_r11 + 0x4c) = uVar10;
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          setBasePriority(unaff_r9 & 0xff);
        }
        if (*(uint *)(iVar6 + 0x18) <= uVar9) {
          FUN_0ca3dfe4(0x2ccf7fbc,0x654,0);
LAB_0c9ff64e:
          FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
          return 0xffffffea;
        }
        if (*(int *)(iVar6 + 8) == 0 && *(int *)(iVar6 + 0xc) == 0) {
          FUN_0c9fe5f4();
        }
        else {
          FUN_0ca6bff0(*(int *)(iVar6 + 0x14) + unaff_r11 + 0x30);
        }
        if (unaff_r5 != iStack_80 + unaff_r10) {
          return 0;
        }
        bVar8 = 0;
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          uVar10 = getBasePriority();
          bVar8 = (byte)uVar10;
        }
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          setBasePriority(0x80);
        }
        if ((iRam200b8060 != 0) && (*(short *)(iRam200b8060 + 0x50) < 0x7f)) {
          *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
          for (piVar7 = *(int **)(iVar6 + 0x10); piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
            if (param_2 == piVar7[1]) {
              piVar5 = piVar7 + 4;
LAB_0c9ff606:
              iStack_74 = 0;
              iVar6 = FUN_0ca46210(piVar5,&iStack_74);
              if (iStack_74 < 1) {
                iVar4 = *piVar5;
                if (-1 < piVar7[5] << 0x1d) {
                  if (-1 < iVar4) goto code_r0x0c9ff624;
                  goto LAB_0c9ff63a;
                }
                goto LAB_0c9ff64e;
              }
            }
          }
          bVar2 = (bool)isCurrentModePrivileged();
          if (bVar2) {
            setBasePriority((uint)bVar8);
          }
          if ((iRam200b8060 != 0) && (sVar1 = *(short *)(iRam200b8060 + 0x50), 0 < sVar1)) {
            if (sVar1 != 1) {
              *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
              return 0;
            }
            goto LAB_0c9ff684;
          }
          goto LAB_0c9ff678;
        }
      }
      else {
        FUN_0ca3dfe4(0x2ccf7fbc,0x6e8,0);
      }
      FUN_0ca3dfe4(0x2ccf6e50,0x21b,0);
LAB_0c9ff678:
      FUN_0ca3dfe4(0x2ccf7fbc,0x624,0);
LAB_0c9ff684:
      FUN_0ca670d4();
      return 0;
    }
  }
  return 0xffffffea;
LAB_0c9ff540:
  iVar3 = FUN_0ca3dfe4(0x2ccf7fbc,0xcb,0);
  goto LAB_0c9ff54a;
code_r0x0c9ff624:
  if (iVar4 != 0x7fffffff) {
    ExclusiveAccess(piVar5);
    iVar3 = *piVar5;
    if (iVar3 == iVar4) {
      *piVar5 = iVar4 + 1;
      iVar6 = 0;
    }
    if (iVar3 != iVar4 || iVar6 != 0) {
LAB_0c9ff63a:
      FUN_0ca67ffc(piVar5);
    }
  }
  goto LAB_0c9ff606;
}


