// FUN_0c22d8d4 @ 0xc22d8d4  (thumb)

int FUN_0c22d8d4(int param_1,undefined1 param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int aiStack_2c [2];
  
  puVar3 = *(undefined4 **)(param_1 + 0x40);
  if (-1 < (int)puVar3[0x46]) {
    bVar1 = *(byte *)(puVar3[0x40] + puVar3[0x46]);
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
  if (param_3 < 0) {
    param_3 = puVar3[0x4b];
    iVar4 = param_3 + 1;
    if ((int)puVar3[0x4a] < iVar4) {
      iVar4 = FUN_0c22cbf0(*puVar3,puVar3 + 0x49,0x14,puVar3 + 0x4a,iVar4);
      if (iVar4 != 0) {
        iVar4 = -0x14;
        param_3 = -1;
        puVar3 = *(undefined4 **)(param_1 + 0x40);
        goto LAB_0c22d92e;
      }
      param_3 = puVar3[0x4b];
      iVar4 = param_3 + 1;
    }
    puVar3[0x4b] = iVar4;
    iVar2 = puVar3[0x49] + param_3 * 0x14;
    iVar4 = param_3 * 0x14;
    *(undefined4 *)(puVar3[0x49] + iVar4) = 0;
    *(undefined4 *)(iVar2 + 4) = 0xffffffff;
    *(undefined4 *)(iVar2 + 8) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0xffffffff;
    puVar3 = *(undefined4 **)(param_1 + 0x40);
  }
  else {
    iVar4 = param_3 * 0x14;
  }
LAB_0c22d92e:
  puVar5 = puVar3 + 0x40;
  if (puVar3[0x47] != *(int *)(param_1 + 4)) {
    FUN_0c276e3c(puVar5,0xc0);
    aiStack_2c[0] = *(int *)(param_1 + 4);
    FUN_0c276d7c(puVar5,aiStack_2c,4);
    puVar3[0x47] = *(undefined4 *)(param_1 + 4);
  }
  puVar3[0x46] = puVar3[0x41];
  FUN_0c276e3c(puVar5,param_2);
  aiStack_2c[0] = param_3;
  FUN_0c276d7c(*(int *)(param_1 + 0x40) + 0x100,aiStack_2c,4);
  iVar2 = *(int *)(*(int *)(param_1 + 0x40) + 0x124);
  *(int *)(iVar2 + iVar4) = *(int *)(iVar2 + iVar4) + 1;
  return param_3;
}


