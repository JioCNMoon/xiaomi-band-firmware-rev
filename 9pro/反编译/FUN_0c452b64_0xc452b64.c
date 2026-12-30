// FUN_0c452b64 @ 0xc452b64  (thumb)

void FUN_0c452b64(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  FUN_0c477d7a();
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if ((*(uint *)(param_1 + 0x30) & 8) != 0) {
    if ((int)((uint)*(byte *)(param_1 + 0x20) << 0x1f) < 0) {
      uVar4 = *(uint *)(param_1 + 0x24);
      iVar2 = *(int *)(param_1 + 0x28);
    }
    else {
      iVar2 = param_1 + 0x21;
      uVar4 = (uint)(*(byte *)(param_1 + 0x20) >> 1);
    }
    *(int *)(param_1 + 8) = iVar2;
    *(int *)(param_1 + 0xc) = iVar2;
    *(uint *)(param_1 + 0x2c) = uVar4 + iVar2;
    *(uint *)(param_1 + 0x10) = uVar4 + iVar2;
  }
  if ((int)(*(uint *)(param_1 + 0x30) << 0x1b) < 0) {
    bVar1 = *(byte *)(param_1 + 0x20);
    if ((bVar1 & 1) == 0) {
      uVar4 = (uint)(bVar1 >> 1);
      iVar2 = param_1 + 0x21;
    }
    else {
      uVar4 = *(uint *)(param_1 + 0x24);
      iVar2 = *(int *)(param_1 + 0x28);
    }
    *(uint *)(param_1 + 0x2c) = iVar2 + uVar4;
    if ((bVar1 & 1) == 0) {
      iVar2 = 10;
    }
    else {
      iVar2 = (*(uint *)(param_1 + 0x20) & 0xfffffffe) - 1;
    }
    FUN_0c45d914(param_1 + 0x20,iVar2);
    if ((int)((uint)*(byte *)(param_1 + 0x20) << 0x1f) < 0) {
      uVar3 = *(uint *)(param_1 + 0x24);
      iVar2 = *(int *)(param_1 + 0x28);
    }
    else {
      iVar2 = param_1 + 0x21;
      uVar3 = (uint)(*(byte *)(param_1 + 0x20) >> 1);
    }
    *(int *)(param_1 + 0x14) = iVar2;
    *(int *)(param_1 + 0x18) = iVar2;
    *(uint *)(param_1 + 0x1c) = iVar2 + uVar3;
    iVar2 = *(int *)(param_1 + 0x30) << 0x1e;
    if (iVar2 != 0) {
      for (; (int)uVar4 < 0; uVar4 = uVar4 + 0x80000001) {
        iVar2 = *(int *)(param_1 + 0x18) + 0x7fffffff;
        *(int *)(param_1 + 0x18) = iVar2;
      }
      if (uVar4 != 0) {
        iVar2 = *(int *)(param_1 + 0x18) + uVar4;
      }
      if (uVar4 != 0) {
        *(int *)(param_1 + 0x18) = iVar2;
      }
    }
  }
  return;
}


