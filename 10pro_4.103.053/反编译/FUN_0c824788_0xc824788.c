// FUN_0c824788 @ 0xc824788  (thumb)

int FUN_0c824788(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  if ((iRam20115658 == 0) || (param_2 == 0)) {
    return -1;
  }
  piVar2 = (int *)FUN_0c8d2b50();
  piVar5 = (int *)*piVar2;
  if (piVar2 == piVar5) {
    iVar6 = 0;
  }
  else {
    iVar7 = -1;
    iVar6 = 0;
    do {
      if ((piVar5 != (int *)0x0) && ((char)piVar5[0x22] != '\x02')) {
        cVar1 = *(char *)((int)piVar5 + 0x91);
        if ((char)piVar5[0x22] == '\0') {
          if ((cVar1 == '\0') &&
             ((cVar4 = *(char *)((int)piVar5 + 0x96), cVar4 == '\0' ||
              (cVar4 = *(char *)((int)piVar5 + 0x95), cVar4 != '\0')))) {
LAB_0c8247c8:
            iVar3 = func_0x0c597140(piVar5 + 2,param_2,cVar1,cVar4,param_4);
            if (iVar3 == 0) {
              iVar7 = iVar6;
            }
            iVar6 = iVar6 + 1;
          }
        }
        else {
          cVar4 = *(char *)((int)piVar5 + 0x96);
          if (((cVar4 == '\0') || (cVar4 = *(char *)((int)piVar5 + 0x95), cVar4 != '\0')) &&
             (cVar1 == '\0')) goto LAB_0c8247c8;
        }
      }
      piVar5 = (int *)*piVar5;
    } while (piVar2 != piVar5);
    if (iVar7 != -1) {
      iVar6 = iVar7;
    }
  }
  return iVar6;
}


