// FUN_0ca47870 @ 0xca47870  (thumb)

undefined4 FUN_0ca47870(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 == 0) {
    FUN_0ca47e90();
    iVar1 = FUN_0ca478a4();
  }
  else {
    iVar1 = FUN_0ca479c0();
  }
  if (iVar1 < 0) {
    piVar2 = (int *)FUN_0ca40254(iVar1);
    *piVar2 = -iVar1;
    return 0xffffffff;
  }
  return 0;
}


