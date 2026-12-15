// FUN_0c5426d0 @ 0xc5426d0  (thumb)

int * FUN_0c5426d0(char *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  undefined1 *puVar7;
  char *pcVar8;
  undefined1 auStack_24 [8];
  
  if (param_1 != (char *)0x0) {
    iVar2 = func_0x0c5975d8();
    pcVar3 = (char *)FUN_0ca57fd4(iVar2 + 1);
    cVar1 = *param_1;
    pcVar4 = pcVar3;
    while (cVar1 != '\0') {
      pcVar8 = pcVar4;
      if ((cVar1 != '\r') && (cVar1 != '\n')) {
        pcVar8 = pcVar4 + 1;
        *pcVar4 = cVar1;
      }
      param_1 = param_1 + 1;
      pcVar4 = pcVar8;
      cVar1 = *param_1;
    }
    iVar2 = 0;
    *pcVar4 = '\0';
    pcVar4 = pcVar3;
    if (*pcVar3 != '\0') {
      do {
        iVar2 = iVar2 + 1;
        iVar5 = FUN_0ca4edf8(pcVar4,0x3b);
        if (iVar5 == 0) break;
        pcVar4 = (char *)(iVar5 + 1);
      } while (*(char *)(iVar5 + 1) != '\0');
      if (iVar2 != 0) {
        iVar5 = func_0x0c5975d8(pcVar3);
        iVar5 = iVar5 + 1;
        piVar6 = (int *)FUN_0ca57fd4(iVar2 * 8 + 0xc + iVar5);
        if (piVar6 != (int *)0x0) {
          piVar6[2] = 0;
          *piVar6 = iVar5;
          piVar6[1] = (int)(piVar6 + iVar2 * 2 + 3);
          func_0x0c595e30(piVar6 + iVar2 * 2 + 3,pcVar3,iVar5);
          FUN_0ca57f88(pcVar3);
          iVar2 = FUN_0ca4ebcc(piVar6[1],0x2cbf3948,auStack_24);
          do {
            if (iVar2 == 0) {
              return piVar6;
            }
            while( true ) {
              puVar7 = (undefined1 *)FUN_0ca4edf8(iVar2,0x3d);
              if (puVar7 != (undefined1 *)0x0) break;
              iVar2 = FUN_0ca4ebcc(0,0x2cbf3948,auStack_24);
              if (iVar2 == 0) {
                return piVar6;
              }
            }
            *puVar7 = 0;
            iVar5 = piVar6[2];
            piVar6[iVar5 * 2 + 3] = iVar2;
            piVar6[iVar5 * 2 + 4] = (int)(puVar7 + 1);
            piVar6[2] = iVar5 + 1;
            iVar2 = FUN_0ca4ebcc(0,0x2cbf3948,auStack_24);
          } while( true );
        }
      }
    }
    FUN_0ca57f88(pcVar3);
  }
  return (int *)0x0;
}


