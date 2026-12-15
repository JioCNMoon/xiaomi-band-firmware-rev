// FUN_0c549438 @ 0xc549438  (thumb)

int FUN_0c549438(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  undefined4 extraout_r1;
  int iVar8;
  char cVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  int iVar14;
  undefined1 auStack_148 [32];
  char acStack_128 [260];
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x14) == 0)) {
    param_1 = param_1 + 0x20;
    iVar1 = func_0x0c5975d8(param_1);
    pcVar11 = (char *)(param_1 + iVar1 + 1);
    iVar2 = func_0x0c5975d8(pcVar11);
    iVar3 = FUN_0ca57fd4(0x100);
    if (iVar3 != 0) {
      iVar4 = func_0x0c597140(pcVar11,0x2cbe8de4);
      pcVar12 = pcVar11;
      if (iVar4 != 0) {
        iVar4 = 1;
        pcVar12 = acStack_128;
        acStack_128[0] = '{';
        while( true ) {
          iVar6 = FUN_0ca4edf8(pcVar11,0x3a);
          if ((iVar6 == 0) || (iVar14 = iVar6 - (int)pcVar11, 0x100 < (uint)(iVar4 + 4 + iVar14)))
          break;
          pcVar12[iVar4] = '\"';
          FUN_0ca4ee20(pcVar12 + iVar4 + 1,pcVar11,iVar14);
          iVar14 = iVar14 + iVar4 + 1;
          (pcVar12 + iVar14)[0] = '\"';
          (pcVar12 + iVar14)[1] = ':';
          cVar9 = *(char *)(iVar6 + 1);
          pcVar11 = (char *)(iVar6 + 1);
          iVar4 = iVar14 + 2;
          pcVar7 = pcVar11;
          if (cVar9 == '\0') {
            iVar8 = 0;
            iVar10 = iVar4;
          }
          else {
            do {
              pcVar13 = pcVar7;
              if ((cVar9 == ',') || (cVar9 == ';')) {
                iVar8 = (int)pcVar13 - (int)pcVar11;
                iVar10 = iVar4 + iVar8;
                pcVar7 = pcVar13;
                goto LAB_0c549552;
              }
              cVar9 = pcVar13[1];
              pcVar7 = pcVar13 + 1;
            } while (cVar9 != '\0');
            iVar8 = (int)pcVar13 - iVar6;
            iVar10 = iVar4 + iVar8;
          }
LAB_0c549552:
          if (0x100 < iVar10 + 3U) break;
          if ((*(char *)(iVar6 + 2) == 's') || (*(char *)(iVar6 + 2) == 'p')) {
            pcVar12[iVar4] = '\"';
            FUN_0ca4ee20(pcVar12 + iVar14 + 3,pcVar11,iVar8);
            iVar8 = iVar14 + 3 + iVar8;
            pcVar12[iVar8] = '\"';
            iVar4 = iVar8 + 1;
          }
          else {
            FUN_0ca4ee20(pcVar12 + iVar4,pcVar11,iVar8);
            iVar4 = iVar10;
          }
          pcVar11 = pcVar7 + 1;
          if (*pcVar7 == '\0') break;
          if (pcVar7[1] != '\0') {
            pcVar12[iVar4] = ',';
            iVar4 = iVar4 + 1;
          }
        }
        (pcVar12 + iVar4)[0] = '}';
        (pcVar12 + iVar4)[1] = '\0';
      }
      FUN_0ca49bf8(auStack_148,iVar3,0xff);
      uVar5 = FUN_0ca4b140(auStack_148,extraout_r1,0,0,pcVar12,param_1 + iVar2 + 1 + iVar1 + 1);
      if (uVar5 < 0x100) {
        *(undefined1 *)(iVar3 + uVar5) = 0;
        FUN_0ca4ef40(6,0,0x2cc2dce8,0x2cdbbf84,0x1ae,iVar3);
        return iVar3;
      }
      FUN_0ca57f88(iVar3);
    }
  }
  return 0;
}


