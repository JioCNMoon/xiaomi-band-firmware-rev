// FUN_0c846dfc @ 0xc846dfc  (thumb)

void FUN_0c846dfc(void)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = iRam20116254;
  if (((iRam20116254 != 0) && (*(undefined1 *)(iRam20116254 + 0xa15) = 0, cRam20116250 != '\0')) &&
     (*(char *)(iVar7 + 0xa0c) == '\0')) {
    iVar6 = 0x2a0;
    iVar3 = 0;
    do {
      iVar4 = *(int *)(iVar7 + iVar3 * 4 + 0xc);
      pcVar5 = (char *)(iVar3 * 0x40 + 0x4f8 + iVar7);
      iVar1 = iVar6 + -600 + iVar7;
      pcVar2 = (char *)(iVar7 + iVar3 + 0x9f8);
      if (iVar4 == 0) goto LAB_0c846ea8;
      iVar7 = 1;
      while( true ) {
        if ((*pcVar2 != '\0') && (*pcVar5 != '\0')) {
          func_0x0c595d30(iVar1);
          *(undefined2 *)(iVar1 + 0x48) = 1;
          *(undefined4 *)(iVar1 + 0x10) = 0xc846d69;
          func_0x0c597090(iVar4,iVar1,0);
          func_0x0c596ca0(iVar4,4);
          func_0x0c596ca0(iVar4,3);
          func_0x0c595c20(iVar4,pcVar5);
        }
        if (iVar7 == 2) break;
LAB_0c846ea8:
        iVar4 = *(int *)(iRam20116254 + (iVar3 + 8) * 4);
        if (iVar4 == 0) break;
        iVar7 = 2;
        pcVar2 = (char *)(iVar3 + 0x9fd + iRam20116254);
        pcVar5 = (char *)(iRam20116254 + iVar3 * 0x40 + 0x638);
        iVar1 = iRam20116254 + iVar6;
      }
      iVar3 = iVar3 + 1;
      iVar6 = iVar6 + 0x78;
      iVar7 = iRam20116254;
    } while (iVar3 != 5);
  }
  return;
}


