// FUN_0c9919e0 @ 0xc9919e0  (thumb)

undefined4 FUN_0c9919e0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    return 1;
  }
  iVar1 = FUN_0ca57fd4(0x10);
  if (iVar1 != 0) {
    iVar2 = FUN_0ca461b4(iVar1,0,1);
    if (iVar2 == 0) {
      *param_1 = iVar1;
      return 0;
    }
    FUN_0ca57f88(iVar1);
  }
  return 0xf0;
}


