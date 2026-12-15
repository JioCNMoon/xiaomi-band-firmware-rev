// FUN_0c9fb77c @ 0xc9fb77c  (thumb)

int FUN_0c9fb77c(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0ca58054(0x8b0);
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_0ca41fbc(piVar1 + 1,0,0x1fa0);
    if (-1 < iVar2) {
      *piVar1 = param_2;
      FUN_0ca4ecfc(piVar1 + 0x217,param_1,0x10);
      FUN_0ca42500(piVar1 + 0x21c,0x15180,1);
      *(undefined4 *)(param_2 + 0x10) = 0xc9fb4b9;
      *(int **)(param_2 + 0x18) = piVar1;
      FUN_0ca42574(piVar1 + 0x20b);
      FUN_0ca42574(piVar1 + 0x20f);
      FUN_0ca46190(piVar1 + 6,0);
      iVar2 = FUN_0c9ffbfc(param_1,0x2ce25d84,0x1b6,piVar1);
      if (-1 < iVar2) {
        return iVar2;
      }
      FUN_0ca67c64(piVar1 + 0x20b);
      FUN_0ca67c64(piVar1 + 0x20f);
      FUN_0ca67c64(piVar1 + 6);
      FUN_0ca420b8(piVar1 + 1);
      FUN_0ca57f88(piVar1);
      return iVar2;
    }
    FUN_0ca57f88(piVar1);
  }
  return -0xc;
}


