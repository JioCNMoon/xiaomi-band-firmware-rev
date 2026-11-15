// wrpRrwVEQCrvzskm @ 0xc0475f8  (thumb)

int wrpRrwVEQCrvzskm(int param_1,int param_2,int *param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  byte bVar4;
  undefined4 uVar5;
  short sVar6;
  code *pcVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  undefined8 uVar12;
  int iVar7;
  
  iVar10 = *(int *)(*(int *)(param_1 + 0x10) + 0x1c);
  pcVar8 = *(code **)(*(int *)(iVar10 + 0xac) + 0x10);
  iVar7 = param_2;
  if (pcVar8 != (code *)0x0) {
    uVar12 = (*pcVar8)();
    iVar7 = (int)((ulonglong)uVar12 >> 0x20);
    iVar3 = (int)uVar12;
    if (iVar3 != -0x19) {
      if (iVar3 != 0) {
        return iVar3;
      }
      goto LAB_0c0477aa;
    }
  }
  if (param_2 < 0x11a) {
    switch(param_2) {
    case 0x10d:
      break;
    case 0x10e:
      param_3 = (int *)((int)param_3 * 100);
      break;
    default:
      iVar3 = -0x19;
LAB_0c0477aa:
      if (param_2 == 0x101) {
        if (param_3 != (int *)0x0) {
          *param_3 = *(int *)(iVar10 + 8);
          param_3[1] = *(int *)(iVar10 + 0xc);
          param_3[3] = *(int *)(iVar10 + 0x10);
          *(undefined1 *)((int)param_3 + 0x15) = *(undefined1 *)(iVar10 + 0xb6);
          *(undefined1 *)((int)param_3 + 0x16) = *(undefined1 *)(iVar10 + 0xb5);
          return 0;
        }
        return -0x16;
      }
      if (param_2 == 0x102) {
        if (param_3 != (int *)0x0) {
          *(int *)(iVar10 + 8) = *param_3;
          *(int *)(iVar10 + 0xc) = param_3[1];
          *(int *)(iVar10 + 0x10) = param_3[3];
          *(undefined1 *)(iVar10 + 0xb6) = *(undefined1 *)((int)param_3 + 0x15);
          *(undefined1 *)(iVar10 + 0xb5) = *(undefined1 *)((int)param_3 + 0x16);
          return 0;
        }
        return -0x16;
      }
      return iVar3;
    case 0x114:
      bVar4 = 0;
      bVar11 = (bool)isCurrentModePrivileged();
      if (bVar11) {
        uVar5 = getBasePriority();
        bVar4 = (byte)uVar5;
      }
      bVar11 = (bool)isCurrentModePrivileged();
      if (bVar11) {
        setBasePriority(0x80);
      }
      uVar9 = (uint)param_3 & 0xfffffffd;
      bVar11 = uVar9 == 0;
      if (bVar11) {
        uVar9 = (uint)*(ushort *)(iVar10 + 0x78);
      }
      if (bVar11) {
        *(short *)(iVar10 + 0x7a) = (short)uVar9;
      }
      if ((int)param_3 - 1U < 2) {
        *(undefined2 *)(iVar10 + 0x5e) = *(undefined2 *)(iVar10 + 0x5c);
        FUN_0c046db8(iVar10);
      }
      bVar11 = (bool)isCurrentModePrivileged();
      if (!bVar11) {
        return 0;
      }
      setBasePriority((uint)bVar4);
      return 0;
    case 0x115:
      iVar7 = func_0x0c460a08(iVar10,iVar7,100000,0);
      goto code_r0x0c04776a;
    case 0x118:
      if ((int)param_3 < 0) {
        return -0x16;
      }
      if (-1 < *(int *)(iVar10 + 4)) {
        return -0x16;
      }
      *(int **)(iVar10 + 4) = param_3;
      return 0;
    case 0x119:
      *(undefined4 *)(iVar10 + 4) = 0xffffffff;
      return 0;
    }
    iVar7 = FUN_0c047588(iVar10,param_1,param_3);
code_r0x0c04776a:
    if (iVar7 == 0) {
      return 0;
    }
    if (iVar7 == -0x19) {
      return -0x19;
    }
    return iVar7;
  }
  if (param_2 == 0x307) {
    bVar4 = 0;
    bVar11 = (bool)isCurrentModePrivileged();
    if (bVar11) {
      uVar5 = getBasePriority();
      bVar4 = (byte)uVar5;
    }
    bVar11 = (bool)isCurrentModePrivileged();
    if (bVar11) {
      setBasePriority(0x80);
    }
    if (*(short *)(iVar10 + 0x5e) <= *(short *)(iVar10 + 0x5c)) {
      sVar1 = *(short *)(iVar10 + 0x5c);
      sVar6 = *(short *)(iVar10 + 0x5e);
      goto LAB_0c04768c;
    }
    sVar6 = *(short *)(iVar10 + 0x5e);
    sVar2 = *(short *)(iVar10 + 0x5c);
    sVar1 = *(short *)(iVar10 + 0x60);
LAB_0c0476ac:
    iVar7 = (int)sVar6 - (int)sVar2;
  }
  else {
    if (param_2 == 0x308) {
      bVar4 = 0;
      bVar11 = (bool)isCurrentModePrivileged();
      if (bVar11) {
        uVar5 = getBasePriority();
        bVar4 = (byte)uVar5;
      }
      bVar11 = (bool)isCurrentModePrivileged();
      if (bVar11) {
        setBasePriority(0x80);
      }
      if (*(short *)(iVar10 + 0x5c) < *(short *)(iVar10 + 0x5e)) {
        sVar1 = *(short *)(iVar10 + 0x5e);
        iVar7 = (int)*(short *)(iVar10 + 0x5c);
      }
      else {
        sVar1 = *(short *)(iVar10 + 0x60);
        iVar7 = (int)*(short *)(iVar10 + 0x5c) - (int)*(short *)(iVar10 + 0x5e);
      }
      iVar7 = (sVar1 - iVar7) + -1;
      goto LAB_0c047690;
    }
    if (param_2 != 0x306) {
      return -0x19;
    }
    bVar4 = 0;
    bVar11 = (bool)isCurrentModePrivileged();
    if (bVar11) {
      uVar5 = getBasePriority();
      bVar4 = (byte)uVar5;
    }
    bVar11 = (bool)isCurrentModePrivileged();
    if (bVar11) {
      setBasePriority(0x80);
    }
    if (*(short *)(iVar10 + 0x78) < *(short *)(iVar10 + 0x7a)) {
      sVar6 = *(short *)(iVar10 + 0x7a);
      sVar2 = *(short *)(iVar10 + 0x78);
      sVar1 = *(short *)(iVar10 + 0x7c);
      goto LAB_0c0476ac;
    }
    sVar1 = *(short *)(iVar10 + 0x78);
    sVar6 = *(short *)(iVar10 + 0x7a);
LAB_0c04768c:
    iVar7 = (int)sVar6;
  }
  iVar7 = sVar1 - iVar7;
LAB_0c047690:
  bVar11 = (bool)isCurrentModePrivileged();
  if (bVar11) {
    setBasePriority((uint)bVar4);
  }
  *param_3 = iVar7;
  return 0;
}


