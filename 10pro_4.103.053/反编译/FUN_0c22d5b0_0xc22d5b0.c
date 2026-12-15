// FUN_0c22d5b0 @ 0xc22d5b0  (thumb)

int FUN_0c22d5b0(int param_1,undefined1 param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int aiStack_2c [2];
  
  puVar4 = *(undefined4 **)(param_1 + 0x40);
  if (-1 < (int)puVar4[0x46]) {
    bVar1 = *(byte *)(puVar4[0x40] + puVar4[0x46]);
    if (bVar1 < 0x31) {
      if ((0x22 < bVar1) && ((int)((0x3865U >> (uint)(byte)(bVar1 - 0x23)) << 0x1f) < 0)) {
        return -1;
      }
    }
    else {
      if (bVar1 == 0x6e) {
        return -1;
      }
      if (bVar1 < 0x6f) {
        if (bVar1 == 0x6b) {
          return -1;
        }
      }
      else if ((byte)(bVar1 + 0x16) < 2) {
        return -1;
      }
    }
  }
  iVar5 = puVar4[0x4b];
  iVar2 = iVar5 + 1;
  if ((int)puVar4[0x4a] < iVar2) {
    iVar2 = FUN_0c22cbf0(*puVar4,puVar4 + 0x49,0x14,puVar4 + 0x4a,iVar2);
    if (iVar2 != 0) {
      iVar5 = -1;
      iVar2 = -0x14;
      goto LAB_0c22d62c;
    }
    iVar5 = puVar4[0x4b];
    iVar2 = iVar5 + 1;
  }
  puVar4[0x4b] = iVar2;
  iVar3 = puVar4[0x49] + iVar5 * 0x14;
  iVar2 = iVar5 * 0x14;
  *(undefined4 *)(puVar4[0x49] + iVar2) = 0;
  *(undefined4 *)(iVar3 + 4) = 0xffffffff;
  *(undefined4 *)(iVar3 + 8) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x10) = 0;
  *(undefined4 *)(iVar3 + 0xc) = 0xffffffff;
LAB_0c22d62c:
  iVar3 = *(int *)(param_1 + 0x40);
  iVar6 = iVar3 + 0x100;
  if (*(int *)(iVar3 + 0x11c) != *(int *)(param_1 + 4)) {
    FUN_0c276e3c(iVar6,0xc0);
    aiStack_2c[0] = *(int *)(param_1 + 4);
    FUN_0c276d7c(iVar6,aiStack_2c,4);
    *(undefined4 *)(iVar3 + 0x11c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
  FUN_0c276e3c(iVar6,param_2);
  aiStack_2c[0] = iVar5;
  FUN_0c276d7c(*(int *)(param_1 + 0x40) + 0x100,aiStack_2c,4);
  iVar3 = *(int *)(*(int *)(param_1 + 0x40) + 0x124);
  *(int *)(iVar3 + iVar2) = *(int *)(iVar3 + iVar2) + 1;
  return iVar5;
}


