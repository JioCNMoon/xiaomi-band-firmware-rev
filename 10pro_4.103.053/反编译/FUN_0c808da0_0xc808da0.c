// FUN_0c808da0 @ 0xc808da0  (thumb)

/* WARNING: Possible PIC construction at 0x0c808db0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c808dee: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c808e0a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c808e36: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c808e0e) */
/* WARNING: Removing unreachable block (ram,0x0c808df2) */
/* WARNING: Removing unreachable block (ram,0x0c808db4) */
/* WARNING: Removing unreachable block (ram,0x0c808e3a) */

void FUN_0c808da0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x18);
  if (*(int *)(param_1 + 0x18) == 0) {
    uVar2 = (uint)*(ushort *)(param_1 + 0x30);
    if ((uVar2 != 0) && (iVar1 = *(int *)(param_1 + 0x34), iVar1 != 0)) {
      iVar3 = 0;
      do {
        while (iVar4 = iVar3 * 0xc, *(int *)(iVar1 + iVar3 * 0xc + 4) != 0) {
          func_0x0c596b38();
          iVar3 = iVar3 + 1;
          *(undefined4 *)(*(int *)(param_1 + 0x34) + iVar4 + 4) = 0;
          uVar2 = (uint)*(ushort *)(param_1 + 0x30);
          iVar1 = *(int *)(param_1 + 0x34);
          if ((int)uVar2 <= iVar3) goto LAB_0c808dea;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)uVar2);
LAB_0c808dea:
      if (iVar1 != 0) goto SUB_0c596b38;
    }
    if (*(int *)(param_1 + 0x38) != 0) {
      func_0x0c596b38();
      *(undefined4 *)(param_1 + 0x38) = 0;
    }
    iVar3 = *(int *)(param_1 + 0x3c);
    iVar1 = param_1;
    if ((iVar3 != 0) && (iVar1 = *(int *)(iVar3 + 4), *(int *)(iVar3 + 4) == 0)) {
      if (*(int *)(iVar3 + 0x14) != 0) {
        func_0x0c596b38();
        *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x14) = 0;
        iVar3 = *(int *)(param_1 + 0x3c);
        iVar1 = param_1;
        if (iVar3 == 0) goto SUB_0c596b38;
      }
      iVar1 = iVar3;
    }
  }
SUB_0c596b38:
  (*(code *)0x1c066089)(iVar1);
  return;
}


