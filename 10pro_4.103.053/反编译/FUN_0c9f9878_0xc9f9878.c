// FUN_0c9f9878 @ 0xc9f9878  (thumb)

int FUN_0c9f9878(int *param_1,int param_2,int *param_3)

{
  short sVar1;
  bool bVar2;
  undefined4 uVar3;
  char *pcVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  int *unaff_r8;
  int iVar9;
  undefined8 uVar10;
  undefined1 auStack_40 [8];
  uint uStack_38;
  int iStack_24;
  
  iVar7 = *(int *)(param_1[4] + 0x20);
  iVar9 = *(int *)(iVar7 + 0xb0);
  pcVar5 = *(code **)(iVar9 + 0x10);
  if (pcVar5 == (code *)0x0) {
    if (param_2 < 0x11a) {
      if (param_2 < 0x10d) {
LAB_0c9f9b46:
        if (param_2 == 0x101) {
LAB_0c9f98b0:
          if (param_3 != (int *)0x0) {
            *param_3 = *(int *)(iVar7 + 0x10);
            param_3[1] = *(int *)(iVar7 + 0x14);
            param_3[3] = *(int *)(iVar7 + 0x18);
            *(undefined1 *)((int)param_3 + 0x15) = *(undefined1 *)(iVar7 + 0xba);
            *(undefined1 *)((int)param_3 + 0x16) = *(undefined1 *)(iVar7 + 0xb9);
            return 0;
          }
          return -0x16;
        }
        if (param_2 != 0x102) {
LAB_0c9f9b6a:
          return -0x19;
        }
        if (param_3 == (int *)0x0) {
          return -0x16;
        }
LAB_0c9f9aa4:
        *(int *)(iVar7 + 0x10) = *param_3;
        *(int *)(iVar7 + 0x14) = param_3[1];
        *(int *)(iVar7 + 0x18) = param_3[3];
        *(undefined1 *)(iVar7 + 0xba) = *(undefined1 *)((int)param_3 + 0x15);
        *(ushort *)(iVar7 + 0xb8) =
             CONCAT11(*(undefined1 *)((int)param_3 + 0x16),*(undefined1 *)((int)param_3 + 0x16));
        return 0;
      }
      iVar9 = param_2;
      switch(param_2) {
      case 0x10d:
      case 0x10e:
        goto LAB_0c9f9b6a;
      default:
        goto LAB_0c9f9b46;
      case 0x114:
        goto code_r0x0c9f99be;
      case 0x115:
code_r0x0c9f99ae:
        iVar7 = FUN_0c9f8218(iVar7,iVar9,100000,0);
        goto joined_r0x0c9f99ba;
      case 0x118:
code_r0x0c9f999c:
        if ((int)param_3 < 0) {
          return -0x16;
        }
        if (*(int *)(iVar7 + 8) < 0) {
          *(int **)(iVar7 + 8) = param_3;
          return 0;
        }
        return -0x16;
      case 0x119:
code_r0x0c9f9a3a:
        *(undefined4 *)(iVar7 + 8) = 0xffffffff;
        return 0;
      }
    }
  }
  else {
    if (param_2 == 0x102) {
      if (param_3 == (int *)0x0) {
        return -0x16;
      }
      func_0x0cbbb510(auStack_40,0,0x20);
      iVar9 = (**(code **)(iVar9 + 0x10))(param_1,0x101,auStack_40);
      if (((-1 < iVar9) &&
          (((iStack_24 != param_3[7] || (((uStack_38 ^ param_3[2]) & 0xfffff37f) != 0)) &&
           (iVar9 = (**(code **)(*(int *)(iVar7 + 0xb0) + 0x10))(param_1,0x102,param_3),
           iVar9 != -0x19)))) && (iVar9 != 0)) {
        return iVar9;
      }
      goto LAB_0c9f9aa4;
    }
    uVar10 = (*pcVar5)();
    iVar9 = (int)uVar10;
    if (iVar9 != -0x19) {
      if (iVar9 != 0) {
        return iVar9;
      }
      if (param_2 != 0x101) {
        return 0;
      }
      goto LAB_0c9f98b0;
    }
    unaff_r8 = param_1;
    if (param_2 < 0x11a) {
      if (param_2 < 0x10d) {
        if (param_2 != 0x101) {
          return -0x19;
        }
        goto LAB_0c9f98b0;
      }
      iVar9 = (int)((ulonglong)uVar10 >> 0x20);
      switch(param_2) {
      case 0x10d:
        if (*(int *)(*(int *)(iVar7 + 0xb0) + 0x10) == 0) {
          return -0x19;
        }
        iVar7 = FUN_0c9f7ad0(iVar7,param_1,param_3);
        break;
      case 0x10e:
        if (*(int *)(*(int *)(iVar7 + 0xb0) + 0x10) == 0) {
          return -0x19;
        }
        iVar7 = FUN_0c9f7ad0(iVar7,param_1,(int)param_3 * 100);
        break;
      default:
        goto LAB_0c9f9b46;
      case 0x114:
        goto code_r0x0c9f99be;
      case 0x115:
        goto code_r0x0c9f99ae;
      case 0x118:
        goto code_r0x0c9f999c;
      case 0x119:
        goto code_r0x0c9f9a3a;
      }
joined_r0x0c9f99ba:
      if (iVar7 == 0) {
        return 0;
      }
      return iVar7;
    }
  }
  if (param_2 == 0x307) {
    bVar8 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar3 = getBasePriority();
      bVar8 = (byte)uVar3;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    iVar9 = *(int *)(iVar7 + 0x4c);
    *(int *)(iVar7 + 0x4c) = iVar9 + 1;
    if (iVar9 + 1 != 0) {
      if (*(short *)(iVar7 + 0x60) < *(short *)(iVar7 + 0x62)) {
        iVar6 = (int)*(short *)(iVar7 + 100) -
                ((int)*(short *)(iVar7 + 0x62) - (int)*(short *)(iVar7 + 0x60));
      }
      else {
        iVar6 = (int)*(short *)(iVar7 + 0x60) - (int)*(short *)(iVar7 + 0x62);
      }
      goto LAB_0c9f9b3a;
    }
  }
  else if (param_2 == 0x308) {
    bVar8 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar3 = getBasePriority();
      bVar8 = (byte)uVar3;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    iVar9 = *(int *)(iVar7 + 0x4c);
    *(int *)(iVar7 + 0x4c) = iVar9 + 1;
    if (iVar9 + 1 != 0) {
      if (*(short *)(iVar7 + 0x60) < *(short *)(iVar7 + 0x62)) {
        iVar6 = ((int)*(short *)(iVar7 + 0x62) - (int)*(short *)(iVar7 + 0x60)) + -1;
      }
      else {
        iVar6 = ((int)*(short *)(iVar7 + 100) -
                ((int)*(short *)(iVar7 + 0x60) - (int)*(short *)(iVar7 + 0x62))) + -1;
      }
      goto LAB_0c9f9b3a;
    }
  }
  else {
    if (param_2 != 0x306) {
      return -0x19;
    }
    bVar8 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar3 = getBasePriority();
      bVar8 = (byte)uVar3;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    iVar9 = *(int *)(iVar7 + 0x4c);
    *(int *)(iVar7 + 0x4c) = iVar9 + 1;
    if (iVar9 + 1 != 0) {
      if (*(short *)(iVar7 + 0x7c) < *(short *)(iVar7 + 0x7e)) {
        iVar6 = (int)*(short *)(iVar7 + 0x80) -
                ((int)*(short *)(iVar7 + 0x7e) - (int)*(short *)(iVar7 + 0x7c));
      }
      else {
        iVar6 = (int)*(short *)(iVar7 + 0x7c) - (int)*(short *)(iVar7 + 0x7e);
      }
LAB_0c9f9b3a:
      *(int *)(iVar7 + 0x4c) = iVar9;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        setBasePriority((uint)bVar8);
      }
      *param_3 = iVar6;
      return 0;
    }
  }
LAB_0c9f9be8:
  bVar8 = (byte)param_2;
  FUN_0ca3dfe4(0x2ccf6e50,0x2fb,0);
  goto LAB_0c9f9bf4;
code_r0x0c9f99be:
  param_2 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    param_2 = getBasePriority();
  }
  bVar8 = (byte)param_2;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  iVar9 = *(int *)(iVar7 + 0x4c) + 1;
  *(int *)(iVar7 + 0x4c) = iVar9;
  if (iVar9 == 0) goto LAB_0c9f9be8;
  unaff_r8 = (int *)0x200b8060;
  if ((iRam200b8060 == 0) || (0x7e < *(short *)(iRam200b8060 + 0x50))) {
    FUN_0ca3dfe4(0x2ccf6e50,0x30d,0);
    goto LAB_0c9f9be8;
  }
  *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
  if (param_3 != (int *)0x0) {
    if (param_3 == (int *)0x2) {
      *(undefined2 *)(iVar7 + 0x7e) = *(undefined2 *)(iVar7 + 0x7c);
    }
    else {
      param_3 = (int *)((int)param_3 + -1);
      if ((int *)0x1 < param_3) goto LAB_0c9f9a06;
    }
    *(undefined2 *)(iVar7 + 0x62) = *(undefined2 *)(iVar7 + 0x60);
    FUN_0c9f977c(iVar7);
    goto LAB_0c9f9a06;
  }
LAB_0c9f9bf4:
  *(undefined2 *)(iVar7 + 0x7e) = *(undefined2 *)(iVar7 + 0x7c);
LAB_0c9f9a06:
  iVar9 = *(int *)(iVar7 + 0x4c);
  if (iVar9 != 0) {
    *(int *)(iVar7 + 0x4c) = iVar9 + -1;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority((uint)bVar8);
    }
    iVar7 = *unaff_r8;
    if ((iVar7 == 0) || (sVar1 = *(short *)(iVar7 + 0x50), sVar1 < 1)) {
      FUN_0ca3dfe4(0x2ccf7d04,0x925,0);
    }
    else if (sVar1 != 1) {
      *(short *)(iVar7 + 0x50) = sVar1 + -1;
      return 0;
    }
    FUN_0ca670d4();
    return 0;
  }
  iVar7 = FUN_0ca3dfe4(0x2ccf6e50,0x48a);
  *(short *)(param_3 + 0xd) = (short)iVar7;
  *(short *)(*(byte *)(*(int *)(iVar9 + 100) + 0x14) + 2) = (short)*(int *)(iVar9 + 100);
  if ((iRam00000023 << 0x1f < 0) && (iVar9 != 0)) {
    pcVar4 = (char *)(iVar7 + -1);
    while( true ) {
      pcVar4 = pcVar4 + 1;
      if (*pcVar4 == '\x1f') {
        iRam00000017 = iRam00000017 + 1;
        if (0 < iRam00000017) {
          FUN_0ca631e4(0x2ccf7d04,0xa23,0x2ccf7d34,0,1);
          return 0;
        }
        return 0;
      }
      iRam00000017 = 0;
      if ((0 < iRam00000013) && (*pcVar4 == '\x03')) break;
      if (pcVar4 == (char *)(iVar9 + iVar7 + -1)) {
        iRam00000017 = 0;
        return 0;
      }
    }
    return 2;
  }
  return 0;
}


