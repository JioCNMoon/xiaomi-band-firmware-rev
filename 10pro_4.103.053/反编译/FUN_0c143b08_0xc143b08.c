// FUN_0c143b08 @ 0xc143b08  (thumb)

/* WARNING: Possible PIC construction at 0x0c143b52: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c143bc6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c143b56) */
/* WARNING: Removing unreachable block (ram,0x0c143b82) */
/* WARNING: Removing unreachable block (ram,0x0c143b58) */
/* WARNING: Removing unreachable block (ram,0x0c143b62) */
/* WARNING: Removing unreachable block (ram,0x0c143b66) */
/* WARNING: Removing unreachable block (ram,0x0c143b72) */
/* WARNING: Removing unreachable block (ram,0x0c143b80) */
/* WARNING: Removing unreachable block (ram,0x0c143b6e) */
/* WARNING: Removing unreachable block (ram,0x0c143bca) */

void FUN_0c143b08(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  FUN_0c13fc14();
  piVar3 = *(int **)(param_1 + 8);
  if (piVar3 == (int *)0x0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (uint)*(ushort *)(piVar3 + 0xd);
    if (uVar6 != 0) {
      uVar4 = 0;
      piVar3 = (int *)(*piVar3 + -4);
      do {
        piVar3 = piVar3 + 1;
        iVar5 = *piVar3;
        uVar4 = uVar4 + 1;
        if (-1 < (int)((uint)*(byte *)(iVar5 + 0x33) << 0x1b)) {
          *(byte *)(iVar5 + 0x33) = *(byte *)(iVar5 + 0x33) | 0x10;
          iVar1 = FUN_0c16761c();
          if (iVar5 == iVar1) {
            FUN_0c167608(0);
          }
          uVar2 = 0x27;
          param_1 = iVar5;
          goto SUB_0c196174;
        }
      } while (uVar6 != uVar4);
    }
  }
  FUN_0c142b60(param_1,0,0,0,param_4);
  if (*(int *)(param_1 + 8) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x24) = 0;
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x28) = 0;
    if (*(int *)(param_1 + 8) != 0) {
      uVar4 = (uint)*(ushort *)(*(int *)(param_1 + 8) + 0x34);
      goto LAB_0c143bb2;
    }
  }
  uVar4 = 0;
LAB_0c143bb2:
  if (uVar6 <= uVar4) {
    return;
  }
  uVar2 = 0x28;
SUB_0c196174:
  (*(code *)0x2c6af1)(param_1,uVar2,0);
  return;
}


