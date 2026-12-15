// FUN_0c289ac0 @ 0xc289ac0  (thumb)

uint FUN_0c289ac0(int param_1,uint param_2)

{
  char *pcVar1;
  ushort uVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  char cVar12;
  char cVar13;
  char *pcVar14;
  int iVar15;
  uint uStack_2c;
  
  uVar5 = *(uint *)(param_1 + 0x6c);
  uVar10 = *(int *)(param_1 + 0x2c) - 0x106;
  iVar9 = *(int *)(param_1 + 0x38);
  uVar11 = uVar10;
  if (uVar10 < uVar5) {
    uVar11 = uVar5 + 0x106;
  }
  pcVar4 = (char *)(iVar9 + uVar5);
  if (uVar10 < uVar5) {
    uVar11 = uVar11 - *(int *)(param_1 + 0x2c);
  }
  uVar3 = *(uint *)(param_1 + 0x78);
  pcVar6 = (char *)(uVar5 + 0x102 + iVar9);
  cVar13 = pcVar4[uVar3 - 1];
  uStack_2c = *(uint *)(param_1 + 0x7c);
  if (uVar5 <= uVar10) {
    uVar11 = 0;
  }
  cVar12 = pcVar4[uVar3];
  uVar5 = *(uint *)(param_1 + 0x74);
  if (*(uint *)(param_1 + 0x8c) <= uVar3) {
    uStack_2c = uStack_2c >> 2;
  }
  uVar10 = *(uint *)(param_1 + 0x90);
  if (uVar5 <= *(uint *)(param_1 + 0x90)) {
    uVar10 = uVar5;
  }
  do {
    pcVar7 = (char *)(iVar9 + param_2);
    if ((((pcVar7[uVar3] == cVar12) && (pcVar7[uVar3 - 1] == cVar13)) && (*pcVar7 == *pcVar4)) &&
       (pcVar7[1] == pcVar4[1])) {
      pcVar14 = pcVar4 + 2;
      pcVar7 = pcVar7 + 2;
      while( true ) {
        if (pcVar14[1] != pcVar7[1]) {
          pcVar14 = pcVar14 + 1;
          goto LAB_0c289bec;
        }
        if (pcVar14[2] != pcVar7[2]) break;
        if (pcVar14[3] != pcVar7[3]) {
          pcVar14 = pcVar14 + 3;
          goto LAB_0c289bec;
        }
        if (pcVar14[4] != pcVar7[4]) {
          pcVar14 = pcVar14 + 4;
          goto LAB_0c289bec;
        }
        if (pcVar14[5] != pcVar7[5]) {
          pcVar14 = pcVar14 + 5;
          goto LAB_0c289bec;
        }
        if (pcVar14[6] != pcVar7[6]) {
          pcVar14 = pcVar14 + 6;
          goto LAB_0c289bec;
        }
        if (pcVar14[7] != pcVar7[7]) {
          pcVar14 = pcVar14 + 7;
          goto LAB_0c289bec;
        }
        pcVar1 = pcVar7 + 8;
        pcVar14 = pcVar14 + 8;
        pcVar7 = pcVar7 + 8;
        if ((*pcVar14 != *pcVar1) || (pcVar6 <= pcVar14)) goto LAB_0c289bec;
      }
      pcVar14 = pcVar14 + 2;
LAB_0c289bec:
      iVar15 = (int)pcVar6 - (int)pcVar14;
      uVar8 = 0x102 - iVar15;
      if ((int)uVar8 <= (int)uVar3) goto LAB_0c289b3e;
      *(uint *)(param_1 + 0x70) = param_2;
      if ((int)uVar10 <= (int)uVar8) {
LAB_0c289c24:
        if (uVar5 <= uVar8) {
          uVar8 = uVar5;
        }
        return uVar8;
      }
      uVar2 = *(ushort *)(*(int *)(param_1 + 0x40) + (param_2 & *(uint *)(param_1 + 0x34)) * 2);
      cVar13 = pcVar4[0x101 - iVar15];
      cVar12 = pcVar4[uVar8];
    }
    else {
LAB_0c289b3e:
      uVar2 = *(ushort *)(*(int *)(param_1 + 0x40) + (param_2 & *(uint *)(param_1 + 0x34)) * 2);
      uVar8 = uVar3;
    }
    param_2 = (uint)uVar2;
    if ((param_2 <= uVar11) || (uStack_2c = uStack_2c - 1, uVar3 = uVar8, uStack_2c == 0))
    goto LAB_0c289c24;
  } while( true );
}


