// FUN_0c13c34c @ 0xc13c34c  (thumb)

void FUN_0c13c34c(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  undefined4 uVar9;
  bool bVar10;
  
  iVar1 = FUN_0c13d798();
  if (iVar1 != 0) {
    if ((*(int **)(iVar1 + 0xc) != (int *)0x0) && (**(int **)(iVar1 + 0xc) == param_1)) {
      bVar7 = *(byte *)(iVar1 + 0x1c);
      bVar10 = (int)((uint)bVar7 << 0x1f) < 0;
      if (bVar10) {
        bVar7 = bVar7 & 0xfe;
      }
      if (bVar10) {
        *(byte *)(iVar1 + 0x1c) = bVar7;
      }
      iVar3 = FUN_0c175b60();
      if ((*(int *)(iVar1 + 0xc) == iVar3) &&
         (puVar4 = (undefined4 *)FUN_0c175b70(iVar1), puVar4 == *(undefined4 **)(iVar1 + 0xc))) {
        uVar9 = *puVar4;
        iVar5 = FUN_0c1675d0(0);
        iVar3 = iVar5;
        if (iVar5 != 0) {
          iVar8 = 0;
          do {
            iVar6 = FUN_0c167678(iVar5);
            iVar3 = iVar5;
            if (iVar6 == 1) break;
            iVar6 = FUN_0c167698(iVar5);
            iVar3 = iVar8;
            if (iVar1 == iVar6) {
              iVar3 = iVar5;
            }
            iVar5 = FUN_0c1675d0(iVar5);
            iVar8 = iVar3;
          } while (iVar5 != 0);
        }
        func_0x0c196174(uVar9,0x13,iVar3);
      }
      else {
        FUN_0c13bfb0(iVar1);
      }
      if (*(int **)(iVar1 + 0xc) != (int *)0x0) {
        iVar3 = **(int **)(iVar1 + 0xc);
        bVar10 = param_1 == iVar3;
        if (bVar10) {
          iVar3 = 0;
        }
        if (bVar10) {
          *(int *)(iVar1 + 0xc) = iVar3;
        }
      }
    }
    piVar2 = (int *)FUN_0c175b60(iVar1);
    while (piVar2 != (int *)0x0) {
      if (*piVar2 == param_1) {
        FUN_0c175a30(iVar1);
        FUN_0c17a334(piVar2);
        if (*(int *)(param_1 + 8) == 0) {
          return;
        }
        *(undefined4 *)(*(int *)(param_1 + 8) + 4) = 0;
        return;
      }
      piVar2 = (int *)FUN_0c175b80(iVar1);
    }
  }
  return;
}


