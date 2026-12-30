// FUN_0c0b5428 @ 0xc0b5428  (thumb)

void FUN_0c0b5428(int param_1)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short *psVar5;
  short sVar6;
  short sVar7;
  ushort *puVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  short sVar13;
  int iVar14;
  
  if (*(int *)(param_1 + 0x2e4) << 0x17 < 0) {
    iVar14 = *(int *)(param_1 + 0x2e0);
    puVar8 = *(ushort **)(iVar14 + 0x38);
    piVar10 = *(int **)(puVar8 + 0xc);
    uVar1 = *puVar8;
    piVar11 = piVar10;
    sVar13 = 0;
    sVar2 = 0;
    sVar3 = 0;
    while (sVar7 = sVar3, sVar6 = sVar2, piVar12 = piVar11, piVar11 = piVar12 + 3,
          piVar12 < piVar10 + (uint)uVar1 * 3) {
      psVar5 = (short *)FUN_0c0b431c(param_1,*piVar12);
      sVar4 = FUN_0c0b5368(param_1,*(int *)(iVar14 + 0x38) + 4,(short)piVar12[1],
                           *(undefined2 *)((int)piVar12 + 6));
      sVar2 = sVar6;
      sVar3 = sVar7;
      if (psVar5 != (short *)0x0) {
        *psVar5 = (short)piVar12[2] + sVar4;
        iVar9 = *piVar12;
        sVar3 = sVar4;
        if (((iVar9 != 0x68617363) && (sVar2 = sVar4, sVar3 = sVar7, iVar9 != 0x68647363)) &&
           (sVar2 = sVar6, iVar9 == 0x686c6770)) {
          sVar13 = sVar4;
        }
      }
    }
    sVar2 = *(short *)(param_1 + 0x46);
    sVar7 = sVar2 + sVar7;
    sVar6 = *(short *)(param_1 + 0x48) + sVar6;
    *(short *)(param_1 + 0x46) = sVar7;
    *(short *)(param_1 + 0x4a) =
         (sVar7 + sVar13 + ((*(short *)(param_1 + 0x4a) + *(short *)(param_1 + 0x48)) - sVar2)) -
         sVar6;
    *(short *)(param_1 + 0x48) = sVar6;
    *(short *)(param_1 + 0x50) = *(short *)(param_1 + 0x1e4) - *(short *)(param_1 + 0x1e6) / 2;
    *(short *)(param_1 + 0x52) = *(short *)(param_1 + 0x1e6);
    FUN_0c45c89a(param_1 + 0x6c,&UNK_0c134965);
  }
  return;
}


