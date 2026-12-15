// FUN_0c433184 @ 0xc433184  (thumb)

void FUN_0c433184(int param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar7;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined4 uStack_28;
  int *piVar6;
  
  iVar3 = *(int *)(param_1 + 0x68);
  if (iVar3 == 0) {
    return;
  }
  if (param_2 != 0) {
    if (*(char *)(iVar3 + 0x134) == '\0') {
      return;
    }
    piVar7 = *(int **)(iVar3 + 0xd0);
    *(undefined1 *)(iVar3 + 0x134) = 0;
    piVar6 = *(int **)(iVar3 + 0xcc);
    while (piVar7 != piVar6) {
      iStack_48 = *piVar6;
      iVar3 = 0;
      uVar1 = (uint)*(byte *)(iStack_48 + 0x18);
      iStack_44 = iStack_48 + 0x18;
      uStack_30 = *(undefined4 *)(iStack_48 + 0x14);
      uStack_50 = uStack_30;
      if (8 < uVar1) {
        uStack_50 = 0x1c05e571;
      }
      uStack_4c = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      *(undefined2 *)(iStack_48 + 0x2c) = 0;
      if (uVar1 < 9) {
        iVar3 = 0x2cdaa058;
      }
      uStack_40 = 0;
      uStack_3c = 0;
      if (uVar1 < 9) {
        uStack_50 = *(undefined4 *)(iVar3 + uVar1 * 4);
      }
      uStack_2b = *(undefined1 *)(iStack_48 + 0x39);
      iStack_34 = *(int *)(iStack_48 + 0x10);
      puVar2 = *(uint **)(iStack_48 + 0x44);
      if (puVar2 == (uint *)0x0) {
        uVar1 = 0;
      }
      else if (*(int *)(iStack_48 + 0x48) == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *puVar2 & 0x20;
        if (uVar1 != 0) {
          uVar1 = (int)(puVar2[0x15] * iStack_34) / 100;
          iStack_34 = (*(int *)(*(int *)(iStack_48 + 0x48) + 0x54) * iStack_34) / 100 - uVar1;
        }
      }
      iStack_38 = uVar1 + *(int *)(iStack_48 + 0xc);
      FUN_0c3f2fbc(&uStack_50);
      piVar6 = piVar6 + 1;
    }
    return;
  }
  piVar7 = *(int **)(iVar3 + 0xd0);
  piVar6 = *(int **)(iVar3 + 0xcc);
  do {
    if (piVar6 == piVar7) {
      return;
    }
    piVar5 = piVar6 + 1;
    iVar4 = *piVar6;
    piVar6 = piVar5;
  } while ((iVar4 == 0) || (piVar5 = *(int **)(iVar3 + 0xcc), *(int *)(iVar4 + 0x14) != -1));
  do {
    piVar6 = piVar5 + 1;
    if (*piVar5 != 0) {
      func_0x0c5966b0(*piVar5,0);
    }
    piVar5 = piVar6;
  } while (piVar7 != piVar6);
  func_0x0c5966b0(iVar3,0);
  *(undefined1 *)(iVar3 + 0x134) = 1;
  return;
}


