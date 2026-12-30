// FUN_0c410a48 @ 0xc410a48  (thumb)

void FUN_0c410a48(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  
  if ((param_2 != (undefined4 *)0x0) && (param_4 == 10)) {
    uVar1 = func_0x0c4c8d58(param_1,0);
    *(undefined4 *)(param_1 + 0x34) = uVar1;
    func_0x0c4c7fa0(uVar1,*param_2);
    if ((param_2[1] != 0) && (*(int *)(param_1 + 0x38) == 0)) {
      uVar1 = func_0x0c4c8d58(*(undefined4 *)(param_1 + 0x34),0);
      *(undefined4 *)(param_1 + 0x38) = uVar1;
      func_0x0c4c7fa0(uVar1,param_2[1]);
      func_0x0c4c9188(*(undefined4 *)(param_1 + 0x38),9,0,0);
    }
    if ((param_2[2] != 0) && (*(int *)(param_1 + 0x3c) == 0)) {
      uVar1 = func_0x0c4c8d58(*(undefined4 *)(param_1 + 0x34),0);
      *(undefined4 *)(param_1 + 0x3c) = uVar1;
      func_0x0c4c7fa0(uVar1,param_2[2]);
      func_0x0c4c9188(*(undefined4 *)(param_1 + 0x3c),9,0,0);
    }
    if ((param_2[3] != 0) && (*(int *)(param_1 + 0x40) == 0)) {
      uVar1 = func_0x0c4c8d58(*(undefined4 *)(param_1 + 0x34),0);
      *(undefined4 *)(param_1 + 0x40) = uVar1;
      func_0x0c4c7fa0(uVar1,param_2[3]);
      func_0x0c4c9188(*(undefined4 *)(param_1 + 0x40),9,0,0);
    }
    if ((param_2[4] != 0) && (*(int *)(param_1 + 0x44) == 0)) {
      uVar1 = func_0x0c4c8d58(*(undefined4 *)(param_1 + 0x34),0);
      *(undefined4 *)(param_1 + 0x44) = uVar1;
      func_0x0c4c7fa0(uVar1,param_2[4]);
      func_0x0c4c9188(*(undefined4 *)(param_1 + 0x44),9,0,0);
    }
    if ((param_2[5] != 0) && (*(int *)(param_1 + 0x48) == 0)) {
      uVar1 = func_0x0c4c8d58(*(undefined4 *)(param_1 + 0x34),0);
      *(undefined4 *)(param_1 + 0x48) = uVar1;
      func_0x0c4c7fa0(uVar1,param_2[5]);
      func_0x0c4c9188(*(undefined4 *)(param_1 + 0x48),9,0,0);
    }
    if ((param_2[6] != 0) && (*(int *)(param_1 + 0x4c) == 0)) {
      uVar1 = func_0x0c4c8d58(*(undefined4 *)(param_1 + 0x34),0);
      *(undefined4 *)(param_1 + 0x4c) = uVar1;
      func_0x0c4c7fa0(uVar1,param_2[6]);
      func_0x0c4c9188(*(undefined4 *)(param_1 + 0x4c),9,0,0);
    }
    iVar7 = *(int *)(param_1 + 0x50);
    if ((param_2[7] != 0) && (iVar7 == 0)) {
      uVar1 = func_0x0c4c8d58(*(undefined4 *)(param_1 + 0x34),0);
      *(undefined4 *)(param_1 + 0x50) = uVar1;
      func_0x0c4c7fa0(uVar1,param_2[7]);
      func_0x0c4c9188(*(undefined4 *)(param_1 + 0x50),2,0,0);
      iVar7 = *(int *)(param_1 + 0x50);
    }
    func_0x0c4c80e8(param_1,*(undefined4 *)(iVar7 + 0x48));
    if ((param_2[8] != 0) && (param_2[9] != 0)) {
      piVar6 = (int *)(param_3 + -4);
      piVar3 = (int *)(param_1 + 0x60);
      piVar5 = (int *)(param_1 + 0x54);
      *(undefined1 *)piVar5 = 1;
      piVar8 = piVar6;
      do {
        iVar2 = func_0x0c4c8d58(*(undefined4 *)(param_1 + 0x34),0);
        piVar5 = piVar5 + 1;
        *piVar5 = iVar2;
        func_0x0c4c7fa0(iVar2,param_2[8]);
        piVar8 = piVar8 + 1;
        iVar4 = *piVar8;
        iVar2 = *piVar5;
        func_0x0c4c9188(iVar2,7,iVar4,0);
        func_0x0c4c7bc0(*piVar5,*(int *)(iVar7 + 0x44) / 2 - iVar4,*(int *)(iVar2 + 0x48) / 2);
        func_0x0c4c7bf0(*piVar5,0);
        func_0x0c4c8260(*piVar5,1);
        func_0x0c4c8960(*piVar5,1);
      } while (piVar3 != piVar5);
      do {
        iVar2 = func_0x0c4c8d58(*(undefined4 *)(param_1 + 0x34),0);
        piVar3 = piVar3 + 1;
        *piVar3 = iVar2;
        func_0x0c4c7fa0(iVar2,param_2[9]);
        piVar6 = piVar6 + 1;
        iVar2 = *piVar6;
        iVar4 = *piVar3;
        func_0x0c4c9188(iVar4,7,iVar2,0);
        func_0x0c4c7bc0(*piVar3,*(int *)(iVar7 + 0x44) / 2 - iVar2,*(int *)(iVar4 + 0x48) / 2);
        func_0x0c4c7bf0(*piVar3,0);
        func_0x0c4c8260(*piVar3,1);
        func_0x0c4c8960(*piVar3,1);
      } while (piVar3 != (int *)(param_1 + 0x6c));
    }
    FUN_0c4107b0(param_1);
    return;
  }
  return;
}


