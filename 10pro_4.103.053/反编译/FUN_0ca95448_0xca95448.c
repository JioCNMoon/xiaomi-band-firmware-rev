// FUN_0ca95448 @ 0xca95448  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca87d62) */

void FUN_0ca95448(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xc0) != 0) {
      FUN_0ca87d4c(*(int *)(param_1 + 0xc0),0x417d);
      FUN_0ca57f88(*(undefined4 *)(param_1 + 0xc0));
      *(undefined4 *)(param_1 + 0xc0) = 0;
    }
    if (*(int *)(param_1 + 0x60) != 0) {
      FUN_0ca87d4c(*(int *)(param_1 + 0x60),0x417d);
      FUN_0ca57f88(*(undefined4 *)(param_1 + 0x60));
      *(undefined4 *)(param_1 + 0x60) = 0;
    }
    if (*(int *)(param_1 + 0x4c) != 0) {
      FUN_0ca93b54();
      FUN_0ca57f88(*(undefined4 *)(param_1 + 0x4c));
    }
    if (*(int *)(param_1 + 0x40) != 0) {
      FUN_0ca94d88(param_1);
      FUN_0ca57f88(*(undefined4 *)(param_1 + 0x40));
      FUN_0ca93b54(*(undefined4 *)(param_1 + 0x50));
      FUN_0ca57f88(*(undefined4 *)(param_1 + 0x50));
      iVar2 = *(int *)(param_1 + 0x3c);
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0x68) != 0) {
          FUN_0ca9c440();
          FUN_0ca57f88(*(undefined4 *)(iVar2 + 0x68));
          *(undefined4 *)(iVar2 + 0x68) = 0;
        }
        FUN_0ca57f88(*(undefined4 *)(iVar2 + 0x70));
        FUN_0ca87d4c(iVar2,0x80);
        iVar2 = *(int *)(param_1 + 0x3c);
      }
      FUN_0ca57f88(iVar2);
    }
    iVar2 = *(int *)(param_1 + 0x38);
    if (iVar2 != 0) {
      if (*(int *)(iVar2 + 0x68) != 0) {
        FUN_0ca9c440();
        FUN_0ca57f88(*(undefined4 *)(iVar2 + 0x68));
        *(undefined4 *)(iVar2 + 0x68) = 0;
      }
      FUN_0ca57f88(*(undefined4 *)(iVar2 + 0x70));
      FUN_0ca87d4c(iVar2,0x80);
      FUN_0ca57f88(*(undefined4 *)(param_1 + 0x38));
    }
    iVar2 = *(int *)(param_1 + 0xf4);
    if (iVar2 != 0) {
      uVar1 = func_0x0cbbb1f8(iVar2);
      FUN_0ca87d4c(iVar2,uVar1);
      FUN_0ca57f88(*(undefined4 *)(param_1 + 0xf4));
    }
    FUN_0ca57f88(*(undefined4 *)(param_1 + 0xfc));
                    /* WARNING: Could not recover jumptable at 0x0ca87d60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam2ce37898)(param_1,0,0x158);
    return;
  }
  return;
}


