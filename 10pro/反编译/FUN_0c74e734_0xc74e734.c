// FUN_0c74e734 @ 0xc74e734  (thumb)

void FUN_0c74e734(uint *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = param_1[4];
  if ((*param_1 & 0xf000000) != 0x3000000) {
    iVar4 = 0;
    iVar6 = *(int *)(uVar5 + 0xc);
    iVar2 = *(int *)*piRam2013c118;
    do {
      iVar3 = iVar2;
      if (iVar3 == 0) goto LAB_0c74e772;
      iVar4 = *(int *)(iVar3 + -4);
      iVar1 = FUN_0c73f378(uVar5,iVar3 + 4);
      iVar2 = iVar4;
    } while (iVar1 == 0);
    if ((iVar6 != 0) && (*(short *)(iVar6 + 2) != 0)) {
      FUN_0c74e250(iVar3,iVar6 + 7,*(short *)(iVar6 + 2) + 1);
    }
LAB_0c74e772:
    status_init(iVar6);
    *(undefined4 *)(uVar5 + 0xc) = 0;
    iVar2 = FUN_0c74e6ac(iVar4,param_1);
    if (iVar2 != 0) {
      return;
    }
  }
  FUN_0c72ad28(*piRam2013c118 + 0x20,param_1);
  status_init(uVar5);
  status_init(param_1 + -2);
  FUN_0c74e048(0);
  return;
}


