// FUN_0c6d8e40 @ 0xc6d8e40  (thumb)

void FUN_0c6d8e40(int param_1)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  uVar3 = FUN_0c6d9964();
  *(undefined4 *)(param_1 + 0x40) = uVar3;
  iVar4 = FUN_0c6d9514();
  if ((iVar4 == 0) || (iVar4 = FUN_0c6d954c(), iVar4 == 0)) {
    iVar4 = *(int *)(param_1 + 0x40);
  }
  else {
    *(int *)(param_1 + 0x40) = iVar4;
  }
  iVar7 = param_1 + 0x48;
  iVar4 = (**(code **)(iVar4 + 0x20))(iVar7,0x1e);
  *(int *)(param_1 + 0x3e28) = iVar4;
  if (0 < iVar4) {
    iVar6 = 0;
    iVar4 = iVar7;
    do {
      uVar1 = FUN_0c6db514(iVar4);
      *(undefined1 *)(iVar4 + 0x18e) = uVar1;
      iVar5 = FUN_0c6e0bf0(*(undefined4 *)(iVar4 + 0x188),iVar4 + 0x100);
      if (iVar5 == 0) {
        iVar5 = 0x2ccef414;
      }
      FUN_0ca4ecfc(iVar4 + 400,iVar5,0x80);
      iVar6 = iVar6 + 1;
      iVar4 = iVar4 + 0x210;
    } while (iVar6 < *(int *)(param_1 + 0x3e28));
  }
  (**(code **)(*(int *)(param_1 + 0x40) + 0x24))(param_1 + 0x3e2c);
  if (*(int *)(param_1 + 0x3e28) < 1) {
    iVar7 = 0;
  }
  func_0x0c597080(param_1 + 0x3e6c,iVar7);
  func_0x0c596b90(param_1 + 0x3e8c,*(undefined4 *)(param_1 + 0x3e28));
  func_0x0c597080(param_1 + 0x3eac,param_1 + 0x3e2c);
  func_0x0c596b90(param_1 + 0x3ecc,0);
  func_0x0c597080(param_1 + 0x3eec,0);
  func_0x0c596b90(param_1 + 0x3f0c,0);
  iVar4 = FUN_0c6d9964();
  if (iVar4 != 0) {
    if (iVar4 != 0) {
      piVar2 = (int *)FUN_0ca58054(0x14);
      if (piVar2 == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc449a0,0x2cc44910,0x2cdc42a8);
      }
      else {
        piVar2[2] = (int)&UNK_0c6d9041;
        piVar2[3] = param_1;
        *(undefined1 *)(piVar2 + 4) = 0;
        iVar7 = *(int *)(iVar4 + 0x10);
        *piVar2 = iVar4 + 0xc;
        piVar2[1] = iVar7;
        **(int **)(iVar4 + 0x10) = (int)piVar2;
        *(int **)(iVar4 + 0x10) = piVar2;
      }
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc4497c,0x2cc44910,0x2cdc42a8);
    return;
  }
  return;
}


