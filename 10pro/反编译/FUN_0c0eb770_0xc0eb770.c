// FUN_0c0eb770 @ 0xc0eb770  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c0eb770(int param_1,int param_2,int *param_3)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  int aiStack_40 [2];
  uint uStack_38;
  int iStack_24;
  
  iVar7 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  iVar8 = *(int *)(iVar7 + 0xa4);
  pcVar4 = *(code **)(iVar8 + 0x10);
  iVar5 = param_2;
  if (pcVar4 != (code *)0x0) {
    if (param_2 != 0x102) {
      uVar9 = (*pcVar4)();
      iVar5 = (int)((ulonglong)uVar9 >> 0x20);
      iVar8 = (int)uVar9;
      if (iVar8 != -0x19) {
        if (iVar8 != 0) {
          return iVar8;
        }
        if (param_2 != 0x101) {
          return 0;
        }
        goto LAB_0c0eb7a6;
      }
      goto LAB_0c0eb7cc;
    }
    if (param_3 == (int *)0x0) {
      return -0x16;
    }
    func_0x0c4c8980(aiStack_40,0,0x20);
    iVar5 = (**(code **)(iVar8 + 0x10))(param_1,0x101,aiStack_40);
    if (-1 < iVar5) {
      if (((iStack_24 == param_3[7]) && (((uStack_38 ^ param_3[2]) & 0xfffff37f) == 0)) ||
         (iVar5 = (**(code **)(*(int *)(iVar7 + 0xa4) + 0x10))(param_1,0x102,param_3),
         iVar5 == -0x19)) goto LAB_0c0eb91a;
      if (iVar5 != 0) {
        return iVar5;
      }
    }
LAB_0c0eb916:
    if (param_3 == (int *)0x0) {
      return -0x16;
    }
LAB_0c0eb91a:
    *(int *)(iVar7 + 0x10) = *param_3;
    *(int *)(iVar7 + 0x14) = param_3[1];
    *(int *)(iVar7 + 0x18) = param_3[3];
    *(undefined1 *)(iVar7 + 0xae) = *(undefined1 *)((int)param_3 + 0x15);
    *(ushort *)(iVar7 + 0xac) =
         CONCAT11(*(undefined1 *)((int)param_3 + 0x16),*(undefined1 *)((int)param_3 + 0x16));
    return 0;
  }
LAB_0c0eb7cc:
  if (0x119 < param_2) {
    if (param_2 == 0x307) {
      bVar2 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar3 = getBasePriority();
        bVar2 = (byte)uVar3;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      if (*(short *)(iVar7 + 0x54) < *(short *)(iVar7 + 0x56)) {
        iVar5 = (int)*(short *)(iVar7 + 0x58) -
                ((int)*(short *)(iVar7 + 0x56) - (int)*(short *)(iVar7 + 0x54));
      }
      else {
        iVar5 = (int)*(short *)(iVar7 + 0x54) - (int)*(short *)(iVar7 + 0x56);
      }
    }
    else if (param_2 == 0x308) {
      bVar2 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar3 = getBasePriority();
        bVar2 = (byte)uVar3;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      if (*(short *)(iVar7 + 0x54) < *(short *)(iVar7 + 0x56)) {
        iVar5 = ((int)*(short *)(iVar7 + 0x56) - (int)*(short *)(iVar7 + 0x54)) + -1;
      }
      else {
        iVar5 = ((int)*(short *)(iVar7 + 0x58) -
                ((int)*(short *)(iVar7 + 0x54) - (int)*(short *)(iVar7 + 0x56))) + -1;
      }
    }
    else {
      if (param_2 != 0x306) {
        return -0x19;
      }
      bVar2 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar3 = getBasePriority();
        bVar2 = (byte)uVar3;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      if (*(short *)(iVar7 + 0x70) < *(short *)(iVar7 + 0x72)) {
        iVar5 = (int)*(short *)(iVar7 + 0x74) -
                ((int)*(short *)(iVar7 + 0x72) - (int)*(short *)(iVar7 + 0x70));
      }
      else {
        iVar5 = (int)*(short *)(iVar7 + 0x70) - (int)*(short *)(iVar7 + 0x72);
      }
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar2);
    }
    *param_3 = iVar5;
    return 0;
  }
  switch(param_2) {
  case 0x10d:
    iVar5 = FUN_0c0ead54(iVar7,param_1,param_3);
    break;
  case 0x10e:
    iVar5 = FUN_0c0ead54(iVar7,param_1,(int)param_3 * 100);
    break;
  default:
    if (param_2 == 0x101) {
LAB_0c0eb7a6:
      if (param_3 != (int *)0x0) {
        *param_3 = *(int *)(iVar7 + 0x10);
        param_3[1] = *(int *)(iVar7 + 0x14);
        param_3[3] = *(int *)(iVar7 + 0x18);
        *(undefined1 *)((int)param_3 + 0x15) = *(undefined1 *)(iVar7 + 0xae);
        *(undefined1 *)((int)param_3 + 0x16) = *(undefined1 *)(iVar7 + 0xad);
        return 0;
      }
      return -0x16;
    }
    if (param_2 != 0x102) {
      return -0x19;
    }
    goto LAB_0c0eb916;
  case 0x114:
    bVar2 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = getBasePriority();
      bVar2 = (byte)uVar3;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (param_3 == (int *)0x0) {
      *(undefined2 *)(iVar7 + 0x72) = *(undefined2 *)(iVar7 + 0x70);
    }
    else {
      if (param_3 == (int *)0x2) {
        *(undefined2 *)(iVar7 + 0x72) = *(undefined2 *)(iVar7 + 0x70);
      }
      else if (1 < (int)param_3 - 1U) goto LAB_0c0eb8b4;
      *(undefined2 *)(iVar7 + 0x56) = *(undefined2 *)(iVar7 + 0x54);
      bVar6 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar3 = getBasePriority();
        bVar6 = (byte)uVar3;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      FUN_0c145eb4();
      FUN_0c110b44(iVar7 + 0xb0,4);
      FUN_0c145ee8();
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar6);
      }
      iVar5 = FUN_0c12a2e8(iVar7 + 0x1c,aiStack_40);
      if (iVar5 == 0) {
        while (aiStack_40[0] < 1) {
          aiStack_40[0] = aiStack_40[0] + 1;
          FUN_0c1470d0(iVar7 + 0x1c);
        }
      }
    }
LAB_0c0eb8b4:
    bVar1 = (bool)isCurrentModePrivileged();
    if (!bVar1) {
      return 0;
    }
    setBasePriority((uint)bVar2);
    return 0;
  case 0x115:
    iVar5 = FUN_0c0eb3b4(iVar7,iVar5,100000,0);
    break;
  case 0x118:
    if ((int)param_3 < 0) {
      return -0x16;
    }
    if (-1 < *(int *)(iVar7 + 8)) {
      return -0x16;
    }
    *(int **)(iVar7 + 8) = param_3;
    return 0;
  case 0x119:
    *(undefined4 *)(iVar7 + 8) = 0xffffffff;
    return 0;
  }
  if (iVar5 == 0) {
    return 0;
  }
  return iVar5;
}


