// FUN_0c79b1b8 @ 0xc79b1b8  (thumb)

void FUN_0c79b1b8(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    if ((*(int *)(param_1 + 0x44) == 0) ||
       (fVar4 = *(float *)(*(int *)(param_1 + 0x20) + 0x24),
       fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4))) {
      uVar3 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38);
    }
    else {
      FUN_0c79e4b4();
      uVar3 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38);
    }
    if (uVar3 < 5) {
      iVar2 = FUN_0c79b0e0(param_1);
      if (iVar2 == 0) {
        *(undefined1 *)(param_1 + 0x12) = 5;
        return;
      }
    }
    else {
      if (*(char *)(param_1 + 0x12) == '\0') {
        FUN_0c79a9bc(param_1);
        *(undefined2 *)(param_1 + 0x1c) = *(undefined2 *)(*(int *)(param_1 + 0x20) + 0x14);
        bVar1 = *(byte *)(*(int *)(param_1 + 0x20) + 0x13);
      }
      else {
        bVar1 = *(byte *)(*(int *)(param_1 + 0x20) + 0x13);
      }
      if ((bVar1 & 0xfd) == 1) {
        FUN_0c79b068(param_1);
        return;
      }
    }
  }
  return;
}


