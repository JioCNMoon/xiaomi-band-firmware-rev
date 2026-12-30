// FUN_0c0972d4 @ 0xc0972d4  (thumb)

uint FUN_0c0972d4(int param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  char cVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uStack_2c;
  
  uStack_2c = *(uint *)(param_1 + 0x7c);
  uVar9 = *(uint *)(param_1 + 0x2c);
  uVar4 = *(uint *)(param_1 + 0x6c);
  uVar11 = uVar9 - 0x106;
  iVar13 = *(int *)(param_1 + 0x38);
  uVar2 = *(uint *)(param_1 + 0x78);
  uVar12 = uVar11;
  if (uVar11 < uVar4) {
    uVar12 = uVar4 + 0x106;
  }
  pcVar8 = (char *)(iVar13 + uVar4);
  pcVar5 = (char *)(uVar4 + 0x102 + iVar13);
  cVar1 = pcVar8[uVar2 - 1];
  if (uVar11 < uVar4) {
    uVar9 = uVar12 - uVar9;
  }
  uVar12 = *(uint *)(param_1 + 0x8c);
  if (uVar4 <= uVar11) {
    uVar9 = 0;
  }
  uVar4 = uVar12;
  if (uVar12 <= uVar2) {
    uVar4 = uStack_2c;
  }
  if (uVar12 <= uVar2) {
    uStack_2c = uVar4 >> 2;
  }
  uVar4 = *(uint *)(param_1 + 0x74);
  uVar12 = *(uint *)(param_1 + 0x90);
  if (uVar4 <= *(uint *)(param_1 + 0x90)) {
    uVar12 = uVar4;
  }
  cVar10 = pcVar8[uVar2];
  do {
    pcVar3 = (char *)(iVar13 + param_2);
    if ((((pcVar3[uVar2] == cVar10) && (pcVar3[uVar2 - 1] == cVar1)) && (*pcVar3 == *pcVar8)) &&
       (pcVar3[1] == pcVar8[1])) {
      pcVar6 = pcVar8 + 2;
      pcVar3 = pcVar3 + 2;
      while( true ) {
        if (pcVar6[1] != pcVar3[1]) {
          pcVar6 = pcVar6 + 1;
          goto LAB_0c097390;
        }
        if (pcVar6[2] != pcVar3[2]) break;
        if (pcVar6[3] != pcVar3[3]) {
          pcVar6 = pcVar6 + 3;
          goto LAB_0c097390;
        }
        if (pcVar6[4] != pcVar3[4]) {
          pcVar6 = pcVar6 + 4;
          goto LAB_0c097390;
        }
        if (pcVar6[5] != pcVar3[5]) {
          pcVar6 = pcVar6 + 5;
          goto LAB_0c097390;
        }
        if (pcVar6[6] != pcVar3[6]) {
          pcVar6 = pcVar6 + 6;
          goto LAB_0c097390;
        }
        if (pcVar6[7] != pcVar3[7]) {
          pcVar6 = pcVar6 + 7;
          goto LAB_0c097390;
        }
        pcVar6 = pcVar6 + 8;
        if ((*pcVar6 != pcVar3[8]) || (pcVar3 = pcVar3 + 8, pcVar5 <= pcVar6)) goto LAB_0c097390;
      }
      pcVar6 = pcVar6 + 2;
LAB_0c097390:
      iVar7 = (int)pcVar5 - (int)pcVar6;
      uVar11 = 0x102 - iVar7;
      if ((int)uVar2 < (int)uVar11) {
        *(uint *)(param_1 + 0x70) = param_2;
        if ((int)uVar12 <= (int)uVar11) {
LAB_0c0973c8:
          if (uVar4 <= uVar11) {
            uVar11 = uVar4;
          }
          return uVar11;
        }
        cVar1 = pcVar8[0x101 - iVar7];
        cVar10 = pcVar8[uVar11];
        uVar2 = uVar11;
      }
    }
    uVar11 = uVar2;
    param_2 = (uint)*(ushort *)
                     (*(int *)(param_1 + 0x40) + (param_2 & *(uint *)(param_1 + 0x34)) * 2);
    if ((param_2 <= uVar9) || (uStack_2c = uStack_2c - 1, uVar2 = uVar11, uStack_2c == 0))
    goto LAB_0c0973c8;
  } while( true );
}


