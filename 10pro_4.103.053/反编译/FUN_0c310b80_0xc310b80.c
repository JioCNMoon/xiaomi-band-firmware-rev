// FUN_0c310b80 @ 0xc310b80  (thumb)

void FUN_0c310b80(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  
  param_4 = (undefined4 *)*param_4;
  if (0 < *(int *)(param_1 + 0x138)) {
    iVar8 = 0;
    uVar5 = *(uint *)(param_2 + 0x28);
    do {
      pbVar3 = (byte *)param_3[-1];
      pbVar2 = (byte *)*param_3;
      bVar1 = false;
      iVar9 = 1;
      puVar6 = (undefined1 *)*param_4;
      puVar7 = param_4;
      while (uVar5 != 0) {
        uVar4 = 0;
        do {
          uVar4 = uVar4 + 1;
          *puVar6 = (char)((int)((short)(ushort)*pbVar2 * 3 + (uint)*pbVar3 + iVar9) >> 2);
          uVar5 = *(uint *)(param_2 + 0x28);
          pbVar2 = pbVar2 + 1;
          pbVar3 = pbVar3 + 1;
          puVar6 = puVar6 + 1;
        } while (uVar4 < uVar5);
        if (bVar1) break;
        pbVar2 = (byte *)*param_3;
        pbVar3 = (byte *)param_3[1];
        puVar7 = puVar7 + 1;
        bVar1 = true;
        iVar9 = 2;
        puVar6 = (undefined1 *)*puVar7;
      }
      iVar8 = iVar8 + 2;
      param_3 = param_3 + 1;
      param_4 = param_4 + 2;
    } while (iVar8 < *(int *)(param_1 + 0x138));
  }
  return;
}


