// FUN_0c03fde6 @ 0xc03fde6  (FUN_0c3a2658)

int FUN_0c03fde6(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iStack_14;
  
  iVar1 = param_1;
  iStack_14 = param_2;
  func_0x0c04cf84();
  iVar2 = *(int *)(param_1 + 0x14);
  if ((iVar2 == 0) ||
     (iStack_14 = iVar2, iVar1 = func_0x0c04424c(3,&iStack_14,param_3,iVar2,iVar1), iVar1 == 0)) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    if ((*(char *)(param_1 + 0x31) == '\x01') && (*(int *)(param_1 + 0x2c) != 0)) {
      func_0x0c04d06c();
    }
    *(undefined4 *)(param_1 + 0x2c) = 0;
    if (*(int *)(param_1 + 0x38) != 0) {
      func_0x0c04d06c();
      *(undefined4 *)(param_1 + 0x38) = 0;
    }
    if (*(int *)(param_1 + 0x34) != 0) {
      if (*(int *)(*(int *)(param_1 + 0x34) + 0x4c) != 0) {
        while (piVar3 = *(int **)(*(int *)(param_1 + 0x34) + 0x4c), piVar3 != (int *)0x0) {
          iVar1 = piVar3[3];
          if (*piVar3 != 0) {
            while (iVar2 = **(int **)(*(int *)(param_1 + 0x34) + 0x4c), iVar2 != 0) {
              uVar5 = *(undefined4 *)(iVar2 + 0x18);
              func_0x0c04d06c();
              **(undefined4 **)(*(int *)(param_1 + 0x34) + 0x4c) = uVar5;
            }
          }
          func_0x0c04d06c(*(undefined4 *)(*(int *)(param_1 + 0x34) + 0x4c));
          *(int *)(*(int *)(param_1 + 0x34) + 0x4c) = iVar1;
        }
      }
      if (*(int *)(*(int *)(param_1 + 0x34) + 0x58) != 0) {
        while (puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x34) + 0x58),
              puVar4 != (undefined4 *)0x0) {
          uVar5 = *puVar4;
          if (puVar4[2] != 0) {
            while (iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x34) + 0x58) + 8), iVar1 != 0) {
              uVar6 = *(undefined4 *)(iVar1 + 0x18);
              func_0x0c04d06c();
              *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x34) + 0x58) + 8) = uVar6;
            }
          }
          func_0x0c04d06c(*(undefined4 *)(*(int *)(param_1 + 0x34) + 0x58));
          *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x58) = uVar5;
        }
      }
      if (*(int *)(*(int *)(param_1 + 0x34) + 0xc) != 0) {
        func_0x0c04d06c();
      }
      if (*(int *)(*(int *)(param_1 + 0x34) + 0x4c) != 0) {
        func_0x0c04d06c();
      }
      func_0x0c04d06c(*(undefined4 *)(param_1 + 0x34));
      *(undefined4 *)(param_1 + 0x34) = 0;
      *(undefined4 *)(param_1 + 0x3c) = 0;
    }
    iVar1 = 0;
  }
  return iVar1;
}


