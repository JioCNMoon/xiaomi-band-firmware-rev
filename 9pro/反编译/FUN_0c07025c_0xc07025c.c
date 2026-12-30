// FUN_0c07025c @ 0xc07025c  (thumb)

undefined4 FUN_0c07025c(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  
  if ((param_2 != 0) &&
     (piVar1 = (int *)0x200afb14, param_4 = iRam200afb14, iRam200afb14 == param_2))
  goto LAB_0c070274;
  uVar2 = 0x81;
  while( true ) {
    while( true ) {
      piVar1 = (int *)FUN_0c064b8a(0x2c5e5b6e,uVar2,0);
LAB_0c070274:
      if (*(int *)(param_4 + 0x70) != 1) break;
      if (*(int *)(param_4 + 0x74) != 0) {
        *piVar1 = *(int *)(param_4 + 0x74);
        return 0;
      }
      uVar2 = 0xb4;
    }
    if (*(int *)(param_4 + 0x70) != 2) {
      return 0;
    }
    if ((*(int **)(param_4 + 0x74) != (int *)0x0) && (*(int *)(param_4 + 0x78) != 0)) break;
    uVar2 = 0xcc;
  }
  **(int **)(param_4 + 0x74) = param_4;
  *piVar1 = *(int *)(param_4 + 0x78);
  return 0;
}


