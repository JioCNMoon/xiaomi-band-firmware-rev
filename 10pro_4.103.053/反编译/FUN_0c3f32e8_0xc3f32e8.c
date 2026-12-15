// FUN_0c3f32e8 @ 0xc3f32e8  (thumb)

void FUN_0c3f32e8(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int *piVar5;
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
  
  if (*(char *)(param_1 + 0x134) != '\0') {
    piVar5 = *(int **)(param_1 + 0xd0);
    *(undefined1 *)(param_1 + 0x134) = 0;
    piVar1 = *(int **)(param_1 + 0xcc);
    while (piVar5 != piVar1) {
      iStack_48 = *piVar1;
      iVar4 = 0;
      uVar2 = (uint)*(byte *)(iStack_48 + 0x18);
      iStack_44 = iStack_48 + 0x18;
      uStack_30 = *(undefined4 *)(iStack_48 + 0x14);
      uStack_50 = uStack_30;
      if (8 < uVar2) {
        uStack_50 = 0x1c05e571;
      }
      uStack_4c = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      *(undefined2 *)(iStack_48 + 0x2c) = 0;
      if (uVar2 < 9) {
        iVar4 = 0x2cdaa058;
      }
      uStack_40 = 0;
      uStack_3c = 0;
      if (uVar2 < 9) {
        uStack_50 = *(undefined4 *)(iVar4 + uVar2 * 4);
      }
      uStack_2b = *(undefined1 *)(iStack_48 + 0x39);
      iStack_34 = *(int *)(iStack_48 + 0x10);
      puVar3 = *(uint **)(iStack_48 + 0x44);
      if (puVar3 == (uint *)0x0) {
        uVar2 = 0;
      }
      else if (*(int *)(iStack_48 + 0x48) == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = *puVar3 & 0x20;
        if (uVar2 != 0) {
          uVar2 = (int)(puVar3[0x15] * iStack_34) / 100;
          iStack_34 = (*(int *)(*(int *)(iStack_48 + 0x48) + 0x54) * iStack_34) / 100 - uVar2;
        }
      }
      iStack_38 = uVar2 + *(int *)(iStack_48 + 0xc);
      FUN_0c3f2fbc(&uStack_50);
      piVar1 = piVar1 + 1;
    }
    return;
  }
  return;
}


