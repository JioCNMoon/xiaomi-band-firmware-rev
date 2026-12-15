// FUN_0cb39eae @ 0xcb39eae  (thumb)

void FUN_0cb39eae(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  FUN_0cb3a7a0();
  iVar2 = param_1[6];
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x10) != 0) {
      iVar3 = 0;
      do {
        FUN_0cb3a770(*(undefined4 *)(*(int *)(iVar2 + 0x10) + iVar3));
        puVar1 = (undefined4 *)(*(int *)(iVar2 + 0x10) + iVar3);
        iVar3 = iVar3 + 4;
        FUN_0cb3b2f4(*puVar1);
      } while (iVar3 != 0x2000);
      FUN_0cb3b2f4(*(undefined4 *)(iVar2 + 0x10));
    }
    FUN_0cb3b2f4(iVar2);
  }
  iVar2 = 0;
  FUN_0cb3a89e(*param_1);
  FUN_0cb3b2f4(*param_1);
  *param_1 = 0;
  FUN_0cb3b2f4(param_1[4]);
  FUN_0cb3b2f4(param_1[5]);
  FUN_0cb3a770(param_1[1]);
  FUN_0cb3b2f4(param_1[1]);
  FUN_0cb3a784(param_1[2]);
  FUN_0cb3b2f4(param_1[2]);
  FUN_0cb3b2f4(param_1[3]);
  FUN_0cb3b2f4(param_1[8]);
  iVar3 = param_1[7];
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0x10) != 0) {
      do {
        FUN_0cb3a770(*(undefined4 *)(*(int *)(iVar3 + 0x10) + iVar2));
        puVar1 = (undefined4 *)(*(int *)(iVar3 + 0x10) + iVar2);
        iVar2 = iVar2 + 4;
        FUN_0cb3b2f4(*puVar1);
      } while (iVar2 != 0x2000);
      FUN_0cb3b2f4(*(undefined4 *)(iVar3 + 0x10));
    }
    FUN_0cb3b2f4(iVar3);
    FUN_0cb3b2f4(param_1[9]);
                    /* WARNING: Could not recover jumptable at 0x0cb3b2f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200f0dc0)(param_1[10]);
    return;
  }
  return;
}


