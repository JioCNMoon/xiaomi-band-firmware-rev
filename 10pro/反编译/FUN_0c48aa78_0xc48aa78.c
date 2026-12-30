// FUN_0c48aa78 @ 0xc48aa78  (thumb)

undefined4 FUN_0c48aa78(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if ((iRam20111b88 != 0) || (FUN_0c48a3c4(), iRam20111b88 != 0)) {
    iVar1 = FUN_0c1760d4(iRam20111b88,0x2cba77dc);
    iVar2 = FUN_0c176ad8();
    if (iVar2 == 0) {
      png_set_keep_unknown_chunks(iRam20111b88);
      iRam20111b88 = 0;
    }
    else if (iVar1 != 0) {
      for (piVar3 = *(int **)(iVar1 + 8); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
        iVar1 = FUN_0c1760d4(piVar3,0x2cb61ac8);
        iVar2 = FUN_0c176abc();
        if (((iVar2 != 0) && (iVar1 = *(int *)(iVar1 + 0x10), iVar1 != 0)) &&
           (iVar2 = func_0x0c4c9518(iVar1,param_1), iVar2 == 0)) {
          FUN_0c130d20(6,0x2cba851c,0x2cb48c38,0x2cba84f8,iVar1);
          return 1;
        }
      }
    }
  }
  return 0;
}


