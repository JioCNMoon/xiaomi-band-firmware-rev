//  @ 0xc2c7c70  (thumb)

void FUN_0c2c7c70(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c6dcb2c);
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dcb2c,0x2c65c231);
    return;
  }
  piVar2 = *(int **)(param_1 + 8);
  if (piVar2 == (int *)0x0) {
    iVar5 = 0x2c6da958;
    func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dcb2c,0x2c6da958);
    goto LAB_0c2c7cb2;
  }
  if (*piVar2 == 0) {
    iVar5 = 0x2c6da961;
LAB_0c2c7cc6:
    func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dcb2c,iVar5);
  }
  else {
    if (piVar2[1] == 0) {
      iVar5 = 0x2c6da974;
      goto LAB_0c2c7cc6;
    }
    if (piVar2[2] == 0) {
      iVar5 = 0x2c6da986;
      goto LAB_0c2c7cc6;
    }
    func_0x0c06b0e8(6,0x2c6da99a,0x2c6526b4,0x2c6dcb2c);
    iVar3 = 0;
    piVar4 = (int *)0x200cff2c;
    for (iVar5 = 0; iVar5 < iRam200cffac; iVar5 = iVar5 + 1) {
      if (((*(int *)*piVar4 != 0) && (iVar1 = func_0x0c434c78(*(int *)*piVar4,*piVar2), iVar1 == 0))
         && (iVar3 = iRam200d00d8, iRam200d00d8 != 0)) {
        for (iVar3 = 0; iVar3 < *(short *)(iRam200d00d8 + 0x58); iVar3 = iVar3 + 1) {
          iVar1 = *(int *)(*(int *)(iRam200d00d8 + 0x54) + iVar3 * 4);
          if ((iVar1 != 0) && (*piVar4 == *(int *)(iVar1 + 0x14))) {
            iVar3 = *(int *)(iVar1 + 0x18);
            goto LAB_0c2c7d88;
          }
        }
        iVar3 = 0;
      }
LAB_0c2c7d88:
      piVar4 = piVar4 + 1;
    }
    if (iVar3 == 0) {
      iVar3 = *(int *)(iRam200d00d8 + 0x4c);
    }
    iVar5 = piVar2[9];
    func_0x0c06b0e8(6,0x2c6da9ba,0x2c6526b4,0x2c6dcb2c,iVar5);
    if (iVar3 == 0) {
      iVar5 = 0x2c6da9db;
      goto LAB_0c2c7cc6;
    }
    func_0x0c1c2cf2(iVar3);
    func_0x0c42c238(iVar3,piVar2);
  }
  if (*piVar2 != 0) {
    func_0x0c070790();
    *piVar2 = 0;
  }
  if (piVar2[1] != 0) {
    func_0x0c070790();
    piVar2[1] = 0;
  }
  if (piVar2[2] != 0) {
    func_0x0c070790();
    piVar2[2] = 0;
  }
  func_0x0c070790(piVar2);
LAB_0c2c7cb2:
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c6dcb2c,iVar5);
  return;
}


