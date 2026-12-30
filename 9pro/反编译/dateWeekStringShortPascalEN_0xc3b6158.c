// dateWeekStringShortPascalEN @ 0xc3b6158  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dateWeekStringShortPascalEN(undefined4 param_1,char *param_2)

{
  short *psVar1;
  short *psVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  
  FUN_0c06b0e8(6,_dateWeekStringShortUpperEN,0x2c6c299a,0x2c74c7e2,param_1);
  if (*param_2 == '\0') {
    for (iVar3 = 0; psVar1 = psRam200c9acc, iVar3 < *(int *)(param_2 + 8); iVar3 = iVar3 + 1) {
      psVar2 = (short *)(*(int *)(param_2 + 4) + iVar3 * 8);
      psVar4 = psRam200c9acc;
      for (iVar5 = 0; iVar5 < iRam200c9ad4; iVar5 = iVar5 + 1) {
        if ((((*psVar4 == *psVar2) && (psVar4[2] == psVar2[2])) && (psVar4[1] == psVar2[1])) &&
           (psVar4[3] == psVar2[3])) {
          iVar5 = iRam200c9ad4 + 0x1fffffff;
          *(undefined4 *)psVar4 = *(undefined4 *)(psRam200c9acc + iVar5 * 4);
          *(undefined4 *)(psVar4 + 2) = *(undefined4 *)(psVar1 + iVar5 * 4 + 2);
          iRam200c9ad4 = iRam200c9ad4 + -1;
          break;
        }
        psVar4 = psVar4 + 4;
      }
    }
  }
  else if (iRam200c9ac8 != 0) {
    iRam200c9ac8 = iRam200c9ac8 + -1;
  }
  return;
}


