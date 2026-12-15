// FUN_0c862802 @ 0xc862802  (thumb)

void FUN_0c862802(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iStack_24;
  
  iVar8 = param_2 + 0x44;
  iStack_24 = param_4;
  uVar1 = FUN_0c37ae24(&iStack_24,iVar8,0xb);
  iVar9 = param_1 + 0x60;
  uVar4 = *(undefined4 *)(param_2 + 0x50);
  iVar5 = param_2 + 4;
  iVar3 = param_1;
  iVar7 = iVar9;
  iVar10 = iVar8;
  iVar11 = iStack_24;
  FUN_0ca4ef40(6,0,0x2ccbfdc0,0x2cc56d34,0x2cdf9688,param_1,iVar9,iVar8,iVar5,iStack_24,uVar4,uVar1,
               param_3);
  if ((pcRam201166cc != (code *)0x0) && (iVar2 = func_0x0c597140(param_1,0x2ccbfe50), iVar2 == 0)) {
    if (iStack_24 == 0) {
      iVar7 = *(int *)(param_2 + 0x50);
      iVar3 = func_0x0c597140(iVar9,0x2cc4e7f0);
      uVar6 = (uint)(iVar7 << 0x18) >> 0x1f;
    }
    else {
      iVar3 = func_0x0c597140(iVar9,0x2cc4e7f0);
      uVar6 = 1;
    }
    if (iVar3 == 0) {
      iVar3 = iStack_24;
      if (iStack_24 != 0) {
        iVar3 = 1;
      }
      (*pcRam201166cc)(0,iVar8,0,iVar3,uVar6);
    }
    else {
      iVar3 = func_0x0c597140(iVar9,0x2ccbfe5c,iVar3);
      if (iVar3 == 0) {
        iVar3 = iStack_24;
        if (iStack_24 != 0) {
          iVar3 = 1;
        }
        (*pcRam201166cc)(1,iVar8,0,iVar3,uVar6);
      }
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccbfe34,0x2cc56d34,0x2cdf9688,iVar3,iVar7,iVar10,iVar5,iVar11,uVar4,uVar1,
               param_3);
  return;
}


