// FUN_0c991a12 @ 0xc991a12  (thumb)

undefined4 FUN_0c991a12(int *param_1)

{
  short sVar1;
  int iVar2;
  
  iVar2 = FUN_0ca57fd4(0x10);
  if (iVar2 == 0) {
    return 0xf0;
  }
  sVar1 = FUN_0ca461b4(iVar2,0,1);
  if (sVar1 == 0) {
    *param_1 = iVar2;
    return 0;
  }
  FUN_0ca57f88(iVar2);
  return 0xf4;
}


