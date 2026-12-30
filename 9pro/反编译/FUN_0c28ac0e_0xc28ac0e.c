// FUN_0c28ac0e @ 0xc28ac0e  (thumb)

void FUN_0c28ac0e(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined1 uVar3;
  short sVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  iVar2 = *(int *)(param_1 + 0x2c);
  if (((iVar2 != 0) && (*(int *)(param_1 + 0x40) != 0)) && (*(int *)(param_1 + 0x3c) != 0)) {
    if (param_2 < 0) {
      if (*(int *)(param_1 + 0x3c) + -1 <= *(int *)(iVar2 + 4)) {
        return;
      }
    }
    else if (param_2 != 0) {
      if (*(int *)(iVar2 + 4) < 0) {
        return;
      }
      if ((*(char *)(param_1 + 0x44) == '\0') && (*(int *)(iVar2 + 4) == 0)) {
        return;
      }
    }
    sVar4 = (short)(((short)param_2 * 100) / (int)*(short *)(param_1 + 0x2a));
    uVar5 = (uint)sVar4;
    if (99 < ((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f) & 0xffff)) {
      if ((int)uVar5 < 1) {
        sVar4 = -100;
      }
      else {
        sVar4 = 100;
      }
    }
    for (puVar6 = *(undefined4 **)(param_1 + 0x34); puVar6 != (undefined4 *)0x0;
        puVar6 = *(undefined4 **)((int)puVar6 + *(int *)(param_1 + 0x30) + 4)) {
      uVar1 = *(short *)(puVar6 + 2) + sVar4;
      iVar2 = (int)(short)uVar1;
      if (iVar2 < 0) {
        iVar2 = (int)(short)(0xe10 - ((uVar1 ^ (short)uVar1 >> 0xf) - ((short)uVar1 >> 0xf)));
      }
      pl_PL(*puVar6,iVar2);
    }
    if (param_2 != 0) {
      if (param_2 < 1) {
        uVar3 = 4;
      }
      else {
        uVar3 = 8;
      }
      *(undefined1 *)(param_1 + 0x28) = uVar3;
    }
  }
  return;
}


