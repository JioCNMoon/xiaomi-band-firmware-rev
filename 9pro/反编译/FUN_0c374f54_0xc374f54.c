// FUN_0c374f54 @ 0xc374f54  (thumb)

void FUN_0c374f54(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  
  uVar3 = *(uint *)(param_1 + 0x10);
  iVar5 = *(int *)(param_1 + 4);
  uVar2 = uVar3 / param_4;
  iVar8 = *(int *)(param_1 + 8);
  piVar9 = (int *)(iVar5 + uVar2 * 4);
  if (iVar5 == iVar8) {
    iVar7 = 0;
  }
  else {
    iVar1 = param_4 * uVar2;
    iVar7 = uVar2 * 4;
    uVar2 = 0x30;
    iVar7 = (uVar3 - iVar1) * 0x30 + *(int *)(iVar5 + iVar7);
  }
  if (iVar5 != iVar8) {
    uVar2 = 0x55;
  }
  if (iVar5 != iVar8) {
    uVar3 = *(int *)(param_1 + 0x14) + uVar3;
    uVar4 = uVar3 / uVar2;
    iVar5 = (uVar3 - uVar2 * uVar4) * 0x30 + *(int *)(iVar5 + uVar4 * 4);
  }
  else {
    iVar5 = 0;
  }
  while (iVar7 != iVar5) {
    FUN_0c472672(iVar7);
    iVar7 = iVar7 + 0x30;
    if (iVar7 - *piVar9 == 0xff0) {
      iVar7 = piVar9[1];
      piVar9 = piVar9 + 1;
    }
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  while( true ) {
    uVar2 = *(int *)(param_1 + 8) - (int)*(undefined4 **)(param_1 + 4);
    if (uVar2 < 9) break;
    FUN_0c4908d4(**(undefined4 **)(param_1 + 4),0xff0);
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 4;
  }
  if (uVar2 == 4) {
    uVar6 = 0x2a;
  }
  else {
    if (uVar2 != 8) {
      return;
    }
    uVar6 = 0x55;
  }
  *(undefined4 *)(param_1 + 0x10) = uVar6;
  return;
}


