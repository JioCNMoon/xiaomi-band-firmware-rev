// FUN_0c1c2a84 @ 0xc1c2a84  (thumb)

undefined4 FUN_0c1c2a84(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0ca47eb0(1);
  if (iVar1 == 0) {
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


