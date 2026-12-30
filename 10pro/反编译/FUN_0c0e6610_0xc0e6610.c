// FUN_0c0e6610 @ 0xc0e6610  (thumb)

int FUN_0c0e6610(int *param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int unaff_r6;
  int iVar6;
  int aiStack_2c [2];
  
  iVar5 = *(int *)(param_1[4] + 0x18);
  if (iVar5 == 0) {
    FUN_0c124180(0x2cb24b9c,0x200,0);
  }
  else {
    if (param_3 == 0) {
      return 0;
    }
    uVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getCurrentExceptionNumber();
      uVar4 = uVar4 & 0x1f;
    }
    if (uVar4 != 0) {
      FUN_0c124180(0x2cb24b9c,0x217,0);
LAB_0c0e6776:
      FUN_0c110b44(iVar5 + 0x4c,4,1);
LAB_0c0e66c4:
      while ((iVar2 = FUN_0c12a2e8(iVar5 + 0x14,aiStack_2c), iVar2 == 0 && (aiStack_2c[0] < 1))) {
        FUN_0c1470d0(iVar5 + 0x14);
      }
      FUN_0c126ba0(iVar5);
      return unaff_r6;
    }
    iVar2 = FUN_0c126a80(iVar5);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar6 = iVar5 + 0x38;
    iVar2 = 0;
    unaff_r6 = iVar2;
LAB_0c0e6654:
    if (*(char *)(iVar5 + 0x33) != '\0') goto LAB_0c0e6662;
    while ((int)((uint)*(byte *)(iVar5 + 0x34) << 0x1f) < 0) {
LAB_0c0e6662:
      iVar3 = FUN_0c1263c4(iVar6);
      while( true ) {
        if (iVar3 == 0) {
          iVar3 = FUN_0c12654c(iVar6,param_2 + unaff_r6,param_3 - unaff_r6);
          unaff_r6 = unaff_r6 + iVar3;
          if (param_3 != unaff_r6) goto LAB_0c0e6654;
          uVar4 = FUN_0c126350(iVar6);
          if (*(ushort *)(iVar5 + 0x2e) < uVar4) goto LAB_0c0e6776;
          goto LAB_0c0e66c4;
        }
        if (iVar2 < unaff_r6) {
          FUN_0c110b44(iVar5 + 0x4c,4,1);
          while ((iVar2 = FUN_0c12a2e8(iVar5 + 0x14,aiStack_2c), iVar2 == 0 && (aiStack_2c[0] < 1)))
          {
            FUN_0c1470d0(iVar5 + 0x14);
          }
        }
        if (*param_1 << 0x19 < 0) {
          if (unaff_r6 == 0) {
            unaff_r6 = -0xb;
          }
          FUN_0c126ba0(iVar5);
          return unaff_r6;
        }
        FUN_0c126ba0(iVar5);
        iVar2 = FUN_0c146944(iVar5 + 0x20);
        if ((iVar2 < 0) || (iVar2 = FUN_0c126a80(iVar5), iVar2 < 0)) {
          if (unaff_r6 != 0) {
            return unaff_r6;
          }
          return iVar2;
        }
        iVar2 = unaff_r6;
        if (*(char *)(iVar5 + 0x33) == '\0') break;
        iVar3 = FUN_0c1263c4(iVar6);
      }
    }
  }
  FUN_0c126ba0(iVar5);
  if (unaff_r6 == 0) {
    unaff_r6 = -0x20;
  }
  return unaff_r6;
}


