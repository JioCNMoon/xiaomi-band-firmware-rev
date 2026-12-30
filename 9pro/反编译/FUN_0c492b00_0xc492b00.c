// FUN_0c492b00 @ 0xc492b00  (thumb)

int FUN_0c492b00(int param_1)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  int *piVar4;
  undefined8 uVar5;
  int aiStack_14 [2];
  
  pbVar2 = *(byte **)(param_1 + 0xc);
  aiStack_14[0] = 0;
  uVar3 = (uint)*pbVar2;
  if ((uVar3 != 0 && uVar3 != 0x45) && (uVar3 != 0x2e)) {
    piVar4 = aiStack_14;
    while (((uVar3 != 0x52 && (uVar3 != 0x4f)) || (pbVar2[1] != 0x45))) {
      iVar1 = FUN_0c4922cc(param_1);
      if (iVar1 == 0) {
        return 0;
      }
      uVar5 = FUN_0c4919d8(param_1,0x2e,iVar1,0);
      iVar1 = (int)uVar5;
      *piVar4 = iVar1;
      piVar4 = (int *)(iVar1 + 0x10);
      if (iVar1 == 0) {
        return 0;
      }
      pbVar2 = *(byte **)(param_1 + 0xc);
      uVar3 = (uint)*pbVar2;
      if ((uVar3 == 0x45 || uVar3 == 0) || (uVar3 == (uint)((ulonglong)uVar5 >> 0x20))) break;
    }
    if (aiStack_14[0] != 0) {
      if (*(int *)(aiStack_14[0] + 0x10) != 0) {
        return aiStack_14[0];
      }
      if (**(char **)(aiStack_14[0] + 0xc) == '\'') {
        iVar1 = *(int *)(*(char **)(aiStack_14[0] + 0xc) + 0xc);
        if (*(char *)(iVar1 + 0x10) == '\t') {
          *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) - *(int *)(iVar1 + 4);
          *(undefined4 *)(aiStack_14[0] + 0xc) = 0;
          return aiStack_14[0];
        }
        return aiStack_14[0];
      }
      return aiStack_14[0];
    }
  }
  return 0;
}


