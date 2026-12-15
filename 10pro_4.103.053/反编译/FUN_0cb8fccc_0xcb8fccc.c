// FUN_0cb8fccc @ 0xcb8fccc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb8fbe8) */
/* WARNING: Removing unreachable block (ram,0x0cb8fbee) */
/* WARNING: Removing unreachable block (ram,0x0cb8fc78) */
/* WARNING: Removing unreachable block (ram,0x0cb8fbf4) */

void FUN_0cb8fccc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iStack_34;
  
  if ((*(uint *)(param_1 + 8) & 4) != 0) {
    return;
  }
  iVar5 = iRam2014f97c;
  if (iRam2014f97c != 0) {
    do {
      while( true ) {
        iVar4 = *(int *)(iVar5 + -4);
        if (param_1 != 0) {
          iVar2 = FUN_0cb73394(param_1,iVar5);
          iVar1 = iVar4;
          while (iVar4 = iVar1, iVar2 == 0) {
            if (iVar4 == 0) {
              return;
            }
            iVar1 = *(int *)(iVar4 + -4);
            iVar2 = FUN_0cb73394(param_1,iVar4);
            iVar5 = iVar4;
          }
        }
        if (*(int *)(iVar5 + 0x10) != 0) break;
LAB_0cb8fc5a:
        FUN_0cb5f1e4(0x2cd73c7c,iVar5,*(undefined1 *)(iVar5 + 0xc));
        FUN_0cb8e5ec(iVar5,0,1);
        iVar5 = iVar4;
        if (iVar4 == 0) {
          return;
        }
      }
      iStack_34 = *(int *)(iVar5 + 0x10);
      do {
        iVar1 = *(int *)(iStack_34 + -4);
        if (-1 < *(char *)(iStack_34 + 2)) {
          *(undefined1 *)(iStack_34 + 3) = 0;
          iVar2 = *(int *)(iVar5 + 0x18);
          while (iVar3 = iVar2, iVar2 != 0) {
            while (iVar2 = *(int *)(iVar3 + -4), *(int *)(iVar3 + 4) == iStack_34) {
              FUN_0cb5ff10(iVar5 + 0x18,iVar3);
              FUN_0cbb5f4c(iVar3 + -4);
              iVar3 = iVar2;
              if (iVar2 == 0) goto LAB_0cb8fc22;
            }
          }
LAB_0cb8fc22:
          FUN_0cb5ff10(iVar5 + 0x10,iStack_34);
          FUN_0cb5f1e4(0x2cd73cb4,iStack_34,*(undefined1 *)(iStack_34 + 2));
          FUN_0cbb5f4c(iStack_34 + -4);
        }
        iStack_34 = iVar1;
      } while (iVar1 != 0);
      if (*(int *)(iVar5 + 0x10) == 0) goto LAB_0cb8fc5a;
      iVar5 = iVar4;
    } while (iVar4 != 0);
  }
  return;
}


