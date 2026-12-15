// FUN_0c2a5f4c @ 0xc2a5f4c  (thumb)

int FUN_0c2a5f4c(int param_1,byte param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iStack_30;
  int iStack_2c;
  
  if (*(int *)(param_1 + 0x8b8) < param_3) {
    return 0;
  }
  iVar8 = *(int *)(param_1 + 0x8b8);
  if (param_3 != -1) {
    iVar8 = param_3;
  }
  if (param_4 == 0) {
    piVar4 = *(int **)(param_1 + 0xc5c);
  }
  else {
    if (*(int *)(param_4 + 0x14) == 0) {
      return 0;
    }
    piVar4 = *(int **)(*(int *)(param_4 + 0x14) + 8);
  }
  while( true ) {
    if (piVar4 == (int *)0x0) {
      return 0;
    }
    iVar5 = *piVar4;
    if (((*(byte *)(iVar5 + 0x18) & param_2) != 0) && (*(int *)(iVar5 + 0x14) == iVar8)) break;
    piVar4 = (int *)piVar4[2];
  }
  piVar6 = *(int **)(param_1 + 0xc5c);
  if (piVar6 == (int *)0x0) {
    iStack_30 = 0;
    iStack_2c = 0;
  }
  else {
    iStack_30 = 0;
    iStack_2c = 0;
    do {
      iVar7 = *piVar6;
      iVar2 = FUN_0c2be414(*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar7 + 0xc));
      if (((iVar2 != 0) && (*(int *)(iVar7 + 0x14) == iVar8)) &&
         ((*(byte *)(iVar7 + 0x18) & param_2) != 0)) {
        iStack_2c = iStack_2c + 1;
      }
      if (piVar4 == piVar6) {
        piVar6 = (int *)piVar4[2];
        iStack_30 = iStack_2c + -1;
      }
      else {
        piVar6 = (int *)piVar6[2];
      }
    } while (piVar6 != (int *)0x0);
  }
  *(undefined4 *)(param_1 + 0xc84) = *(undefined4 *)(iVar5 + 0xc);
  uVar3 = *(undefined4 *)(iVar5 + 0x10);
  *(int *)(param_1 + 0xc8c) = iStack_2c;
  *(undefined4 *)(param_1 + 0xc88) = uVar3;
  *(int *)(param_1 + 0xc90) = iStack_30;
  bVar1 = *(byte *)(iVar5 + 0x18);
  *(int **)(param_1 + 0xc98) = piVar4;
  *(uint *)(param_1 + 0xc94) = bVar1 | 0x8000000;
  return param_1 + 0xc84;
}


