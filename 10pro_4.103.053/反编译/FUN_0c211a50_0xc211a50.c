// FUN_0c211a50 @ 0xc211a50  (thumb)

uint FUN_0c211a50(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  ushort *puVar3;
  int iVar4;
  byte *pbVar5;
  ushort *puVar6;
  ushort *puVar7;
  uint uVar8;
  
  uVar8 = *(uint *)(param_1 + 4);
  uVar2 = *(uint *)(param_2 + 4);
  uVar1 = uVar8 & 0x7fffffff;
  if ((uVar2 & 0x7fffffff) <= (uVar8 & 0x7fffffff)) {
    uVar1 = uVar2 & 0x7fffffff;
  }
  iVar4 = (int)*(char *)(param_2 + 7);
  if (*(char *)(param_1 + 7) < '\0') {
    if (iVar4 < 0) {
      if (uVar1 != 0) {
        puVar6 = (ushort *)(param_1 + 0xe);
        puVar7 = (ushort *)(param_2 + 0xe);
        puVar3 = puVar6 + uVar1;
        do {
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
          if ((uint)*puVar6 - (uint)*puVar7 != 0) {
            return (uint)*puVar6 - (uint)*puVar7;
          }
        } while (puVar3 != puVar6);
      }
    }
    else if (uVar1 != 0) {
      puVar6 = (ushort *)(param_1 + 0xe);
      pbVar5 = (byte *)(param_2 + 0xf);
      puVar7 = puVar6 + uVar1;
      do {
        puVar6 = puVar6 + 1;
        pbVar5 = pbVar5 + 1;
        if ((uint)*puVar6 - (uint)*pbVar5 != 0) {
          return (uint)*puVar6 - (uint)*pbVar5;
        }
      } while (puVar7 != puVar6);
    }
  }
  else if (iVar4 < 0) {
    if (uVar1 != 0) {
      puVar6 = (ushort *)(param_2 + 0xe);
      pbVar5 = (byte *)(param_1 + 0xf);
      puVar7 = puVar6 + uVar1;
      do {
        puVar6 = puVar6 + 1;
        pbVar5 = pbVar5 + 1;
        if ((uint)*puVar6 != (uint)*pbVar5) {
          return (uint)*pbVar5 - (uint)*puVar6;
        }
      } while (puVar7 != puVar6);
    }
  }
  else {
    uVar1 = FUN_0ca4ed90(param_1 + 0x10,param_2 + 0x10,uVar1,iVar4,param_4);
    if (uVar1 != 0) {
      return uVar1;
    }
    uVar8 = *(uint *)(param_1 + 4);
    uVar2 = *(uint *)(param_2 + 4);
  }
  uVar1 = (uVar8 ^ uVar2) & 0x7fffffff;
  if (uVar1 != 0) {
    if ((uVar8 & 0x7fffffff) < (uVar2 & 0x7fffffff)) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}


