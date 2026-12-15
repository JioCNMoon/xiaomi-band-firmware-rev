// FUN_0c54131c @ 0xc54131c  (thumb)

int FUN_0c54131c(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = FUN_0c543b0c();
  piVar4 = *(int **)(iVar2 + 0x1c8);
  if (piVar4 != (int *)0x0) {
    do {
      if (*(char *)(param_2 + 0xd) == '\0') {
        iVar3 = piVar4[2];
        if ((-1 < iVar3) && ((char)piVar4[1] != '\x02')) {
LAB_0c541346:
          iVar3 = FUN_0c543b50(iVar2,iVar3,piVar4);
          if (iVar3 < 0) {
            FUN_0ca4ef40(3,0,0x2cc2a9a0,0x2cdbb308,0x2b7,piVar4[2],iVar3);
            return iVar3;
          }
LAB_0c541354:
          cVar1 = *(char *)(param_2 + 0xd);
          goto joined_r0x0c541356;
        }
      }
      else {
        iVar3 = func_0x0c597140((int)piVar4 + 0x11,param_2 + 0xd);
        if (iVar3 == 0) {
          iVar3 = piVar4[2];
          if (iVar3 < 0) goto LAB_0c541354;
          if ((char)piVar4[1] != '\x02') goto LAB_0c541346;
          cVar1 = *(char *)(param_2 + 0xd);
joined_r0x0c541356:
          if (cVar1 != '\0') {
            return 0;
          }
        }
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
  }
  return 0;
}


