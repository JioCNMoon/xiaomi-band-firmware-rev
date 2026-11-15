// setValue @ 0xc1453a8  (FUN_0c3a2658)

int setValue(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int iVar6;
  int *piVar7;
  undefined4 uVar5;
  
  if (param_1 == (int *)0x0) {
    uVar5 = func_0x0c124180(0x2cb2bddc,0xe4,0,param_4,param_4);
LAB_0c14541e:
    func_0x0c124180(0x2cb2bddc,0x40,uVar5);
    return 0xb;
  }
  if ((int)((uint)*(byte *)(param_1 + 1) << 0x1e) < 0) {
    iVar6 = 0x82;
  }
  else {
    piVar7 = param_1 + 2;
    iVar6 = func_0x0c126a1c(piVar7);
    if ((iVar6 != 0) && (*(char *)((int)param_1 + 5) != '\x02')) {
      return 0x10;
    }
    iVar6 = func_0x0c126aec(piVar7);
    if (iVar6 < 0) {
      return -iVar6;
    }
    iVar3 = func_0x0c126a30(piVar7);
    iVar2 = iRam200b24d4;
    if (iVar3 == 0) {
      uVar5 = 0;
      if (*param_1 != 0) goto LAB_0c14541e;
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
      *param_1 = *(int *)(iRam200b24d4 + 0x94);
      *(int **)(iVar2 + 0x94) = param_1;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar4);
      }
    }
  }
  return iVar6;
}


