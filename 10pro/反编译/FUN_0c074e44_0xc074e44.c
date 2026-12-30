// FUN_0c074e44 @ 0xc074e44  (thumb)

void FUN_0c074e44(int param_1)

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
  
  iVar1 = FUN_0c07622c();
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
      iVar3 = FUN_0c0a9e18();
      if ((*(int *)(iVar1 + 0xc) == iVar3) &&
         (puVar4 = (undefined4 *)FUN_0c0a9e28(iVar1), puVar4 == *(undefined4 **)(iVar1 + 0xc))) {
        uVar9 = *puVar4;
        iVar5 = FUN_0c09db80(0);
        iVar3 = iVar5;
        if (iVar5 != 0) {
          iVar8 = 0;
          do {
            iVar6 = FUN_0c09dc10(iVar5);
            iVar3 = iVar5;
            if (iVar6 == 1) break;
            iVar6 = FUN_0c09dc30(iVar5);
            iVar3 = iVar8;
            if (iVar1 == iVar6) {
              iVar3 = iVar5;
            }
            iVar5 = FUN_0c09db80(iVar5);
            iVar8 = iVar3;
          } while (iVar5 != 0);
        }
        func_0x0c0c7dd0(uVar9,0x11,iVar3);
      }
      else {
        FUN_0c074aa0(iVar1);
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
    piVar2 = (int *)FUN_0c0a9e18(iVar1);
    while (piVar2 != (int *)0x0) {
      if (*piVar2 == param_1) {
        FUN_0c0a9ce8(iVar1);
        FUN_0c0adae4(piVar2);
        if (*(int *)(param_1 + 8) == 0) {
          return;
        }
        *(undefined4 *)(*(int *)(param_1 + 8) + 4) = 0;
        return;
      }
      piVar2 = (int *)FUN_0c0a9e38(iVar1);
    }
  }
  return;
}


