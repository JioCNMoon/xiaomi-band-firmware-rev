// FUN_0c7460cc @ 0xc7460cc  (thumb)

void FUN_0c7460cc(int param_1)

{
  short *psVar1;
  short sVar2;
  byte bVar3;
  char cVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int *piVar8;
  short *psVar9;
  int *piVar10;
  char cVar11;
  int iVar12;
  short sVar13;
  int iVar14;
  int *apiStack_2c [2];
  
  iVar12 = *(int *)(param_1 + 4);
  if (iVar12 != 0) {
    FUN_0c746a3c(param_1,1);
    cVar11 = *(char *)(iVar12 + 0xe);
    piVar10 = *(int **)(iVar12 + 8);
    if (cVar11 == '\x05') {
      sVar13 = *(short *)(param_1 + 0x22) + 1;
      *(short *)(param_1 + 0x22) = sVar13;
      psVar9 = (short *)piVar10[2];
      bVar3 = *(byte *)(piVar10 + 4);
      if (psVar9 == (short *)0x0) {
        sVar5 = 0;
      }
      else {
        sVar7 = 0;
        do {
          while( true ) {
            psVar1 = psVar9 + 1;
            sVar6 = *psVar9;
            sVar5 = sVar7 + 5;
            psVar9 = *(short **)(psVar9 + -4);
            if (*psVar1 == sVar6) break;
            sVar7 = sVar5;
            if (psVar9 == (short *)0x0) goto LAB_0c7461c4;
          }
          sVar5 = sVar7 + 3;
          sVar7 = sVar5;
        } while (psVar9 != (short *)0x0);
      }
LAB_0c7461c4:
      sVar5 = FUN_0c74710c(sVar5);
      piVar8 = (int *)FUN_0c746f78(4,sVar13,sVar5 + bVar3 + 7);
      *(undefined1 *)piVar8 = *(undefined1 *)((int)piVar10 + 3);
      *(char *)((int)piVar8 + 1) = (char)*(undefined2 *)((int)piVar10 + 2);
      *(char *)((int)piVar8 + 2) = (char)((uint)*piVar10 >> 8);
      apiStack_2c[0] = (int *)((int)piVar8 + 6);
      *(char *)((int)piVar8 + 3) = (char)*piVar10;
      *(char *)(piVar8 + 1) = (char)((ushort)(short)piVar10[1] >> 8);
      *(char *)((int)piVar8 + 5) = (char)(short)piVar10[1];
      todo_page_main_language_change_refresh(apiStack_2c,piVar10 + 2);
      FUN_0c7470b8(apiStack_2c[0],piVar10 + 4);
    }
    else if (cVar11 == '\a') {
      sVar13 = *(short *)(param_1 + 0x22) + 1;
      *(short *)(param_1 + 0x22) = sVar13;
      iVar14 = *piVar10;
      bVar3 = *(byte *)(piVar10 + 5);
      if (iVar14 == 0) {
        cVar11 = '\0';
      }
      else {
        cVar11 = '\0';
        do {
          cVar4 = FUN_0c7468dc(iVar14);
          iVar14 = *(int *)(iVar14 + -8);
          cVar11 = cVar11 + cVar4 + '\x01';
        } while (iVar14 != 0);
      }
      sVar5 = FUN_0c74710c(cVar11);
      psVar9 = (short *)piVar10[3];
      if (psVar9 == (short *)0x0) {
        sVar7 = 0;
      }
      else {
        sVar6 = 0;
        do {
          while( true ) {
            psVar1 = psVar9 + 1;
            sVar2 = *psVar9;
            sVar7 = sVar6 + 5;
            psVar9 = *(short **)(psVar9 + -4);
            if (*psVar1 == sVar2) break;
            sVar6 = sVar7;
            if (psVar9 == (short *)0x0) goto LAB_0c746288;
          }
          sVar7 = sVar6 + 3;
          sVar6 = sVar7;
        } while (psVar9 != (short *)0x0);
      }
LAB_0c746288:
      sVar7 = FUN_0c74710c(sVar7);
      piVar8 = (int *)FUN_0c746f78(6,sVar13,sVar7 + sVar5 + bVar3 + 3);
      apiStack_2c[0] = piVar8;
      FUN_0c745fb0(apiStack_2c,piVar10);
      *(char *)apiStack_2c[0] = (char)((ushort)(short)piVar10[2] >> 8);
      *(char *)((int)apiStack_2c[0] + 1) = (char)(short)piVar10[2];
      apiStack_2c[0] = (int *)((int)apiStack_2c[0] + 2);
      todo_page_main_language_change_refresh(apiStack_2c,piVar10 + 3);
      FUN_0c7470b8(apiStack_2c[0],piVar10 + 5);
    }
    else {
      piVar8 = piVar10;
      if (cVar11 == '\x03') {
        sVar13 = *(short *)(param_1 + 0x22) + 1;
        *(short *)(param_1 + 0x22) = sVar13;
        iVar14 = *piVar10;
        bVar3 = *(byte *)((int)piVar10 + 10);
        if (iVar14 == 0) {
          cVar11 = '\0';
        }
        else {
          cVar11 = '\0';
          do {
            cVar4 = FUN_0c7468dc(iVar14);
            iVar14 = *(int *)(iVar14 + -8);
            cVar11 = cVar11 + cVar4 + '\x01';
          } while (iVar14 != 0);
        }
        sVar5 = FUN_0c74710c(cVar11);
        piVar8 = (int *)FUN_0c746f78(2,sVar13,sVar5 + bVar3 + 3);
        apiStack_2c[0] = piVar8;
        FUN_0c745fb0(apiStack_2c,piVar10);
        *(char *)apiStack_2c[0] = (char)((ushort)(short)piVar10[2] >> 8);
        *(char *)((int)apiStack_2c[0] + 1) = (char)(short)piVar10[2];
        FUN_0c7470b8((undefined1 *)((int)apiStack_2c[0] + 2),(undefined1 *)((int)piVar10 + 10));
      }
    }
    *(ushort *)(iVar12 + 0xc) = CONCAT11((char)piVar8[-1],*(undefined1 *)((int)piVar8 + -3));
    FUN_0c746f68(piVar8,param_1);
  }
  return;
}


