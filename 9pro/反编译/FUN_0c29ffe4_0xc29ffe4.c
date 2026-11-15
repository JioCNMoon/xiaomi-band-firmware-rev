//  @ 0xc29ffe4  (thumb)

void FUN_0c29ffe4(int param_1,uint param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  FUN_0c29feb8(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x14),1,0);
  if (*(int *)(param_1 + 0x20) != 0) {
    getUTCMilliseconds(*(int *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x14),1);
  }
  FUN_0c29feb8(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x14),1);
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_0c29aba4(*(int *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x14));
  }
  iVar4 = iRam200cf018;
  if (param_2 != 0) {
    iVar6 = *(int *)(param_1 + 8);
    if (iVar6 == 0) {
      func_0x0c06b0e8(4,0x2c6cdbbe,0x2c6cdbb4,0x2c6cf0bb);
    }
    else if (iRam200cf018 != 0) {
      uVar2 = func_0x0c1c073c(iVar6,0);
      FUN_0c29a81c(uVar2,*(undefined1 *)(iVar4 + 0xab),0,*(undefined1 *)(iVar4 + 0xac));
      iVar3 = 1;
      do {
        uVar2 = func_0x0c1c073c(iVar6,iVar3);
        iVar5 = iVar3 * 2;
        iVar3 = iVar3 + 1;
        FUN_0c29a81c(uVar2,((undefined1 *)(iVar4 + 0xab))[iVar5],0,1);
      } while (iVar3 != 0x2e);
      iVar3 = 0x2e;
      iVar5 = iVar4;
      do {
        uVar2 = func_0x0c1c073c(iVar6,iVar3);
        iVar3 = iVar3 + 1;
        FUN_0c29a81c(uVar2,*(undefined1 *)(iVar5 + 0xa9),0,*(undefined1 *)(iVar5 + 0xaa));
        iVar5 = iVar5 + -2;
      } while (iVar3 != 0x5b);
      iVar4 = iVar4 + *(int *)(param_1 + 0x14) * 2;
      uVar1 = *(undefined1 *)(iVar4 + 0xab);
      *(undefined1 *)(param_1 + 0x10) = uVar1;
      if (*(int *)(param_1 + 0x14) < 1) {
        param_2 = (uint)*(byte *)(iVar4 + 0xac);
      }
      *(char *)(param_1 + 0x11) = (char)param_2;
      FUN_0c29a81c(*(undefined4 *)(param_1 + 0xc),uVar1,1,param_2);
    }
  }
  if (*(int *)(param_1 + 0x14) == 0x2d) {
    func_0x0c1bbaba();
  }
  else {
    func_0x0c1bba44(*(undefined4 *)(param_1 + 0x30),1);
  }
  if (*(int *)(param_1 + 0x14) == -0x2d) {
    func_0x0c1bbaba();
  }
  else {
    func_0x0c1bba44(*(undefined4 *)(param_1 + 0x2c),1);
  }
  return;
}


