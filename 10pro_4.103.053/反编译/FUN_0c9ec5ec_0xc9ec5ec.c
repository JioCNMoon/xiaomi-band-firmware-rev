// FUN_0c9ec5ec @ 0xc9ec5ec  (thumb)

int FUN_0c9ec5ec(int *param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca4ef40(0x1103,0,0x2ccf6ea8,0x2ce25478);
    iVar2 = -0x16;
  }
  else {
    iVar1 = FUN_0ca58054(0x20);
    if (iVar1 == 0) {
      FUN_0ca4ef40(0x1103,0,0x2ccf6ed0,0x2ce25478);
      iVar2 = -0xc;
    }
    else {
      *(int **)(iVar1 + 0x18) = param_1;
      *(undefined1 *)(iVar1 + 0x1c) = param_3;
      *param_1 = iVar1;
      *(int *)(iVar1 + 0x10) = iVar1 + 0x10;
      *(int *)(iVar1 + 0x14) = iVar1 + 0x10;
      FUN_0ca42574();
      iVar2 = FUN_0c9ffbfc(param_2,0x2ce2548c,0x1b6,iVar1);
      if (iVar2 < 0) {
        FUN_0ca67c64(iVar1);
        FUN_0ca57f88(iVar1);
        return iVar2;
      }
    }
  }
  return iVar2;
}


