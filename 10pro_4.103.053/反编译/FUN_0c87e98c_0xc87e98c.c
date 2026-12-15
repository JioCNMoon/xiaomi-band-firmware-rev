// FUN_0c87e98c @ 0xc87e98c  (thumb)

/* WARNING: Possible PIC construction at 0x0c87e9f2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c87ea06: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c87ea4a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c87e6b8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c87eafc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c87eb10: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c87eb00) */
/* WARNING: Removing unreachable block (ram,0x0c87e6bc) */
/* WARNING: Removing unreachable block (ram,0x0c87ea0a) */
/* WARNING: Removing unreachable block (ram,0x0c87e9f6) */
/* WARNING: Removing unreachable block (ram,0x0c87eb14) */

void FUN_0c87e98c(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    FUN_0ca4ef40(4,0,0x2ccc1758,0x2ccc173c,0x2cdfa420);
    return;
  }
  bVar2 = *(byte *)(param_1 + 0x90);
  if ((bVar2 & 1) != 0) {
    FUN_0ca4ef40(4,0,0x2ccc177c,0x2ccc173c,0x2cdfa420);
    return;
  }
  iVar11 = param_3 * 0x2c;
  iVar5 = func_0x0c596660(iVar11);
  if (iVar5 == 0) {
    FUN_0ca4ef40(4,0,0x2cc52170,0x2ccc173c,0x2cdfa420);
    return;
  }
  iVar9 = *(int *)(param_1 + 0x98);
  if (iVar9 != 0) {
    if ((*(byte *)(iVar9 + 0x150) & 4) == 0) {
      iVar9 = *(int *)(iVar9 + 0x164);
      goto SUB_0c596b38;
    }
    *(uint *)(iVar9 + 0x170) = bVar2 & 1;
  }
  if (*(int *)(param_1 + 0x94) == 0) {
    *(byte *)(param_1 + 0x90) = *(byte *)(param_1 + 0x90) & 0xfd;
    iVar9 = *(int *)(param_1 + 0x68);
    if (iVar9 == 0) {
      *(int *)(param_1 + 0x68) = iVar5;
      *(short *)(param_1 + 100) = (short)param_3;
      func_0x0c596958(iVar5,param_2,iVar11);
      iVar5 = 0;
      do {
        while (iVar9 = *(int *)(param_1 + 0x68), *(int *)(param_2 + iVar5) != 0) {
          uVar6 = FUN_0ca4e878();
          *(undefined4 *)(iVar9 + iVar5) = uVar6;
          iVar5 = iVar5 + 0x2c;
          if (iVar5 == iVar11) goto LAB_0c87ea7a;
        }
        *(undefined4 *)(iVar9 + iVar5) = 0;
        iVar5 = iVar5 + 0x2c;
      } while (iVar11 - iVar5 != 0);
LAB_0c87ea7a:
      piVar8 = *(int **)(param_1 + 0x68);
      if ((int)((uint)*(byte *)(param_2 + 0x28) << 0x1f) < 0) {
        uVar1 = *(undefined2 *)((int)piVar8 + 10);
      }
      else {
        uVar1 = (undefined2)piVar8[2];
      }
      if ((code *)piVar8[8] == (code *)0x0) {
        if (*piVar8 == 0) {
          sVar3 = 0;
        }
        else {
          sVar3 = func_0x0c5975d8();
        }
        if (piVar8[1] != 0) {
          sVar4 = func_0x0c5975d8();
          sVar3 = sVar3 + sVar4;
        }
        sVar3 = sVar3 + 0x10;
        iVar5 = func_0x0c596660(sVar3);
        if (iVar5 == 0) {
          return;
        }
        if (*piVar8 == 0) {
          FUN_0ca46938(iVar5,sVar3,0x2cc79bf0,uVar1);
        }
        else if (piVar8[1] == 0) {
          FUN_0ca46938(iVar5,sVar3,0x2cc2fad0);
        }
        else {
          FUN_0ca46938(iVar5,sVar3,0x2ccc1734);
        }
      }
      else {
        iVar5 = (*(code *)piVar8[8])(uVar1,piVar8[9]);
        if (iVar5 == 0) {
          return;
        }
      }
      (*(code *)0x1c0737f9)(param_1,iVar5);
      return;
    }
    uVar7 = (uint)*(ushort *)(param_1 + 100);
    if (uVar7 != 0) {
      uVar10 = 0;
      do {
        while (*(int *)(iVar9 + uVar10 * 0x2c) != 0) {
          FUN_0ca57f88();
          uVar10 = uVar10 + 1;
          uVar7 = (uint)*(ushort *)(param_1 + 100);
          iVar9 = *(int *)(param_1 + 0x68);
          if (uVar7 <= (uVar10 & 0xffff)) goto SUB_0c596b38;
        }
        uVar10 = uVar10 + 1;
      } while ((uVar10 & 0xffff) < uVar7);
    }
  }
  else {
    func_0x0c595e08(*(int *)(param_1 + 0x94) + 0x154);
    iVar9 = *(int *)(*(int *)(param_1 + 0x94) + 0x164);
  }
SUB_0c596b38:
  (*(code *)0x1c066089)(iVar9);
  return;
}


