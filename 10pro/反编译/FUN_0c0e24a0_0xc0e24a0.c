// FUN_0c0e24a0 @ 0xc0e24a0  (FUN_0c3a2658)

int FUN_0c0e24a0(int param_1,int *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  byte bVar9;
  undefined8 uVar10;
  
  iVar5 = *(int *)(param_1 + 0x10);
  bVar9 = 7 < param_3;
  piVar7 = *(int **)(iVar5 + 0x18);
  if (param_3 == 8) {
    piVar8 = piVar7 + 1;
    func_0x0c12693c(piVar8);
    iVar2 = *param_2;
    iVar5 = *piVar7;
    uVar3 = param_2[1];
    if (iVar2 == 0xe) {
      if ((*(int *)(iVar5 + 0x28) << 0x11 < 0) && (uVar3 < 0x10000)) {
        bVar9 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar6 = getBasePriority();
          bVar9 = (byte)uVar6;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        (**(code **)(iVar5 + 0xc))(iVar5,uVar3 & 0xffff);
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar9);
        }
      }
    }
    else if (iVar2 == 0xf) {
      if ((*(int *)(iVar5 + 0x28) << 0x10 < 0) && (uVar3 < 0x10000)) {
        bVar9 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar6 = getBasePriority();
          bVar9 = (byte)uVar6;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        (**(code **)(iVar5 + 0x10))(iVar5,uVar3 & 0xffff);
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar9);
        }
      }
    }
    else if (((-1 < iVar2) && (iVar2 < *(int *)(*(int *)(iVar5 + 0x38) + 0x14))) &&
            (*(int *)(*(int *)(*(int *)(iVar5 + 0x38) + 0x18) + iVar2 * 0x30 + 0x2c) != 0)) {
      bVar9 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar6 = getBasePriority();
        bVar9 = (byte)uVar6;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      (**(code **)(iVar5 + 8))();
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar9);
      }
    }
    func_0x0c12697c(piVar8);
    return 8;
  }
  iVar4 = 0;
  uVar10 = func_0x0c124180(0x2cb24140,0x15a);
  iVar2 = (int)uVar10 * 2 + (uint)bVar9;
  if (((iVar2 == 0) || (iVar4 == 0)) || (0xe < iVar4)) {
    iVar5 = -0x16;
  }
  else {
    piVar7 = (int *)func_0x0c1390bc(iVar4 * 0x30 + 0x1c);
    if (piVar7 == (int *)0x0) {
      iVar5 = -0xc;
    }
    else {
      *piVar7 = iVar2;
      *(int **)(iVar2 + 0x38) = piVar7;
      piVar7[5] = iVar4;
      piVar7[6] = (int)(piVar7 + 7);
      func_0x0c1268d8(piVar7 + 1);
      iVar5 = func_0x0c0eff60((int)((ulonglong)uVar10 >> 0x20),0x2ccbe250,0x1b6,piVar7,iVar5);
      if (iVar5 < 0) {
        func_0x0c1268fc(piVar7 + 1);
        func_0x0c138ff8(piVar7);
        return iVar5;
      }
    }
  }
  return iVar5;
}


