// FUN_0cb5396c @ 0xcb5396c  (thumb)

void FUN_0cb5396c(int param_1,int param_2,int param_3,int param_4,short *param_5,int param_6)

{
  ushort *puVar1;
  ushort uVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort uVar5;
  ushort *puVar6;
  ushort *puVar7;
  short sVar8;
  ushort in_r12;
  ushort *puVar9;
  
  puVar6 = (ushort *)(param_1 + -2);
  puVar4 = (ushort *)(param_4 + -2);
  puVar3 = (ushort *)(param_3 + -2);
  puVar7 = (ushort *)(param_6 + -2);
  do {
    puVar6 = puVar6 + 1;
    uVar2 = *puVar6;
    sVar8 = 1;
    puVar4 = puVar4 + 1;
    *puVar4 = uVar2;
    puVar3 = puVar3 + 1;
    *puVar3 = uVar2;
    puVar9 = puVar6;
    while (sVar8 < param_2) {
      sVar8 = sVar8 + 1;
      if ((short)puVar9[3] < (short)*puVar4) {
        *puVar4 = puVar9[3];
      }
      puVar1 = puVar9 + 3;
      puVar9 = puVar9 + 3;
      if ((short)*puVar3 < (short)*puVar1) {
        *puVar3 = *puVar1;
      }
    }
    sVar8 = ((short)*puVar4 >> 1) + ((short)*puVar3 >> 1);
    *param_5 = sVar8;
    if (((*puVar3 & 1) != 0) || ((*puVar4 & 1) != 0)) {
      *param_5 = sVar8 + 1;
    }
    param_5 = param_5 + 1;
    uVar2 = *puVar3 - *puVar4;
    uVar5 = uVar2 & ~((short)uVar2 >> 0x20);
    if ((short)uVar2 >> 7 != 0) {
      uVar5 = in_r12;
    }
    puVar7 = puVar7 + 1;
    *puVar7 = uVar5;
  } while (puVar6 != (ushort *)(param_1 + 4));
  return;
}


