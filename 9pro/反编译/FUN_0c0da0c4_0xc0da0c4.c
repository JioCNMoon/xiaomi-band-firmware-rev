// FUN_0c0da0c4 @ 0xc0da0c4  (thumb)

void FUN_0c0da0c4(int param_1,int param_2,undefined4 *param_3,int *param_4)

{
  undefined1 uVar1;
  bool bVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  undefined4 *puStack_34;
  byte *pbStack_2c;
  
  iVar5 = *param_4;
  for (iVar10 = 0; iVar10 < *(int *)(param_1 + 0x138); iVar10 = iVar10 + 2) {
    bVar2 = false;
    puStack_34 = (undefined4 *)(iVar5 + iVar10 * 4);
    while( true ) {
      pbVar3 = (byte *)*param_3;
      if (bVar2) {
        pbVar7 = (byte *)param_3[1];
      }
      else {
        pbVar7 = (byte *)param_3[-1];
      }
      puVar11 = (undefined1 *)*puStack_34;
      iVar4 = (short)(ushort)*pbVar3 * 3 + (uint)*pbVar7;
      iVar6 = (short)(ushort)pbVar3[1] * 3 + (uint)pbVar7[1];
      puVar8 = puVar11 + 2;
      *puVar11 = (char)(iVar4 + 2U >> 2);
      puVar11[1] = (char)(iVar4 * 3 + iVar6 + 7 >> 4);
      iVar12 = *(int *)(param_2 + 0x28);
      iVar9 = iVar12 + -2;
      puVar11 = puVar8;
      pbVar7 = pbVar7 + 2;
      pbStack_2c = pbVar3 + 2;
      while( true ) {
        uVar1 = (undefined1)((uint)((iVar4 + iVar6 * 3 + 8) * 0x100000) >> 0x18);
        if (pbStack_2c == pbVar3 + iVar12) break;
        iVar13 = (short)(ushort)*pbStack_2c * 3 + (uint)*pbVar7;
        *puVar11 = uVar1;
        puVar11[1] = (char)(iVar6 * 3 + iVar13 + 7 >> 4);
        iVar4 = iVar6;
        iVar6 = iVar13;
        puVar11 = puVar11 + 2;
        pbVar7 = pbVar7 + 1;
        pbStack_2c = pbStack_2c + 1;
      }
      puVar8[iVar9 * 2] = uVar1;
      puVar8[iVar9 * 2 + 1] = (char)(iVar6 * 4 + 7 >> 4);
      if (bVar2) break;
      bVar2 = true;
      puStack_34 = puStack_34 + 1;
    }
    param_3 = param_3 + 1;
  }
  return;
}


