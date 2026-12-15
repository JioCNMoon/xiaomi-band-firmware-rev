// FUN_0c39fd84 @ 0xc39fd84  (thumb)

undefined4 FUN_0c39fd84(char *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  bool bVar8;
  
  if (param_2 == (int *)0x0) {
    FUN_0c39fa84(3,0x2cc0a8e4,0x2cc0a9c0,0xe2,0x2cc0aa30,0x2cc0a9ec,0x2cd054b0,0x2cc0a9d8);
  }
  if (((uint)param_1 & 3) == 0) {
    cVar2 = *param_1;
    if (cVar2 == '\t') {
      param_1 = *(char **)(param_1 + 8);
      cVar2 = *param_1;
    }
    if (((cVar2 == '\x06') && (iVar7 = *param_2, iVar7 != 0)) &&
       (piVar6 = *(int **)(param_1 + 8), *piVar6 != 0)) {
      iVar4 = 0;
      do {
        iVar3 = iVar4;
        iVar4 = iVar3 + 1;
      } while (piVar6[iVar4 * 4] != 0);
      iVar4 = 0;
      do {
        if (((piVar6[1] & 3U) == 0) && (iVar1 = func_0x0c597140(*piVar6,param_3), iVar1 == 0)) {
          cVar2 = *(char *)piVar6[1];
          if (cVar2 == '\t') {
            pcVar5 = *(char **)((char *)piVar6[1] + 8);
            if (((uint)pcVar5 & 3) != 0) {
              return 0;
            }
            if (*pcVar5 != '\r') {
              return 0;
            }
LAB_0c39fe28:
            return *(undefined4 *)(iVar7 + piVar6[2]);
          }
          if (cVar2 == '\r') goto LAB_0c39fe28;
        }
        bVar8 = iVar3 != iVar4;
        iVar4 = iVar4 + 1;
        piVar6 = piVar6 + 4;
      } while (bVar8);
    }
  }
  return 0;
}


