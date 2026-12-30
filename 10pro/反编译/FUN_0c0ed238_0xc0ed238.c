// FUN_0c0ed238 @ 0xc0ed238  (thumb)

uint FUN_0c0ed238(int param_1,uint param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar7;
  char *pcVar8;
  code *pcVar9;
  undefined1 *puVar10;
  char *pcVar11;
  int *piVar12;
  undefined4 *puVar6;
  
  puVar5 = (undefined4 *)0x200c8230;
  uVar7 = 0;
  do {
    while( true ) {
      puVar6 = puVar5 + 1;
      piVar12 = (int *)*puVar5;
      if (piVar12 == (int *)0x0) {
        return uVar7;
      }
      puVar4 = (undefined4 *)*piVar12;
      puVar5 = puVar6;
      if (param_3 != 0) break;
      pcVar9 = (code *)puVar4[3];
      if (pcVar9 != (code *)0x0) goto LAB_0c0ed266;
      pcVar9 = (code *)*puVar4;
LAB_0c0ed2a6:
      if (pcVar9 != (code *)0x0) {
        if ((int)((uint)*(byte *)(piVar12 + 1) << 0x1e) < 0) {
          if (param_2 != 0) {
            puVar10 = (undefined1 *)(param_1 + -1);
            do {
              puVar10 = puVar10 + 1;
              (*pcVar9)(piVar12,*puVar10);
            } while (puVar10 != (undefined1 *)(param_1 + param_2 + -1));
          }
        }
        else if (param_2 != 0) {
          pcVar8 = (char *)(param_1 + param_2 + -1);
          pcVar11 = (char *)(param_1 + -1);
          do {
            while (pcVar11 = pcVar11 + 1, *pcVar11 == '\n') {
              (*pcVar9)(piVar12,0xd);
              (*pcVar9)(piVar12,*pcVar11);
              if (pcVar11 == pcVar8) goto LAB_0c0ed2d6;
            }
            (*pcVar9)(piVar12);
          } while (pcVar11 != pcVar8);
        }
        goto LAB_0c0ed2d6;
      }
LAB_0c0ed28c:
      if (puVar6 == (undefined4 *)0x200c8238) {
        return uVar7;
      }
    }
    pcVar9 = (code *)puVar4[4];
    if (pcVar9 == (code *)0x0) {
      pcVar9 = (code *)puVar4[1];
      goto LAB_0c0ed2a6;
    }
LAB_0c0ed266:
    uVar7 = *(byte *)(piVar12 + 1) & 2;
    if ((*(byte *)(piVar12 + 1) & 2) != 0) {
      uVar7 = 0;
LAB_0c0ed272:
      if (uVar7 < param_2) {
        uVar2 = (*pcVar9)(piVar12,param_1 + uVar7,param_2 - uVar7);
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        uVar7 = uVar7 + uVar2;
      }
      goto LAB_0c0ed28c;
    }
    if (param_2 != 0) {
      pcVar11 = (char *)(param_1 + -1);
      uVar2 = 1;
      do {
        pcVar11 = pcVar11 + 1;
        if ((*pcVar11 == '\n') &&
           ((uVar3 = (*pcVar9)(piVar12,param_1 + uVar7,(uVar2 - 1) - uVar7), (int)uVar3 < 0 ||
            (uVar3 = (*pcVar9)(piVar12,0x2cb66f84,2), uVar7 = uVar2, (int)uVar3 < 0)))) {
          return uVar3;
        }
        bVar1 = uVar2 < param_2;
        uVar2 = uVar2 + 1;
      } while (bVar1);
      goto LAB_0c0ed272;
    }
LAB_0c0ed2d6:
    uVar7 = param_2;
    if (puVar6 == (undefined4 *)0x200c8238) {
      return param_2;
    }
  } while( true );
}


