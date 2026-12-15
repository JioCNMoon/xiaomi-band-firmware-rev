// FUN_0c84d584 @ 0xc84d584  (thumb)

void FUN_0c84d584(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0ca4ef40(6,0,0x2ccbc170,0x2ccbb310,0x2cdefc10);
  FUN_0c8367a8(0);
  piVar2 = *(int **)(param_1 + 0x44);
  if (piVar2 == (int *)0x0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x44) = 0;
  if (*piVar2 != 0) {
    FUN_0c842268();
    *piVar2 = 0;
  }
  iVar4 = piVar2[2];
  iVar3 = piVar2[3];
  if (iVar4 != 0 || iVar3 != 0) {
    uStack_20 = 0x10;
    uStack_1c = 2;
    iVar1 = FUN_0ca4fa14(0);
    FUN_0c8fa7bc(0x94ef2,iVar1 - piVar2[2],iVar4,iVar3,iVar1 - piVar2[2],&uStack_20,2);
    piVar2[2] = 0;
    piVar2[3] = 0;
  }
  (*(code *)0x1c066089)(piVar2);
  return;
}


