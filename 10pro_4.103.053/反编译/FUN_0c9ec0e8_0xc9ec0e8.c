// FUN_0c9ec0e8 @ 0xc9ec0e8  (thumb)

int FUN_0c9ec0e8(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  if (((param_1 == 0) || (param_3 == 0)) || (0xe < param_3)) {
    iVar2 = -0x16;
  }
  else {
    piVar1 = (int *)FUN_0ca58054(param_3 * 0x30 + 0x1c);
    if (piVar1 == (int *)0x0) {
      iVar2 = -0xc;
      FUN_0c9ef2d8(0x1103,0,0x3947df40,0x2ce253f8,param_2,0xfffffff4);
    }
    else {
      *piVar1 = param_1;
      *(int **)(param_1 + 0x38) = piVar1;
      piVar1[5] = param_3;
      piVar1[6] = (int)(piVar1 + 7);
      FUN_0ca42574(piVar1 + 1);
      iVar2 = FUN_0c9ffbfc(param_2,0x2ce2542c,0x1b6,piVar1);
      if (iVar2 < 0) {
        FUN_0c9ef2d8(0x1103,0,0x3947df40,0x2ce253e4,param_2,iVar2);
        FUN_0ca67c64(piVar1 + 1);
        FUN_0ca57f88(piVar1);
        return iVar2;
      }
    }
  }
  return iVar2;
}


