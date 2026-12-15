// FUN_0c9f23e0 @ 0xc9f23e0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c9f23e0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 auStack_14 [2];
  
  auStack_14[0] = *(undefined4 *)(param_1 + 0x38);
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_0ca28594(auStack_14,1);
    piVar1 = (int *)(param_1 + 0x18);
    if (*piVar1 < 1) {
      iVar3 = *piVar1;
      if (*(int *)(param_1 + 0x1c) << 0x1d < 0) {
        FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (-1 < iVar3) {
        if (iVar3 == 0x7fffffff) {
          return;
        }
        ExclusiveAccess(piVar1);
        iVar2 = *piVar1;
        if (iVar2 == iVar3) {
          *piVar1 = iVar3 + 1;
          param_1 = 0;
        }
        if (iVar2 == iVar3 && param_1 == 0) {
          return;
        }
      }
      FUN_0ca67ffc();
    }
  }
  return;
}


