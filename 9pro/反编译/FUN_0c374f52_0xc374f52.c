// FUN_0c374f52 @ 0xc374f52  (thumb)

void FUN_0c374f52(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  
  uVar2 = *(uint *)(param_1 + 0x10);
  iVar4 = *(int *)(param_1 + 4);
  uVar1 = uVar2 / 0x55;
  iVar7 = *(int *)(param_1 + 8);
  piVar8 = (int *)(iVar4 + uVar1 * 4);
  if (iVar4 == iVar7) {
    iVar6 = 0;
  }
  else {
    iVar6 = uVar1 * 4;
    uVar1 = 0x30;
    iVar6 = (uVar2 % 0x55) * 0x30 + *(int *)(iVar4 + iVar6);
  }
  if (iVar4 != iVar7) {
    uVar1 = 0x55;
  }
  if (iVar4 != iVar7) {
    uVar2 = *(int *)(param_1 + 0x14) + uVar2;
    uVar3 = uVar2 / uVar1;
    iVar4 = (uVar2 - uVar1 * uVar3) * 0x30 + *(int *)(iVar4 + uVar3 * 4);
  }
  else {
    iVar4 = 0;
  }
  while (iVar6 != iVar4) {
    FUN_0c472672(iVar6);
    iVar6 = iVar6 + 0x30;
    if (iVar6 - *piVar8 == 0xff0) {
      iVar6 = piVar8[1];
      piVar8 = piVar8 + 1;
    }
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  while( true ) {
    uVar1 = *(int *)(param_1 + 8) - (int)*(undefined4 **)(param_1 + 4);
    if (uVar1 < 9) break;
    FUN_0c4908d4(**(undefined4 **)(param_1 + 4),0xff0);
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 4;
  }
  if (uVar1 == 4) {
    uVar5 = 0x2a;
  }
  else {
    if (uVar1 != 8) {
      return;
    }
    uVar5 = 0x55;
  }
  *(undefined4 *)(param_1 + 0x10) = uVar5;
  return;
}


