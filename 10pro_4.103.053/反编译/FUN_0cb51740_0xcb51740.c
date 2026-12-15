// FUN_0cb51740 @ 0xcb51740  (thumb)

void FUN_0cb51740(int param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  if (((0 < param_2) && (0 < param_3)) && (param_3 <= param_2)) {
    uVar1 = (short)param_2 - 1;
    puVar7 = (undefined4 *)((uint)uVar1 * 0xc + param_4);
    for (; param_3 <= (short)uVar1; uVar1 = uVar1 - 1) {
      puVar6 = puVar7 + param_3 * -3;
      uVar2 = puVar6[1];
      uVar3 = puVar6[2];
      *puVar7 = *puVar6;
      puVar7[1] = uVar2;
      puVar7[2] = uVar3;
      puVar7 = puVar7 + -3;
    }
    iVar4 = (int)(short)((short)param_3 + -1);
    do {
      puVar6 = (undefined4 *)(param_4 + iVar4 * 0xc);
      iVar5 = (int)(short)((short)iVar4 + -1);
      puVar7 = (undefined4 *)(param_1 + iVar4 * 0xc);
      uVar2 = puVar7[1];
      uVar3 = puVar7[2];
      *puVar6 = *puVar7;
      puVar6[1] = uVar2;
      puVar6[2] = uVar3;
      iVar4 = iVar5;
    } while (iVar5 != -1);
  }
  return;
}


