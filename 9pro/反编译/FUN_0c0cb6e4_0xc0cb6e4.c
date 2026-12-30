// FUN_0c0cb6e4 @ 0xc0cb6e4  (thumb)

void FUN_0c0cb6e4(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int aiStack_120 [66];
  
  piVar5 = aiStack_120;
  aiStack_120[2] = *param_2 << 2;
  iVar1 = *(int *)(param_1 + 0x78);
  aiStack_120[1] = param_3[1] * 4;
  aiStack_120[5] = *(int *)(param_1 + 0x94);
  aiStack_120[0] = *param_3 * 4;
  aiStack_120[3] = param_2[1] << 2;
  aiStack_120[4] = *(int *)(param_1 + 0x90);
  iVar3 = aiStack_120[3] >> 8;
  if ((((aiStack_120[1] >> 8 < iVar1) || (iVar3 < iVar1)) || (aiStack_120[5] >> 8 < iVar1)) &&
     (((iVar1 = *(int *)(param_1 + 0x74), iVar1 <= aiStack_120[1] >> 8 || (iVar1 <= iVar3)) ||
      (iVar1 <= aiStack_120[5] >> 8)))) {
    iVar3 = aiStack_120[0] + *(int *)(param_1 + 0x90) + *param_2 * -8;
    iVar1 = aiStack_120[1] + aiStack_120[5] + param_2[1] * -8;
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    if (iVar1 < 0) {
      iVar1 = -iVar1;
    }
    if (iVar3 < iVar1) {
      iVar3 = iVar1;
    }
    uVar6 = 1;
    for (; 0x40 < iVar3; iVar3 = iVar3 >> 2) {
      uVar6 = uVar6 << 1;
    }
    do {
      uVar2 = -uVar6 & uVar6;
      while( true ) {
        uVar2 = (int)uVar2 >> 1;
        if (uVar2 == 0) break;
        iVar3 = *piVar5 + piVar5[2];
        piVar5[8] = piVar5[4];
        iVar1 = piVar5[4] + piVar5[2];
        piVar5[4] = iVar1 + iVar3 >> 2;
        piVar5[2] = iVar3 >> 1;
        piVar5[9] = piVar5[5];
        iVar3 = piVar5[1] + piVar5[3];
        iVar4 = piVar5[5] + piVar5[3];
        piVar5[6] = iVar1 >> 1;
        piVar5[7] = iVar4 >> 1;
        piVar5[5] = iVar4 + iVar3 >> 2;
        piVar5[3] = iVar3 >> 1;
        piVar5 = piVar5 + 4;
      }
      FUN_0c0cb500(param_1);
      uVar6 = uVar6 - 1;
      piVar5 = piVar5 + -4;
    } while (uVar6 != 0);
  }
  else {
    *(int *)(param_1 + 0x90) = aiStack_120[0];
    *(int *)(param_1 + 0x94) = aiStack_120[1];
  }
  return;
}


