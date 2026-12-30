// FUN_0c4bdd9c @ 0xc4bdd9c  (thumb)

undefined4 FUN_0c4bdd9c(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)0x2c7aec9c;
  iVar2 = 0;
  while ((*piVar1 != param_1 || (piVar1[1] != param_2))) {
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 4;
    if (iVar2 == 0x1d) {
      return 0;
    }
  }
  *param_3 = *(int *)(iVar2 * 0x10 + 0x2c7aeca8) + 0x20;
  return 1;
}


