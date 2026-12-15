// FUN_0c94b774 @ 0xc94b774  (thumb)

int FUN_0c94b774(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cce6afc,0x2ce0cde8,0x2cbd83e8);
    iVar2 = -0x16;
  }
  else {
    piVar1 = (int *)FUN_0ca58054(0x14);
    if (piVar1 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cce6b28,0x2ce0cde8,0x2cbd83e8);
      iVar2 = -0xc;
    }
    else {
      *piVar1 = param_1;
      iVar2 = FUN_0ca42574(piVar1 + 1);
      if (iVar2 < 0) {
        FUN_0ca4ef40(3,0,0x2cce6b44,0x2ce0cde8,0x2cbd83e8,iVar2);
        FUN_0ca57f88(piVar1);
        return iVar2;
      }
      iVar2 = FUN_0c9ffbfc(0x2cbd3cc8,0x2ce0ce90,0x1b6,piVar1);
      if (iVar2 < 0) {
        FUN_0ca4ef40(3,0,0x2cce6b6c,0x2ce0cde8,0x2cbd83e8,iVar2);
        FUN_0ca67c64(piVar1 + 1);
        FUN_0ca57f88(piVar1);
        return iVar2;
      }
      iVar2 = 0;
    }
  }
  return iVar2;
}


