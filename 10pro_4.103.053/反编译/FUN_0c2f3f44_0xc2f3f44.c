// FUN_0c2f3f44 @ 0xc2f3f44  (thumb)

int FUN_0c2f3f44(int param_1,ushort *param_2,ushort *param_3,int param_4,int param_5,int param_6)

{
  ushort uVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int iVar7;
  ushort *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  char cStack_2c;
  
  puVar8 = param_2 + 1;
  if ((param_3 < puVar8) ||
     (uVar11 = (*param_2 & 0xff) << 8 | (uint)(*param_2 >> 8), param_3 < puVar8 + uVar11 * 2)) {
    return 3;
  }
  iVar9 = *(int *)(param_1 + 0xc);
  uVar3 = *(undefined2 *)(iVar9 + 10);
  uVar1 = *(ushort *)(iVar9 + 0xe);
  uVar4 = *(undefined2 *)(iVar9 + 4);
  uVar5 = *(undefined2 *)(iVar9 + 6);
  uVar2 = *(ushort *)(iVar9 + 8);
  uVar6 = *(undefined2 *)(iVar9 + 0xc);
  if (uVar11 == 0) {
    iVar7 = 0;
  }
  else {
    uVar10 = 0;
    do {
      iVar7 = FUN_0c2f39e4(param_1,(*puVar8 & 0xff) << 8 | (uint)(*puVar8 >> 8),
                           (char)puVar8[1] + param_4,*(char *)((int)puVar8 + 3) + param_5,
                           param_6 + 1,0);
      puVar8 = puVar8 + 2;
      uVar10 = uVar10 + 1;
      if (iVar7 != 0) break;
    } while (uVar11 != uVar10);
    iVar9 = *(int *)(param_1 + 0xc);
  }
  *(short *)(iVar9 + 4) = (short)(char)uVar4;
  *(short *)(*(int *)(param_1 + 0xc) + 6) = (short)(char)uVar5;
  *(ushort *)(*(int *)(param_1 + 0xc) + 8) = uVar2 & 0xff;
  cStack_2c = (char)uVar3;
  *(short *)(*(int *)(param_1 + 0xc) + 10) = (short)cStack_2c;
  *(short *)(*(int *)(param_1 + 0xc) + 0xc) = (short)(char)uVar6;
  *(ushort *)(*(int *)(param_1 + 0xc) + 0xe) = uVar1 & 0xff;
  *(ushort *)(*(int *)(param_1 + 0xc) + 2) = (ushort)*(byte *)(*(int *)(param_1 + 8) + 4);
  **(ushort **)(param_1 + 0xc) = (ushort)**(byte **)(param_1 + 8);
  return iVar7;
}


