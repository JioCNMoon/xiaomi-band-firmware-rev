// FUN_0c9919e2 @ 0xc9919e2  (thumb)

undefined4 FUN_0c9919e2(int *param_1)

{
  int iVar1;
  int iVar2;
  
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


