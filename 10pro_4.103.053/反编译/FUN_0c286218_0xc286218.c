// FUN_0c286218 @ 0xc286218  (thumb)

void FUN_0c286218(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *param_1;
  if ((-1 < param_2) && (iVar1 = FUN_0ca58054(0xf4), iVar1 != 0)) {
    iVar6 = iVar1 + 8;
    iVar2 = FUN_0c27ec14(param_1[1],iVar6,0);
    if ((iVar2 == 0) && (iVar2 = FUN_0c27d97c(param_1,iVar6), iVar2 == 0)) {
      *(undefined1 *)(iVar1 + 0xe0) = 0;
      uVar4 = *(undefined4 *)(iVar5 + 0xa4);
      *(int *)(iVar1 + 0xe4) = iVar1 + 0xe4;
      *(int *)(iVar1 + 0xe8) = iVar1 + 0xe4;
      *(undefined4 *)(iVar1 + 0xf0) = uVar4;
      iVar5 = *(int *)(iVar5 + 0xa4);
      piVar3 = (int *)FUN_0ca58054(0x38);
      if (piVar3 != (int *)0x0) {
        *piVar3 = iVar6;
        piVar3[0xc] = 0xc285da5;
        piVar3[0xd] = iVar1;
        *(int **)(iVar1 + 8) = piVar3;
        FUN_0c27b974(iVar6,0xc2860ad,0xc285ff9);
      }
      *(int **)(iVar5 + 0xc) = piVar3;
    }
  }
  return;
}


