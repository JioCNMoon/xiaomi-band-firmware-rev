// FUN_0c75b6ac @ 0xc75b6ac  (thumb)

undefined4 FUN_0c75b6ac(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char cStack_19;
  
  iVar6 = 0;
  cStack_19 = '\0';
  iVar5 = iRam2013c2d4;
  if (iRam2013c2d4 != 0) {
    do {
      iVar2 = FUN_0c754bf4(param_1,iVar5);
      iVar7 = iVar6;
      if (iVar2 != 0) {
        if (cStack_19 == '\0') {
          iVar3 = *(int *)(iVar5 + 0x10);
        }
        else {
          iVar3 = FUN_0c72af8c(iVar5 + 0x10,2,1,&cStack_19);
        }
        if ((iVar3 != 0) &&
           ((iVar3 = iVar5, iVar2 == 1 || (iVar7 = iVar5, iVar3 = iVar6, iVar6 != 0))))
        goto LAB_0c75b6f4;
      }
      piVar1 = (int *)(iVar5 + -4);
      iVar5 = *piVar1;
      iVar6 = iVar7;
    } while (*piVar1 != 0);
    iVar3 = iVar7;
    if (iVar7 != 0) {
LAB_0c75b6f4:
      if ((*(char *)(iVar3 + 0xb) == '\x02') || (*(char *)(iVar3 + 10) == '\x02')) {
        uVar4 = FUN_0c754fd0(iVar3);
        return uVar4;
      }
    }
  }
  return 0;
}


