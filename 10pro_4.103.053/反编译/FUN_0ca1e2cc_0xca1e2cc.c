// FUN_0ca1e2cc @ 0xca1e2cc  (thumb)

int FUN_0ca1e2cc(int param_1,undefined1 *param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  int *unaff_r8;
  byte bVar5;
  uint unaff_r9;
  int unaff_r10;
  undefined4 uStack_24;
  undefined4 uVar6;
  
  uStack_24 = param_4;
  if ((param_2 == (undefined1 *)0x0) || (unaff_r6 = param_3, param_3 == 0)) {
    FUN_0ca3dfe4(0x2ccf9268,0x228,0);
    param_3 = unaff_r6;
    goto LAB_0ca1e3ea;
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_0ca3dfe4(0x2ccf9268,0x22d);
    goto LAB_0ca1e408;
  }
  switch(*param_2) {
  case 0x62:
    uStack_24 = 0xfffffffb;
    break;
  default:
    goto LAB_0ca1e30e;
  case 0x66:
    uStack_24 = 0xfffffffc;
    break;
  case 0x6d:
    uStack_24 = 0xffffffff;
    break;
  case 0x6f:
    uStack_24 = 0xfffffffa;
    break;
  case 0x75:
    break;
  }
  bVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar6 = getBasePriority();
    bVar5 = (byte)uVar6;
  }
  unaff_r5 = 0x80;
  unaff_r9 = (uint)bVar5;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  unaff_r8 = (int *)0x2012e168;
  unaff_r10 = iRam2012e168;
  while (unaff_r4 = unaff_r10, unaff_r4 != 0) {
    iVar3 = *(int *)(unaff_r4 + 0x14);
    *(int *)(unaff_r4 + 0x14) = iVar3 + 1;
    if (*(int *)(unaff_r4 + 4) == 0) {
      unaff_r10 = *(int *)(unaff_r4 + 8);
      *(int *)(unaff_r4 + 0x14) = iVar3;
      if (iVar3 == 0) {
        iVar3 = *unaff_r8;
        if (iVar3 == 0) {
LAB_0ca1e3ba:
          FUN_0ca57fa0(unaff_r4,0);
        }
        else {
          if (unaff_r4 == iVar3) {
LAB_0ca1e408:
            piVar2 = (int *)0x2012e168;
          }
          else {
            do {
              iVar4 = iVar3;
              iVar3 = *(int *)(iVar4 + 8);
              if (iVar3 == 0) goto LAB_0ca1e3ba;
            } while (unaff_r4 != iVar3);
            piVar2 = (int *)(iVar4 + 8);
          }
          *piVar2 = unaff_r10;
          FUN_0ca57fa0(unaff_r4,0);
        }
      }
    }
    else {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(unaff_r9);
      }
      if (*(code **)(unaff_r4 + 0x10) == (code *)0x0) {
        FUN_0ca57c04(*(undefined4 *)(unaff_r4 + 4),&uStack_24);
      }
      else {
        (**(code **)(unaff_r4 + 0x10))();
      }
      unaff_r9 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        unaff_r9 = getBasePriority();
      }
      bVar5 = (byte)unaff_r9;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(unaff_r5);
      }
      unaff_r10 = *(int *)(unaff_r4 + 8);
      iVar3 = *(int *)(unaff_r4 + 0x14) + -1;
      *(int *)(unaff_r4 + 0x14) = iVar3;
      if (iVar3 == 0) {
        iVar3 = *unaff_r8;
        if (iVar3 != 0) {
          if (unaff_r4 == iVar3) {
LAB_0ca1e3ea:
            bVar5 = (byte)unaff_r9;
            piVar2 = (int *)0x2012e168;
          }
          else {
            do {
              iVar4 = iVar3;
              iVar3 = *(int *)(iVar4 + 8);
              if (iVar3 == 0) goto LAB_0ca1e37c;
            } while (unaff_r4 != iVar3);
            piVar2 = (int *)(iVar4 + 8);
          }
          *piVar2 = unaff_r10;
        }
LAB_0ca1e37c:
        FUN_0ca57fa0(unaff_r4,0);
      }
      unaff_r9 = (uint)bVar5;
    }
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(unaff_r9);
  }
LAB_0ca1e30e:
  return param_3;
}


