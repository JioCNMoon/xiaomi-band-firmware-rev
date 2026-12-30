// FUN_0c4ea44c @ 0xc4ea44c  (thumb)

void FUN_0c4ea44c(int param_1)

{
  int iVar1;
  float *pfVar2;
  uint uVar3;
  int iVar4;
  float fStack_20;
  float fStack_1c;
  
  FUN_0c4e1934(*(undefined4 *)(param_1 + 0x54));
  iVar1 = *(int *)(param_1 + 0x54);
  if (*(int *)(iVar1 + 0x18) != 0) {
    uVar3 = 0;
    do {
      pfVar2 = (float *)(iVar1 + 0x1c + uVar3 * 8);
      fStack_20 = *pfVar2;
      fStack_1c = pfVar2[1];
      iVar4 = *(int *)(param_1 + 0x58);
      FUN_0c4e18f8(iVar1,&fStack_20);
      pfVar2 = (float *)(iVar4 + uVar3 * 8);
      *pfVar2 = (float)(longlong)
                       (int)((float)(longlong)*(int *)(param_1 + 0x20) +
                            fStack_20 * *(float *)(param_1 + 0x4c));
      pfVar2[1] = (float)(longlong)
                         (int)((float)(longlong)*(int *)(param_1 + 0x24) +
                              -fStack_1c * *(float *)(param_1 + 0x4c));
      iVar1 = *(int *)(param_1 + 0x54);
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(iVar1 + 0x18));
  }
  return;
}


