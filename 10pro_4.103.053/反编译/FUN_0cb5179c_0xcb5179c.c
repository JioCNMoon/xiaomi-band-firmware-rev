// FUN_0cb5179c @ 0xcb5179c  (thumb)

void FUN_0cb5179c(int param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  if (((0 < param_2) && (0 < param_3)) && (param_3 <= param_2)) {
    uVar1 = (short)param_2 - 1;
    puVar7 = (undefined4 *)((uint)uVar1 * 0x24 + param_4);
    for (; param_3 <= (short)uVar1; uVar1 = uVar1 - 1) {
      puVar6 = puVar7 + param_3 * -9;
      uVar2 = puVar6[1];
      uVar3 = puVar6[2];
      uVar4 = puVar6[3];
      *puVar7 = *puVar6;
      puVar7[1] = uVar2;
      puVar7[2] = uVar3;
      puVar7[3] = uVar4;
      uVar2 = puVar6[5];
      uVar3 = puVar6[6];
      uVar4 = puVar6[7];
      puVar7[4] = puVar6[4];
      puVar7[5] = uVar2;
      puVar7[6] = uVar3;
      puVar7[7] = uVar4;
      puVar7[8] = puVar6[8];
      puVar7 = puVar7 + -9;
    }
    iVar5 = (int)(short)((short)param_3 + -1);
    do {
      puVar6 = (undefined4 *)(param_4 + iVar5 * 0x24);
      puVar7 = (undefined4 *)(param_1 + iVar5 * 0x24);
      uVar2 = puVar7[1];
      uVar3 = puVar7[2];
      uVar4 = puVar7[3];
      *puVar6 = *puVar7;
      puVar6[1] = uVar2;
      puVar6[2] = uVar3;
      puVar6[3] = uVar4;
      uVar2 = puVar7[5];
      uVar3 = puVar7[6];
      uVar4 = puVar7[7];
      puVar6[4] = puVar7[4];
      puVar6[5] = uVar2;
      puVar6[6] = uVar3;
      puVar6[7] = uVar4;
      iVar5 = (int)(short)((short)iVar5 + -1);
      puVar6[8] = puVar7[8];
    } while (iVar5 != -1);
  }
  return;
}


