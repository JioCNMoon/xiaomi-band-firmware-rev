// FUN_0c1d86d8 @ 0xc1d86d8  (thumb)

int FUN_0c1d86d8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_40 [32];
  undefined4 uStack_20;
  int iStack_1c;
  
  iVar1 = FUN_0ca284b8(0x2cbcb164,0x401);
  if (-1 < iVar1) {
    func_0x0c596e18(auStack_40,0,0x28);
    FUN_0ca4ecfc(auStack_40,param_1,0x20);
    iStack_1c = 4;
    uStack_20 = param_2;
    iVar2 = FUN_0ca27b7c(iVar1,0x1510,auStack_40);
    if (iVar2 < 0) {
      piVar3 = (int *)FUN_0ca40254();
      iVar2 = -*piVar3;
    }
    else if (iStack_1c != 4) {
      iVar2 = -5;
    }
    FUN_0ca2661c(iVar1);
    return iVar2;
  }
  piVar3 = (int *)FUN_0ca40254();
  return -*piVar3;
}


