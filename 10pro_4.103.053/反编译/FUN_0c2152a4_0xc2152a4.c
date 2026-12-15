// FUN_0c2152a4 @ 0xc2152a4  (thumb)

void FUN_0c2152a4(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar5 = *(undefined4 **)(param_3 + 0x20);
  if (0xfffffff4 < (uint)puVar5[1]) {
    iVar1 = *(int *)*puVar5 + -1;
    *(int *)*puVar5 = iVar1;
    if (iVar1 < 1) {
      FUN_0c2149a4();
    }
  }
  if (0xfffffff4 < (uint)puVar5[3]) {
    iVar1 = *(int *)puVar5[2] + -1;
    *(int *)puVar5[2] = iVar1;
    if (iVar1 < 1) {
      FUN_0c2149a4(param_1);
    }
  }
  iVar1 = puVar5[4];
  if (0 < iVar1) {
    iVar4 = 0;
    puVar3 = puVar5 + 4;
    do {
      piVar2 = (int *)puVar3[2];
      if (0xfffffff4 < (uint)puVar3[3]) {
        iVar1 = *piVar2 + -1;
        *piVar2 = iVar1;
        if (iVar1 < 1) {
          FUN_0c2149a4(param_1);
        }
        iVar1 = puVar5[4];
      }
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 2;
    } while (iVar4 < iVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x0c215320. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 4))(param_1 + 0x10,puVar5);
  return;
}


