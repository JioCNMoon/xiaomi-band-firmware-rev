// FUN_0c04a194 @ 0xc04a194  (thumb)

void FUN_0c04a194(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = param_1;
  if (param_1 != 0) goto LAB_0c04a1aa;
  uVar3 = 0x18b;
  while( true ) {
    iVar2 = FUN_0c064b8a(0x2c5d9d99,uVar3,0);
LAB_0c04a1aa:
    iVar6 = *(int *)(iVar2 + 0x20);
    iVar5 = iVar6 * 0x100 + 0x20096784;
    cVar1 = *(char *)(iVar2 + 0x24);
    uVar3 = FUN_0c049e40(iVar5);
    if (*(int *)(param_1 + 0x28) != 0) break;
    uVar3 = 0x195;
  }
  iVar2 = *(int *)(param_1 + 0x28) + -1;
  *(int *)(param_1 + 0x28) = iVar2;
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x2c);
    piVar4 = *(int **)(param_1 + 0x30);
    if (piVar4 == (int *)0x0) {
      *(int *)(((int)cVar1 + iVar6 * 0x20) * 8 + 0x2009669c) = iVar2;
    }
    else {
      *piVar4 = iVar2;
    }
    if (iVar2 == 0) {
      *(int **)(((int)cVar1 + iVar6 * 0x20) * 8 + 0x200966a0) = piVar4;
    }
    else {
      *(int **)(iVar2 + 4) = piVar4;
    }
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    FUN_0c049ce4(param_1);
  }
  FUN_0c049e6c(iVar5,uVar3);
  FUN_0c04a02c(iVar6);
  return;
}


