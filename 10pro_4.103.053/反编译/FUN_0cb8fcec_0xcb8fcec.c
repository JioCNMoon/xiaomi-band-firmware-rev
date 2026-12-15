// FUN_0cb8fcec @ 0xcb8fcec  (thumb)

int FUN_0cb8fcec(undefined4 param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char cStack_19;
  
  iVar7 = 0;
  cStack_19 = '\0';
  iVar5 = iRam2014f97c;
  if (iRam2014f97c != 0) {
    do {
      iVar3 = FUN_0cb88ec4(param_1,iVar5);
      iVar6 = iVar7;
      if (iVar3 != 0) {
        if (cStack_19 == '\0') {
          iVar4 = *(int *)(iVar5 + 0x10);
        }
        else {
          iVar4 = FUN_0cb5ff6c(iVar5 + 0x10,2,1,&cStack_19);
        }
        if ((iVar4 != 0) &&
           ((iVar4 = iVar5, iVar3 == 1 || (iVar6 = iVar5, iVar4 = iVar7, iVar7 != 0))))
        goto LAB_0cb8fd34;
      }
      piVar1 = (int *)(iVar5 + -4);
      iVar5 = *piVar1;
      iVar7 = iVar6;
    } while (*piVar1 != 0);
    iVar4 = iVar6;
    if (iVar6 != 0) {
LAB_0cb8fd34:
      if ((*(char *)(iVar4 + 0xb) == '\x02') || (*(char *)(iVar4 + 10) == '\x02')) {
        iVar5 = iRam2014f7cc;
        if (*(char *)(iVar4 + 6) == '\x04') {
          for (; (iVar5 != 0 && (*(char *)(iVar5 + 6) != '\x04')); iVar5 = *(int *)(iVar5 + -8)) {
          }
        }
        else if (iRam2014f7cc != 0) {
          iVar7 = 0;
          do {
            iVar6 = iVar7;
            if (*(char *)(iVar5 + 6) != '\x04') {
              uVar2 = FUN_0cb6b730(iVar4,*(undefined1 *)(iVar4 + 6));
              if (uVar2 < 2) {
                if (*(char *)(iVar5 + 0x26) == -1) {
                  if ((*(uint *)(iVar5 + 8) & 0x103) != 0x100) goto LAB_0cb89346;
                  goto LAB_0cb89350;
                }
                iVar3 = FUN_0cb7333c(iVar4,iVar5 + 0x20);
              }
              else if ((*(uint *)(iVar5 + 8) & 0x103) == 0x100) {
LAB_0cb89350:
                iVar3 = FUN_0cb7333c(iVar4,iVar5);
              }
              else if (*(char *)(iVar5 + 0x26) == -1) {
LAB_0cb89346:
                iVar3 = FUN_0cb73394(iVar4,iVar5);
              }
              else {
                iVar3 = FUN_0cb73394(iVar4,iVar5 + 0x20);
              }
              if (iVar3 != 0) {
                if (iVar3 == 1) {
                  return iVar5;
                }
                iVar6 = iVar5;
                if (iVar7 != 0) {
                  return iVar7;
                }
              }
            }
            iVar5 = *(int *)(iVar5 + -8);
            iVar7 = iVar6;
            if (iVar5 == 0) {
              return iVar6;
            }
          } while( true );
        }
        return iVar5;
      }
    }
  }
  return 0;
}


