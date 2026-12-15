// FUN_0c8248a4 @ 0xc8248a4  (thumb)

undefined4 FUN_0c8248a4(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (iRam20115658 == 0) {
    return 0xffffffff;
  }
  if ((param_3 != 0) && (param_4 != 0)) {
    piVar1 = (int *)FUN_0c8d2b50();
    piVar2 = (int *)*piVar1;
    if (piVar1 != piVar2) {
      iVar3 = 0;
      do {
        if ((piVar2 != (int *)0x0) && ((char)piVar2[0x22] != '\x02')) {
          if ((char)piVar2[0x22] == '\0') {
            if ((*(char *)((int)piVar2 + 0x91) == '\0') &&
               ((*(char *)((int)piVar2 + 0x96) == '\0' || (*(char *)((int)piVar2 + 0x95) != '\0'))))
            {
joined_r0x0c824912:
              if (param_2 == iVar3) {
                FUN_0ca4ecfc(param_3,piVar2 + 2,param_4);
                return 0;
              }
              iVar3 = iVar3 + 1;
            }
          }
          else if (((*(char *)((int)piVar2 + 0x96) == '\0') ||
                   (*(char *)((int)piVar2 + 0x95) != '\0')) &&
                  (*(char *)((int)piVar2 + 0x91) == '\0')) goto joined_r0x0c824912;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar1 != piVar2);
    }
  }
  return 0xffffffff;
}


