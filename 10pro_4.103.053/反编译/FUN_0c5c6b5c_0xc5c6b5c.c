// FUN_0c5c6b5c @ 0xc5c6b5c  (thumb)

void FUN_0c5c6b5c(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x88) != 0) {
    iVar1 = FUN_0c561718(*(undefined2 *)(*(int *)(param_1 + 0x88) + 4));
    if (iVar1 == 0) {
      FUN_0c54f124(param_1,0x2cdbc224,0,0);
    }
    else {
      FUN_0c54f124(param_1,0x2cdbc25c,0);
      FUN_0c54f124(param_1,0x2cdbc224,0);
    }
  }
  if (*(int *)(param_1 + 0x8c) != 0) {
    FUN_0c54f3e8(param_1);
    *(undefined4 *)(param_1 + 0x8c) = 0;
  }
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  if (*(int *)(param_1 + 0x88) == 0) goto LAB_0c5c6bda;
  FUN_0c5c5cc0(*(int *)(param_1 + 0x88),2);
  piVar2 = *(int **)(param_1 + 0x88);
  if (piVar2 == (int *)0x0) goto LAB_0c5c6bda;
  if (*piVar2 == 0) {
LAB_0c5c6c10:
    FUN_0c9c1eac(piVar2,8);
  }
  else {
    FUN_0cafb794();
    *piVar2 = 0;
    FUN_0ca4ef40(6,0,0x2cc3a804,0x2cc3a758);
    piVar2 = *(int **)(param_1 + 0x88);
    if (piVar2 != (int *)0x0) goto LAB_0c5c6c10;
  }
  *(undefined4 *)(param_1 + 0x88) = 0;
LAB_0c5c6bda:
  iVar1 = FUN_0c5c6778(param_1);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x78) = 0;
    FUN_0c54f0a8(param_1,0x2cdbc224,0,0,1);
  }
  *(undefined1 *)(iRam2010419c + 0xc) = 1;
  return;
}


