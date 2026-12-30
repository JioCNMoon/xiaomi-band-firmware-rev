// FUN_0c14a3b4 @ 0xc14a3b4  (FUN_0c3a2658)

undefined4 FUN_0c14a3b4(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  byte bVar4;
  undefined4 uVar5;
  
  piVar2 = piRam200c89f0;
  bVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getBasePriority();
    bVar4 = (byte)uVar5;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if ((param_1 == (int *)0x0) || (param_1[3] == 0)) {
    uVar5 = 0xffffffea;
  }
  else {
    iVar3 = *param_1;
    *(int *)param_1[1] = iVar3;
    *(int *)(iVar3 + 4) = param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
    param_1[3] = 0;
    if (piVar2 == param_1) {
      t3();
    }
    uVar5 = 0;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar4);
  }
  return uVar5;
}


