// FUN_0c9eb710 @ 0xc9eb710  (thumb)

int FUN_0c9eb710(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  uint unaff_r5;
  undefined1 auStack_24 [12];
  
  if ((param_1 == 0) || (unaff_r5 = param_2, 999 < param_2)) {
    FUN_0ca3dfe4(0x2ccf6e28,0x1a0,0);
  }
  else {
    piVar1 = (int *)FUN_0ca58054(0x18);
    if (piVar1 != (int *)0x0) {
      *piVar1 = param_1;
      FUN_0ca42574(piVar1 + 1);
      FUN_0ca46938(auStack_24,0xc,0x2cbbfe18,param_2);
      iVar2 = FUN_0c9ffbfc(auStack_24,0x2ce25304,0x1b6,piVar1);
      if (-1 < iVar2) {
        return 0;
      }
      FUN_0c9ef2d8(0xe03,0,0x3947dec8,0x2ce252f4,param_2,iVar2);
      FUN_0ca67c64(piVar1 + 1);
      FUN_0ca57f88(piVar1);
      return iVar2;
    }
  }
  FUN_0c9ef2d8(0xe03,0,0x3947dec8,0x2ce252e4,unaff_r5,0xfffffff4);
  return -0xc;
}


