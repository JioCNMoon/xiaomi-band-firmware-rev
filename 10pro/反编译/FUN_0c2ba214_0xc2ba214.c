// FUN_0c2ba214 @ 0xc2ba214  (thumb)

void FUN_0c2ba214(int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puStack_34;
  
  iVar4 = *(int *)(param_1 + 0x70);
  if ((0 < param_4) && (iVar4 != 0)) {
    piVar10 = (int *)(param_2 + -4);
    iVar9 = 0;
    puStack_34 = (undefined4 *)(param_3 + -4);
    iVar8 = *(int *)(*(int *)(param_1 + 0x1cc) + 0x18);
    do {
      piVar10 = piVar10 + 1;
      puStack_34 = puStack_34 + 1;
      iVar3 = *piVar10 + 3;
      pcVar7 = (char *)*puStack_34 + iVar4;
      pcVar5 = (char *)*puStack_34;
      do {
        while( true ) {
          iVar11 = *(int *)(iVar8 + (uint)(*(byte *)(iVar3 + -3) >> 3) * 4) +
                   (uint)(*(byte *)(iVar3 + -2) >> 2) * 0x40;
          uVar2 = (uint)(*(byte *)(iVar3 + -1) >> 3);
          sVar1 = *(short *)(iVar11 + uVar2 * 2);
          if (sVar1 == 0) break;
          pcVar6 = pcVar5 + 1;
          *pcVar5 = (char)sVar1 + -1;
          iVar3 = iVar3 + 3;
          pcVar5 = pcVar6;
          if (pcVar6 == pcVar7) goto joined_r0x0c2ba2c4;
        }
        FUN_0c2b9a20(param_1,*(byte *)(iVar3 + -3) >> 3,*(byte *)(iVar3 + -2) >> 2);
        iVar3 = iVar3 + 3;
        pcVar6 = pcVar5 + 1;
        *pcVar5 = (char)*(undefined2 *)(iVar11 + uVar2 * 2) + -1;
        pcVar5 = pcVar6;
      } while (pcVar6 != pcVar7);
joined_r0x0c2ba2c4:
      iVar9 = iVar9 + 1;
    } while (param_4 != iVar9);
  }
  return;
}


