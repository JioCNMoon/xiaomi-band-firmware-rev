// FUN_0c0c9dbc @ 0xc0c9dbc  (thumb)

int FUN_0c0c9dbc(int param_1,ushort *param_2,ushort *param_3,int param_4,int param_5,int param_6)

{
  ushort *puVar1;
  char *pcVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  int iVar10;
  ushort *puVar11;
  uint uVar12;
  uint uVar13;
  char cStack_38;
  char cStack_30;
  char cStack_2c;
  
  puVar11 = param_2 + 1;
  if ((param_3 < puVar11) ||
     (uVar12 = (*param_2 & 0xff) << 8 | (uint)(*param_2 >> 8), param_3 < puVar11 + uVar12 * 2)) {
    iVar10 = 3;
  }
  else {
    iVar10 = *(int *)(param_1 + 0xc);
    uVar6 = *(undefined2 *)(iVar10 + 4);
    uVar7 = *(undefined2 *)(iVar10 + 0xc);
    uVar8 = *(undefined2 *)(iVar10 + 6);
    uVar5 = *(ushort *)(iVar10 + 0xe);
    uVar3 = *(ushort *)(iVar10 + 8);
    uVar9 = *(undefined2 *)(iVar10 + 10);
    for (uVar13 = 0; uVar13 < uVar12; uVar13 = uVar13 + 1) {
      uVar4 = *puVar11;
      puVar1 = puVar11 + 1;
      pcVar2 = (char *)((int)puVar11 + 3);
      puVar11 = puVar11 + 2;
      iVar10 = FUN_0c0c9a28(param_1,(uVar4 & 0xff) << 8 | (uint)(uVar4 >> 8),(char)*puVar1 + param_4
                            ,*pcVar2 + param_5,param_6 + 1,0);
      if (iVar10 != 0) goto LAB_0c0c9e0c;
    }
    iVar10 = 0;
LAB_0c0c9e0c:
    cStack_2c = (char)uVar6;
    *(short *)(*(int *)(param_1 + 0xc) + 4) = (short)cStack_2c;
    cStack_30 = (char)uVar8;
    *(short *)(*(int *)(param_1 + 0xc) + 6) = (short)cStack_30;
    *(ushort *)(*(int *)(param_1 + 0xc) + 8) = uVar3 & 0xff;
    cStack_38 = (char)uVar9;
    *(short *)(*(int *)(param_1 + 0xc) + 10) = (short)cStack_38;
    *(short *)(*(int *)(param_1 + 0xc) + 0xc) = (short)(char)uVar7;
    *(ushort *)(*(int *)(param_1 + 0xc) + 0xe) = uVar5 & 0xff;
    *(ushort *)(*(int *)(param_1 + 0xc) + 2) = (ushort)*(byte *)(*(int *)(param_1 + 8) + 4);
    **(ushort **)(param_1 + 0xc) = (ushort)**(byte **)(param_1 + 8);
  }
  return iVar10;
}


