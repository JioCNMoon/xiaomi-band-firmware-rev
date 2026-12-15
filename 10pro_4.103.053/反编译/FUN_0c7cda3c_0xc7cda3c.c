// FUN_0c7cda3c @ 0xc7cda3c  (thumb)

/* WARNING: Possible PIC construction at 0x0c7cda6a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7cdbaa: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7cdc58: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7cdbae) */
/* WARNING: Removing unreachable block (ram,0x0c7cdc5c) */

void FUN_0c7cda3c(int param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iStack_3c;
  
  bVar1 = *(byte *)(param_1 + 0x55);
  if (4 < bVar1) {
    FUN_0ca4ef40(6,0,0x2cca0068,0x2cc91f4c);
LAB_0c7cda64:
    iVar3 = *(int *)(param_1 + 0x30);
    if ((iVar3 == 0) && (iVar3 = *(int *)(param_1 + 0x34), iVar3 == 0)) {
      return;
    }
    (*(code *)0x1c029299)(iVar3,1);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cca0068,0x2cc91f4c);
  if (bVar1 == 0) goto LAB_0c7cda64;
  if (*(int *)(param_1 + 0x30) == 0) {
    uVar4 = func_0x0c597170(param_2);
    *(undefined4 *)(param_1 + 0x30) = uVar4;
    func_0x0c596670(uVar4,0x1b);
    FUN_0c909364(*(undefined4 *)(param_1 + 0x30),0x20119f2c,0xff,0);
    func_0x0c5966a0(*(undefined4 *)(param_1 + 0x30),0x666666,0);
  }
  iVar3 = *(int *)(param_1 + 0x5c);
  if ((*(int *)(param_1 + 0x58) == 0) || (iVar3 == 0)) {
    FUN_0ca4ef40(3,0,0x2cca009c,0x2cc91f4c);
    return;
  }
  uVar2 = *(undefined2 *)(*(int *)(param_1 + 0x58) + 0xc);
  func_0x0c5964b8(*(undefined4 *)(param_1 + 0x30),1);
  func_0x0c5973b8(*(undefined4 *)(param_1 + 0x30),0x2cc8e008,uVar2);
  iVar8 = *(int *)(param_1 + 0x34);
  if (iVar8 == 0) {
    uVar4 = func_0x0c597170(param_2);
    *(undefined4 *)(param_1 + 0x34) = uVar4;
    func_0x0c596670(uVar4,0x1b);
    FUN_0c909364(*(undefined4 *)(param_1 + 0x34),0x20119f2c,0xff,0);
    func_0x0c5966a0(*(undefined4 *)(param_1 + 0x34),0x666666,0);
    iVar8 = *(int *)(param_1 + 0x34);
  }
  uVar2 = *(undefined2 *)(iVar3 + 0xc);
  func_0x0c5964b8(iVar8,1);
  func_0x0c5973b8(*(undefined4 *)(param_1 + 0x34),0x2cc8e008,uVar2);
  iVar3 = func_0x0c596100(*(undefined4 *)(param_1 + 0xc),0,0x10);
  iVar8 = func_0x0c596100(*(undefined4 *)(param_1 + 0xc),0,0x11);
  if (param_4 == param_3) {
    FUN_0ca4ef40(6,0,0x2cca00d8,0x2cc91f4c);
    FUN_0ca4ef40(6,0,0x2cca0100,0x2cc91f4c);
    iVar3 = 0x57;
    iVar9 = 0x57;
    iStack_3c = 100;
    uVar4 = *(undefined4 *)(param_1 + 0x30);
LAB_0c7cdc40:
    iStack_3c = iVar9 - (((iStack_3c + 0xe) - iVar3) / 2 + 1);
  }
  else {
    iVar3 = (0x96 - iVar8) - iVar3;
    iVar5 = (iVar3 * (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + 4) + 0x18) - param_3)) /
            (param_4 - param_3);
    iVar6 = (iVar3 * (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 4) + 0x18) - param_3)) /
            (param_4 - param_3);
    iVar7 = (0x134 - iVar6) - iVar8;
    iVar8 = (0x134 - iVar5) - iVar8;
    iStack_3c = iVar7 + -5;
    iVar9 = iVar7 + -0x12;
    iVar3 = iVar8 + -0x12;
    FUN_0ca4ef40(6,0,0x2cca00d8,0x2cc91f4c);
    FUN_0ca4ef40(6,0,0x2cca0100,0x2cc91f4c);
    if (iVar6 < iVar5) {
LAB_0c7cdb96:
      if (iVar9 <= iVar8 + 8) {
        iStack_3c = ((iVar8 + 9) - iVar9) / 2 + 1;
        func_0x0c597290(*(undefined4 *)(param_1 + 0x30),1,0x112,iVar9 + iStack_3c);
        uVar4 = *(undefined4 *)(param_1 + 0x34);
        iStack_3c = iVar3 - iStack_3c;
        goto SUB_0c597290;
      }
    }
    else {
      if (iVar3 <= iVar7 + 8) {
        uVar4 = *(undefined4 *)(param_1 + 0x30);
        goto LAB_0c7cdc40;
      }
      if (iVar6 == iVar5) {
        iStack_3c = iVar8 + -5;
        goto LAB_0c7cdb96;
      }
    }
    uVar4 = *(undefined4 *)(param_1 + 0x30);
    iStack_3c = iStack_3c + -0x10;
  }
SUB_0c597290:
  (*(code *)0x1c02afdd)(uVar4,1,0x112,iStack_3c);
  return;
}


