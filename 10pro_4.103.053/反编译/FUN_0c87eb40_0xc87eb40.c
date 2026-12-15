// FUN_0c87eb40 @ 0xc87eb40  (thumb)

/* WARNING: Possible PIC construction at 0x0c87e6b8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c87e6bc) */
/* WARNING: Removing unreachable block (ram,0x0c596b38) */

void FUN_0c87eb40(int param_1,int *param_2,uint param_3)

{
  undefined2 uVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  
  if ((param_2 == (int *)0x0) || (*(ushort *)(param_1 + 100) <= param_3)) {
    FUN_0ca4ef40(4,0,0x2ccc17a4,0x2ccc173c);
    return;
  }
  bVar2 = *(byte *)(param_1 + 0x90);
  if ((bVar2 & 1) != 0) {
    FUN_0ca4ef40(4,0,0x2ccc177c,0x2ccc173c);
    return;
  }
  iVar9 = param_3 * 0x2c;
  iVar7 = *(int *)(param_1 + 0x68);
  if (*(int *)(iVar7 + iVar9) != 0) {
    FUN_0ca57f88();
    *(uint *)(*(int *)(param_1 + 0x68) + iVar9) = bVar2 & 1;
    iVar7 = *(int *)(param_1 + 0x68);
  }
  piVar10 = (int *)(iVar7 + iVar9);
  iVar7 = param_2[1];
  iVar6 = param_2[2];
  iVar8 = param_2[3];
  *piVar10 = *param_2;
  piVar10[1] = iVar7;
  piVar10[2] = iVar6;
  piVar10[3] = iVar8;
  iVar7 = param_2[5];
  iVar6 = param_2[6];
  iVar8 = param_2[7];
  piVar10[4] = param_2[4];
  piVar10[5] = iVar7;
  piVar10[6] = iVar6;
  piVar10[7] = iVar8;
  iVar7 = param_2[9];
  iVar6 = param_2[10];
  piVar10[8] = param_2[8];
  piVar10[9] = iVar7;
  piVar10[10] = iVar6;
  if (*param_2 != 0) {
    iVar7 = *(int *)(param_1 + 0x68);
    uVar5 = FUN_0ca4e878();
    *(undefined4 *)(iVar7 + iVar9) = uVar5;
  }
  piVar10 = *(int **)(param_1 + 0x68);
  if ((int)((uint)*(byte *)(param_2 + 10) << 0x1f) < 0) {
    uVar1 = *(undefined2 *)((int)piVar10 + 10);
  }
  else {
    uVar1 = (undefined2)piVar10[2];
  }
  if ((code *)piVar10[8] == (code *)0x0) {
    if (*piVar10 == 0) {
      sVar3 = 0;
    }
    else {
      sVar3 = func_0x0c5975d8();
    }
    if (piVar10[1] != 0) {
      sVar4 = func_0x0c5975d8();
      sVar3 = sVar3 + sVar4;
    }
    sVar3 = sVar3 + 0x10;
    iVar7 = func_0x0c596660(sVar3);
    if (iVar7 == 0) {
      return;
    }
    if (*piVar10 == 0) {
      FUN_0ca46938(iVar7,sVar3,0x2cc79bf0,uVar1);
    }
    else if (piVar10[1] == 0) {
      FUN_0ca46938(iVar7,sVar3,0x2cc2fad0);
    }
    else {
      FUN_0ca46938(iVar7,sVar3,0x2ccc1734);
    }
  }
  else {
    iVar7 = (*(code *)piVar10[8])(uVar1,piVar10[9]);
    if (iVar7 == 0) {
      return;
    }
  }
  (*(code *)0x1c0737f9)(param_1,iVar7);
  return;
}


