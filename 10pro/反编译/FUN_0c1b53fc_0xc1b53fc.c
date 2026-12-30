// FUN_0c1b53fc @ 0xc1b53fc  (thumb)

int FUN_0c1b53fc(int param_1,int param_2)

{
  int iVar1;
  ushort *puVar2;
  ushort *puVar3;
  uint uVar4;
  ushort *puVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  uVar7 = *(uint *)(param_1 + 4);
  uVar8 = *(uint *)(param_2 + 4);
  uVar10 = uVar7 & 0x7fffffff;
  uVar9 = uVar8 & 0x7fffffff;
  uVar4 = uVar10;
  if (uVar9 <= uVar10) {
    uVar4 = uVar9;
  }
  if (*(char *)(param_1 + 7) < '\0') {
    if (*(char *)(param_2 + 7) < '\0') {
      if (uVar4 != 0) {
        puVar2 = (ushort *)(param_1 + 0xe);
        puVar3 = (ushort *)(param_2 + 0xe);
        puVar5 = puVar2 + uVar4;
        do {
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
          if ((uint)*puVar2 - (uint)*puVar3 != 0) {
            return (uint)*puVar2 - (uint)*puVar3;
          }
        } while (puVar5 != puVar2);
      }
    }
    else if (uVar4 != 0) {
      puVar2 = (ushort *)(param_1 + 0xe);
      pbVar6 = (byte *)(param_2 + 0xf);
      puVar3 = puVar2 + uVar4;
      do {
        puVar2 = puVar2 + 1;
        pbVar6 = pbVar6 + 1;
        if ((uint)*puVar2 - (uint)*pbVar6 != 0) {
          return (uint)*puVar2 - (uint)*pbVar6;
        }
      } while (puVar3 != puVar2);
    }
  }
  else if (*(char *)(param_2 + 7) < '\0') {
    if (uVar4 != 0) {
      puVar2 = (ushort *)(param_2 + 0xe);
      pbVar6 = (byte *)(param_1 + 0xf);
      puVar3 = puVar2 + uVar4;
      do {
        puVar2 = puVar2 + 1;
        pbVar6 = pbVar6 + 1;
        if ((uint)*puVar2 != (uint)*pbVar6) {
          return (uint)*pbVar6 - (uint)*puVar2;
        }
      } while (puVar3 != puVar2);
    }
  }
  else {
    iVar1 = FUN_0c130b48(param_1 + 0x10,param_2 + 0x10);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  if (((uVar7 ^ uVar8) & 0x7fffffff) == 0) {
    return 0;
  }
  if (uVar10 < uVar9) {
    iVar1 = -1;
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}


