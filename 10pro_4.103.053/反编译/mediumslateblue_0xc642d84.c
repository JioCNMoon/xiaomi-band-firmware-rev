// mediumslateblue @ 0xc642d84  (thumb)

undefined4 mediumslateblue(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(param_1 + 0x1c);
  if (piVar2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc528f0,0x2cc5265c,0x2cdc9890);
  }
  else {
    iVar3 = *piVar2 * 0x10 + 4;
    iVar1 = FUN_0c914388(0x2cc528a4,0x2cc52838,piVar2,iVar3);
    if (iVar1 == iVar3) {
      *(undefined1 *)(param_1 + 0x24) = 1;
      return 1;
    }
    FUN_0ca4ef40(3,0,0x2cc52914,0x2cc5265c,0x2cdc9890);
  }
  return 0;
}


