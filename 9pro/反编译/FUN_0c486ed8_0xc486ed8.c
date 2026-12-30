// FUN_0c486ed8 @ 0xc486ed8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c486ee4) */
/* WARNING: Removing unreachable block (ram,0x0c486eee) */

undefined4 FUN_0c486ed8(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  
  iVar1 = FUN_0c486e50(&UNK_0c5b1638,0x4ec1,param_2 + -2);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    return 9;
  }
  uVar6 = FUN_0c486e3c(iVar1,iVar1);
  iVar1 = (int)((ulonglong)uVar6 >> 0x20);
  iVar5 = *(int *)(iVar1 + 4);
  *(int *)(param_1 + 0x48) = (int)uVar6;
  if (iVar5 == 1) {
    uVar3 = 0;
    uVar4 = 5;
  }
  else {
    piVar2 = (int *)(iVar1 + 4);
    if (iVar5 >= 0) {
      piVar2 = (int *)FUN_0c486e3c();
    }
    *(uint *)(param_1 + 0x50) = (uint)(iVar5 < 0);
    iVar1 = *piVar2;
    *(int **)(param_1 + 0x4c) = piVar2;
    if (iVar1 < 0) {
      iVar1 = FUN_0c486eb0((uint)(iVar1 << 4) >> 0x1c);
      if (iVar1 == 0) {
        uVar3 = 9;
      }
      else {
        uVar3 = 0;
      }
      *(int *)(param_1 + 0x10) = iVar1;
      return uVar3;
    }
    uVar3 = FUN_0c486e3c();
    uVar4 = 0;
  }
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  return uVar4;
}


