// FUN_0c3302a4 @ 0xc3302a4  (thumb)

int FUN_0c3302a4(int *param_1)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)param_1[4];
  if (*param_1 == 0) {
    if (((int)(puVar5[0x52] << 0x17) < 0) && (puVar5[0xe] != 0)) {
      uVar4 = puVar5[0x6f];
      lVar1 = (ulonglong)(uint)param_1[2] * (ulonglong)uVar4;
      uVar3 = (uint)lVar1;
      uVar4 = uVar4 * param_1[3] + param_1[2] * ((int)uVar4 >> 0x1f) +
              (int)((ulonglong)lVar1 >> 0x20);
      if (uVar4 <= (uint)puVar5[0xd] && (uint)((uint)puVar5[0xc] <= uVar3) <= uVar4 - puVar5[0xd]) {
        *param_1 = puVar5[0xe] + uVar3;
        param_1[5] = param_1[5] | 0x100;
        return 0;
      }
    }
    do {
      if ((uint)puVar5[0x7b] < (uint)puVar5[0x7c]) break;
      iVar2 = FUN_0c32f920(puVar5);
    } while (iVar2 == 0);
    iVar2 = FUN_0c32e5d4(*puVar5,puVar5[0x6f]);
    *param_1 = iVar2;
    if (iVar2 == 0) {
      return -1;
    }
    param_1[5] = param_1[5] & 0xfffffeff;
    iVar2 = FUN_0c32f824(puVar5,param_1);
    if (iVar2 != 0) {
      FUN_0c32f690(*puVar5,*param_1);
      *param_1 = 0;
      return iVar2;
    }
    puVar5[0x7b] = puVar5[0x7b] + 1;
    if ((param_1[0x10] == 0) && (param_1[0xf] == 0)) {
      iVar2 = puVar5[0x7d];
      param_1[0xf] = iVar2;
      if (iVar2 != 0) {
        *(int **)(iVar2 + 0x40) = param_1;
      }
      puVar5[0x7d] = param_1;
      if (puVar5[0x7e] == 0) {
        puVar5[0x7e] = param_1;
      }
    }
  }
  return 0;
}


