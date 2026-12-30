// FUN_0c2b3684 @ 0xc2b3684  (thumb)

void FUN_0c2b3684(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  int iVar8;
  byte *pbVar9;
  undefined1 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  byte *pbVar10;
  
  param_4 = (undefined4 *)*param_4;
  if (0 < *(int *)(param_1 + 0x138)) {
    iVar3 = 0;
    do {
      pbVar6 = (byte *)param_3[-1];
      pbVar2 = (byte *)*param_3;
      bVar1 = false;
      puVar12 = param_4;
      while( true ) {
        puVar7 = (undefined1 *)*puVar12;
        iVar8 = (short)(ushort)pbVar2[1] * 3 + (uint)pbVar6[1];
        iVar4 = (short)(ushort)*pbVar2 * 3 + (uint)*pbVar6;
        puVar11 = puVar7 + 2;
        *puVar7 = (char)(iVar4 + 2U >> 2);
        puVar7[1] = (char)(iVar4 * 3 + iVar8 + 7 >> 4);
        iVar13 = *(int *)(param_2 + 0x28);
        if (iVar13 != 2) {
          puVar7 = puVar7 + 4;
          iVar5 = iVar4;
          pbVar6 = pbVar6 + 2;
          pbVar10 = pbVar2 + 2;
          do {
            iVar4 = iVar8;
            pbVar9 = pbVar10 + 1;
            iVar8 = (short)(ushort)*pbVar10 * 3 + (uint)*pbVar6;
            puVar7[-2] = (char)(iVar5 + iVar4 * 3 + 8 >> 4);
            puVar7[-1] = (char)(iVar4 * 3 + iVar8 + 7 >> 4);
            puVar7 = puVar7 + 2;
            iVar5 = iVar4;
            pbVar6 = pbVar6 + 1;
            pbVar10 = pbVar9;
          } while (pbVar9 != pbVar2 + iVar13);
          puVar11 = puVar11 + (iVar13 + 0x7ffffffe) * 2;
        }
        *puVar11 = (char)(iVar8 * 3 + iVar4 + 8 >> 4);
        puVar11[1] = (char)(iVar8 * 4 + 7 >> 4);
        if (bVar1) break;
        pbVar2 = (byte *)*param_3;
        pbVar6 = (byte *)param_3[1];
        bVar1 = true;
        puVar12 = puVar12 + 1;
      }
      iVar3 = iVar3 + 2;
      param_3 = param_3 + 1;
      param_4 = param_4 + 2;
    } while (iVar3 < *(int *)(param_1 + 0x138));
  }
  return;
}


