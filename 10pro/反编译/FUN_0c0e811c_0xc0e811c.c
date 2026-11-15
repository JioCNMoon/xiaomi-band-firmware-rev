// FUN_0c0e811c @ 0xc0e811c  (FUN_0c3a2658)

void FUN_0c0e811c(uint param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  int *piVar5;
  undefined8 uVar6;
  undefined4 uVar4;
  
  if (param_1 < 2) {
    bVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getBasePriority();
      bVar3 = (byte)uVar4;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    iVar2 = *param_2;
    piVar5 = (int *)param_2[1];
    if (piVar5 == (int *)0x0) {
      *(int *)(param_1 * 0x100 + 0x200ee954) = iVar2;
    }
    else {
      *piVar5 = iVar2;
    }
    if (iVar2 == 0) {
      *(int **)(param_1 * 0x100 + 0x200ee958) = piVar5;
    }
    else {
      *(int **)(iVar2 + 4) = piVar5;
    }
    *param_2 = 0;
    param_2[1] = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar3);
    }
    return;
  }
  uVar6 = func_0x0c124180(0x2cb24cc8,0x40,0);
  func_0x0c0e7f04(*(undefined4 *)((int)uVar6 + -0x34),(int)((ulonglong)uVar6 >> 0x20),
                  *(undefined4 *)((int)uVar6 + -0x38));
  return;
}


