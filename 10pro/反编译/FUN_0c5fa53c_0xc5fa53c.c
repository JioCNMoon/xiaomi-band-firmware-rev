// FUN_0c5fa53c @ 0xc5fa53c  (thumb)

void FUN_0c5fa53c(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uStack_2c;
  
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cc01990,0x2cc018a8,0x2cd45310,0,1,0);
  }
  else {
    uVar3 = 0;
    iVar1 = param_1;
    do {
      uVar2 = uVar3 + 1;
      if (*(char *)(iVar1 + 0x14) < '\0') {
        FUN_0c130d20(3,0x2cc01960,0x2cc018a8,0x2cd45310);
        uStack_2c = uVar3;
        break;
      }
      FUN_0c130d20(3,0x2cc01978,0x2cc018a8,0x2cd45310);
      iVar1 = iVar1 + 0x4a8;
      uVar3 = uVar2;
      uStack_2c = param_2;
    } while (param_2 != uVar2);
    uVar3 = uStack_2c + 1;
    uVar2 = uStack_2c;
    uVar8 = uVar3;
    uVar9 = param_2;
    FUN_0c130d20(3,0x2cc01990,0x2cc018a8,0x2cd45310,uStack_2c,uVar3,param_2);
    while (uStack_2c < param_2) {
      if (uVar3 < param_2) {
        piVar4 = (int *)(uVar3 * 0x4a8 + param_1);
        do {
          if ((piVar4[-0x12a] != *piVar4) || (-1 < (char)piVar4[5])) {
            FUN_0c130d20(3,0x2cc019d4,0x2cc018a8,0x2cd45310,uVar2,uVar8,uVar9);
            break;
          }
          uVar3 = uVar3 + 1;
          FUN_0c130d20(3,0x2cc019b8,0x2cc018a8,0x2cd45310,uVar2,uVar8,uVar9);
          piVar4 = piVar4 + 0x12a;
        } while (uVar3 < param_2);
      }
      iVar6 = uStack_2c * 0x4a8;
      iVar1 = *(int *)(param_1 + iVar6);
      iVar7 = uVar3 - uStack_2c;
      iVar5 = param_1 + iVar6;
      if (iVar1 == *param_3) {
        FUN_0c5fa4a4(iVar5,iVar7,param_3);
        iVar1 = *(int *)(param_1 + iVar6);
      }
      if (param_3[3] == iVar1) {
        FUN_0c5fa4a4(iVar5,iVar7,param_3 + 3);
        iVar1 = *(int *)(param_1 + iVar6);
      }
      if (param_3[6] == iVar1) {
        FUN_0c5fa4a4(iVar5,iVar7,param_3 + 6);
        iVar1 = *(int *)(param_1 + iVar6);
      }
      if (param_3[9] == iVar1) {
        FUN_0c5fa4a4(iVar5,iVar7,param_3 + 9);
        iVar1 = *(int *)(param_1 + iVar6);
      }
      if (param_3[0xc] == iVar1) {
        FUN_0c5fa4a4(iVar5,iVar7,param_3 + 0xc);
        iVar1 = *(int *)(param_1 + iVar6);
      }
      if (param_3[0xf] == iVar1) {
        FUN_0c5fa4a4(iVar5,iVar7,param_3 + 0xf);
        iVar1 = *(int *)(param_1 + iVar6);
      }
      if (param_3[0x12] == iVar1) {
        FUN_0c5fa4a4(iVar5,iVar7,param_3 + 0x12);
      }
      do {
        uStack_2c = uVar3;
        if (param_2 <= uStack_2c) {
          return;
        }
        uVar3 = uStack_2c + 1;
      } while (-1 < *(char *)(uStack_2c * 0x4a8 + param_1 + 0x14));
    }
  }
  return;
}


