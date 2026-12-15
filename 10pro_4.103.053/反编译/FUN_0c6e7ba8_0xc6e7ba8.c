// FUN_0c6e7ba8 @ 0xc6e7ba8  (thumb)

void FUN_0c6e7ba8(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (param_1 == (char *)0x0) {
    return;
  }
  if ((*param_1 == '\x03') && (iVar6 = *(int *)(param_1 + 8), iVar6 != 0)) {
    iVar3 = 0;
    iVar5 = 0;
    do {
      iVar1 = *(int *)(iVar3 * 4 + 0x200ddbc0);
      if ((iVar1 != 0) && (iVar1 = func_0x0c597140(iVar1,iVar6), iVar1 == 0)) {
        iVar3 = iVar5 * 0x14;
        if (*(char *)(iVar3 + 0x200ddbc4) == '\0') {
          iVar1 = FUN_0c54c764(iVar6,(int)*(char *)(iVar3 + 0x200ddbcc));
          if (iVar1 != 0) {
            iVar1 = 1;
          }
          *(char *)(iVar3 + 0x200ddbc8) = (char)iVar1;
        }
        else if (*(char *)(iVar3 + 0x200ddbc4) == '\x01') {
          uVar2 = FUN_0c54c948(iVar6,*(undefined4 *)(iVar3 + 0x200ddbcc));
          *(undefined4 *)(iVar3 + 0x200ddbc8) = uVar2;
        }
        *(undefined1 *)(iVar5 * 0x14 + 0x200ddbd0) = 1;
        FUN_0ca4ef40(6,0,0x2cc741cc,0x2cc0608c,0x2cdd3e5c,iVar5,iVar6);
        break;
      }
      iVar3 = iVar3 + 5;
      iVar5 = iVar5 + 1;
    } while (iVar3 != 0x28);
    if (0 < iRam20109908) {
      iVar5 = 0;
      piVar4 = (int *)0x2010990c;
      iVar3 = iRam20109908;
      do {
        if (((*piVar4 != 0) && (piVar4[1] != 0)) &&
           (iVar1 = func_0x0c597140(*piVar4,iVar6), iVar3 = iRam20109908, iVar1 == 0)) {
          (*(code *)piVar4[1])(param_1,piVar4[2]);
          iVar3 = iRam20109908;
        }
        iVar5 = iVar5 + 1;
        piVar4 = piVar4 + 3;
      } while (iVar5 < iVar3);
    }
  }
  return;
}


